// WAV encoders. Integer PCM uses a full scale of 2^(bits-1), matching readSmp, so untouched 16-bit samples are
// written back bit for bit; anything past full scale clips, as it does on the unit.
export type BitDepth = 16 | 24 | 32;
export const BIT_DEPTHS: readonly BitDepth[] = [16, 24, 32];
export const DEVICE_BIT_DEPTH: BitDepth = 16; // the SP-404MKII records and exports 48 kHz / 16-bit

export function encodeWav(left: Float32Array, right: Float32Array, rate: number, bits: BitDepth): Buffer {
  return encodeWavChannels([left, right], rate, bits);
}

// 32-bit float keeps over-range values, so stems sum exactly to the mix without clipping.
export function encodeWavFloat(left: Float32Array, right: Float32Array, rate: number): Buffer {
  return encodeWavChannels([left, right], rate, 32);
}

export function encodeWav16(left: Float32Array, right: Float32Array, rate: number): Buffer {
  return encodeWavChannels([left, right], rate, 16);
}

// Any number of channels (a mono sample stays mono), interleaved in the order given.
export function encodeWavChannels(channels: Float32Array[], rate: number, bits: BitDepth): Buffer {
  const frames = channels[0].length;
  const bytes = bits / 8;
  const buf = Buffer.alloc(44 + frames * channels.length * bytes);
  writeHeader(buf, frames * channels.length * bytes, rate, bits === 32 ? 3 : 1, bits, channels.length);
  const full = 2 ** (bits - 1);
  const q = (v: number) => Math.max(-full, Math.min(full - 1, Math.round(v * full)));
  for (let i = 0, o = 44; i < frames; i++) {
    for (const ch of channels) {
      if (bits === 32) buf.writeFloatLE(ch[i], o);
      else buf.writeIntLE(q(ch[i]), o, bytes);
      o += bytes;
    }
  }
  return buf;
}

function writeHeader(buf: Buffer, dataSize: number, rate: number, format: number, bits: number, channels: number) {
  const blockAlign = channels * (bits / 8);
  buf.write("RIFF", 0, "latin1");
  buf.writeUInt32LE(36 + dataSize, 4);
  buf.write("WAVEfmt ", 8, "latin1");
  buf.writeUInt32LE(16, 16);
  buf.writeUInt16LE(format, 20);
  buf.writeUInt16LE(channels, 22);
  buf.writeUInt32LE(rate, 24);
  buf.writeUInt32LE(rate * blockAlign, 28);
  buf.writeUInt16LE(blockAlign, 32);
  buf.writeUInt16LE(bits, 34);
  buf.write("data", 36, "latin1");
  buf.writeUInt32LE(dataSize, 40);
}
