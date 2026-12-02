#!/usr/bin/env node
// Save SP-404MKII samples as WAV files.
// Usage: sp404-sample <file.SMP> [out.wav] [--settings] [--bits 16|24|32]
//        sp404-sample pull <slot 1-16> <pad, e.g. E4> [out.wav] [--settings] [--bits 16|24|32]
// Without --settings the WAV holds the audio exactly as stored. With it, the sample is played the way its pad plays
// it (start and end points, pitch, speed, reverse, envelope, volume, pan); a file on disk then needs to sit in its
// project folder (SMPL/BANKb-pp.SMP, next to PADCONF.BIN), which is where the pad's settings are kept.
import * as fs from "fs";
import * as os from "os";
import * as path from "path";
import { Sp404Device, findSerialPort, openSerialTransport } from "./sp404/remote/device.js";
import { downloadPad } from "./sp404/remote/projects.js";
import { loadProject, sampleFile } from "./sp404/project.js";
import { padIndex } from "./sp404/padconf.js";
import { smpToWav, padToWav, smpFileToPadWav, sampleWavName } from "./sp404/sample.js";
import { BitDepth, BIT_DEPTHS, DEVICE_BIT_DEPTH } from "./sp404/wav.js";

const USAGE = "Usage: sp404-sample <file.SMP> [out.wav] [--settings] [--bits 16|24|32]\n       sp404-sample pull <slot 1-16> <pad, e.g. E4> [out.wav] [--settings] [--bits 16|24|32]";

async function main() {
  const args = process.argv.slice(2);
  const bitsAt = args.indexOf("--bits");
  const bits = (bitsAt >= 0 ? Number(args[bitsAt + 1]) : DEVICE_BIT_DEPTH) as BitDepth;
  if (!BIT_DEPTHS.includes(bits)) throw new Error(`--bits must be one of ${BIT_DEPTHS.join(", ")}.`);
  const settings = args.includes("--settings");
  const positional = args.filter((a, i) => !a.startsWith("--") && args[i - 1] !== "--bits");
  if (!positional.length) throw new Error(USAGE);

  if (positional[0] !== "pull") {
    const [file, out = `${path.basename(file).replace(/\.smp$/i, "")}${settings ? " (pad settings)" : ""}.wav`] = positional;
    fs.writeFileSync(out, settings ? smpFileToPadWav(file, bits) : smpToWav(fs.readFileSync(file), bits, file));
    console.log(`saved ${out}`);
    return;
  }

  const [, slotArg, padArg, outArg] = positional;
  const slot = Number(slotArg);
  const pad = padIndex(padArg ?? "");
  if (!(slot >= 1 && slot <= 16) || pad === undefined) throw new Error(USAGE);
  const port = await findSerialPort();
  if (!port) throw new Error("No SP-404MKII found. Connect it with a USB cable and turn it on.");
  const dev = new Sp404Device(await openSerialTransport(port.path));
  const tmp = fs.mkdtempSync(path.join(os.tmpdir(), "sp404-sample-"));
  try {
    await dev.connect();
    let last = 0;
    await downloadPad(dev, slot, pad, tmp, (got, total) => {
      if (Date.now() - last < 250 && got < total) return;
      last = Date.now();
      process.stdout.write(`\r  P${slot} ${padArg.toUpperCase()}: ${(got / 1e6).toFixed(1)} / ${(total / 1e6).toFixed(1)} MB   `);
    });
    process.stdout.write("\n");
    const project = loadProject(tmp);
    const out = outArg ?? sampleWavName(project.conf.pads[pad], settings);
    fs.writeFileSync(out, settings ? padToWav(project, pad, bits) : smpToWav(fs.readFileSync(sampleFile(tmp, pad)), bits));
    console.log(`saved ${out}`);
  } finally {
    fs.rmSync(tmp, { recursive: true, force: true });
    await dev.close();
  }
}

main().catch((err) => {
  console.error(err.message);
  process.exit(1);
});
