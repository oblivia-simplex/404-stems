// FUN_68021890 @ 0x68021890 (98 bytes)

float FUN_68021890(float param_1)

{
  uint in_fpscr;
  uint uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = (uint)((param_1 / DAT_680218f4) * DAT_680218f8);
  fVar2 = (float)VectorSignedToFloat((uVar1 & 0xffff) - 0x8000,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = fVar2 * DAT_680218fc * fVar2 * DAT_680218fc;
  fVar3 = fVar2 * (DAT_68021908 + fVar2 * (DAT_68021904 + fVar2 * DAT_68021900)) + 1.0;
  fVar2 = -fVar3;
  if (-1 < (int)(uVar1 << 0xf)) {
    fVar2 = fVar3;
  }
  return fVar2;
}

