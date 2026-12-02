import { test } from "node:test";
import assert from "node:assert/strict";
import * as fs from "fs";
import * as path from "path";
import { smpToWav, padToWav, smpFileToPadWav, padOfSmpFile, sampleWavName } from "../src/sp404/sample.js";
import { padIndex } from "../src/sp404/padconf.js";
import { loadProject } from "../src/sp404/project.js";
import { tempDir, writeProject, makeSmp, smpName, dc, W, SMP_HEADER } from "./support/fixtures.js";

const ints = [0, 1, -1, 32767, -32768, 12345];
const floats = ints.map((v) => v / 32768);

test("smpToWav: a stereo sample comes out with the same values, rate and channels", () => {
  const back = [...ints].reverse();
  const wav = smpToWav(makeSmp(floats, back.map((v) => v / 32768), 44100));
  assert.equal(wav.readUInt16LE(22), 2);
  assert.equal(wav.readUInt32LE(24), 44100);
  assert.equal(wav.readUInt16LE(34), 16);
  assert.deepEqual(ints.map((_, i) => wav.readInt16LE(44 + i * 4)), ints);
  assert.deepEqual(ints.map((_, i) => wav.readInt16LE(46 + i * 4)), back);
});

test("smpToWav: a mono sample stays mono", () => {
  const wav = smpToWav(makeSmp(floats));
  assert.equal(wav.readUInt16LE(22), 1);
  assert.equal(wav.readUInt16LE(32), 2, "block align");
  assert.equal(wav.length, 44 + ints.length * 2);
  assert.deepEqual(ints.map((_, i) => wav.readInt16LE(44 + i * 2)), ints);
});

test("smpToWav: other bit depths, and files that aren't samples", () => {
  const wav = smpToWav(makeSmp(floats), 32);
  assert.equal(wav.readUInt16LE(20), 3, "IEEE float");
  assert.deepEqual(ints.map((_, i) => wav.readFloatLE(44 + i * 4)), floats);
  assert.equal(smpToWav(makeSmp(floats), 24).readIntLE(44 + 3 * 3, 3), 32767 * 256);
  assert.throws(() => smpToWav(Buffer.alloc(600)), /RFWV/);
});

test("padToWav plays the sample with its pad's settings", () => {
  // A ramp, reversed, with start and end points 100 frames in from each side, at half volume, panned hard left.
  const ramp = Float32Array.from({ length: 1000 }, (_, i) => i / 2000);
  const words = { [W.reverse]: 1, [W.start]: SMP_HEADER + 100 * 2, [W.end]: SMP_HEADER + 900 * 2, [W.volume]: 64, [W.pan]: 64 - 50 };
  const p = loadProject(writeProject(tempDir(), { samples: [{ pad: 67, left: ramp, words }] }));
  const wav = padToWav(p, 67, 32);
  assert.equal(wav.readUInt16LE(22), 2);
  assert.equal(wav.readUInt32LE(24), 48000);
  const frames = (wav.length - 44) / 8;
  assert.ok(Math.abs(frames - 800) <= 2, `${frames} frames`);
  const left = (i: number) => wav.readFloatLE(44 + i * 8);
  assert.ok(Math.abs(left(0) - (899 / 2000) * (64 / 127)) < 1e-4, "starts at the end point, at pad volume");
  assert.ok(left(10) < left(0), "plays backwards");
  assert.equal(wav.readFloatLE(44 + 4), 0, "right side silent at L50");
  assert.throws(() => padToWav(p, 0), /A1 has no sample/);
});

test("padToWav plays a loop once through and ignores gate", () => {
  const p = loadProject(writeProject(tempDir(), { samples: [{ pad: 0, left: dc(1000), right: dc(1000), words: { [W.loop]: 0x7fffffff, [W.gate]: 1 } }] }));
  const frames = (padToWav(p, 0).length - 44) / 4;
  assert.ok(Math.abs(frames - 1000) <= 2, `${frames} frames`);
});

test("smpFileToPadWav finds the pad's settings in the project around the file", () => {
  const dir = writeProject(tempDir(), { samples: [{ pad: 17, left: dc(2000), words: { [W.pitch]: 12 } }] });
  const file = path.join(dir, "SMPL", smpName(17));
  const frames = (smpFileToPadWav(file).length - 44) / 4;
  assert.ok(Math.abs(frames - 1000) <= 2, `an octave up is half as long: ${frames} frames`);
  const loose = path.join(tempDir(), "SMPL", smpName(17));
  fs.mkdirSync(path.dirname(loose));
  fs.copyFileSync(file, loose);
  assert.throws(() => smpFileToPadWav(loose), /No PADCONF\.BIN/);
  const renamed = path.join(dir, "SMPL", "kick.smp");
  fs.copyFileSync(file, renamed);
  assert.throws(() => smpFileToPadWav(renamed), /isn't named like a pad's sample/);
});

test("pads from file names and labels", () => {
  assert.deepEqual(["BANK1-01.SMP", "/x/SMPL/BANK5-04.SMP", "bank10-16.smp", "BANK11-01.SMP", "BANK1-17.SMP", "BANK0-01.SMP", "KICK.SMP"].map(padOfSmpFile), [0, 67, 159, undefined, undefined, undefined, undefined]);
  assert.deepEqual(["A1", "e4", "J16", "K1", "A0", "A17", "E"].map(padIndex), [0, 67, 159, undefined, undefined, undefined, undefined]);
});

test("exported samples are named after the pad, safely", () => {
  const p = loadProject(writeProject(tempDir(), { samples: [{ pad: 67, left: dc(10), name: "8/14 clap?" }] }));
  assert.equal(sampleWavName(p.conf.pads[67], false), "E4 8_14 clap_.wav");
  assert.equal(sampleWavName(p.conf.pads[67], true), "E4 8_14 clap_ (pad settings).wav");
});
