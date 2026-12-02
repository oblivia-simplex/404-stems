// One pad's sample as a WAV: the audio as stored, or as the pad plays it.
import * as fs from "fs";
import * as path from "path";
import { Project, loadProject } from "./project.js";
import { PadParams, PAD_COUNT } from "./padconf.js";
import { decodeSmp } from "./smp.js";
import { renderPad, OUTPUT_RATE } from "./render.js";
import { encodeWav, encodeWavChannels, BitDepth, DEVICE_BIT_DEPTH } from "./wav.js";

// The audio exactly as stored: same rate and channel count, and at 16-bit the same sample values.
export function smpToWav(smp: Buffer, bits: BitDepth = DEVICE_BIT_DEPTH, name?: string): Buffer {
  const s = decodeSmp(smp, name);
  return encodeWavChannels(s.channels === 1 ? [s.left] : [s.left, s.right], s.rate, bits);
}

// The pad as the unit plays it on one full-velocity hit: start and end points, pitch, speed, reverse, envelope,
// volume (pad and bank) and pan. Loops play once through, and a gated pad plays to its end. Stereo, 48 kHz.
export function padToWav(project: Project, pad: number, bits: BitDepth = DEVICE_BIT_DEPTH): Buffer {
  if (!project.hasSample[pad]) throw new Error(`Pad ${project.conf.pads[pad].label} has no sample.`);
  const buf = renderPad(project, pad);
  return encodeWav(buf.left, buf.right, OUTPUT_RATE, bits);
}

// "SMPL/BANK5-04.SMP" -> 67 (E4); undefined if the file isn't named like a project's sample.
export function padOfSmpFile(file: string): number | undefined {
  const m = /^BANK(\d+)-(\d+)\.SMP$/i.exec(path.basename(file));
  const pad = m ? (Number(m[1]) - 1) * 16 + Number(m[2]) - 1 : -1;
  return m && Number(m[2]) >= 1 && Number(m[2]) <= 16 && pad >= 0 && pad < PAD_COUNT ? pad : undefined;
}

// A .SMP file inside a project folder, played with its pad's settings from the PADCONF.BIN next to SMPL/.
export function smpFileToPadWav(file: string, bits: BitDepth = DEVICE_BIT_DEPTH): Buffer {
  const pad = padOfSmpFile(file);
  if (pad === undefined) throw new Error(`${path.basename(file)} isn't named like a pad's sample (BANKb-pp.SMP), so its pad settings can't be found.`);
  const dir = path.dirname(path.dirname(path.resolve(file)));
  if (!fs.existsSync(path.join(dir, "PADCONF.BIN"))) throw new Error(`No PADCONF.BIN in ${dir}: the pad's settings are kept there, so the sample has to be in its project folder.`);
  return padToWav(loadProject(dir), pad, bits);
}

// File name for an exported pad, e.g. "E4 New Sample.wav".
export function sampleWavName(pad: PadParams, withSettings: boolean): string {
  const name = `${pad.label} ${pad.name}`.replace(/[\/\\:*?"<>|]/g, "_").trim();
  return `${name}${withSettings ? " (pad settings)" : ""}.wav`;
}
