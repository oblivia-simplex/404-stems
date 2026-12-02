// FUN_67fe4c30 @ 0x67fe4c30 (106 bytes)

float FUN_67fe4c30(float param_1)

{
  uint in_fpscr;
  uint uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = (uint)((param_1 / DAT_67fe4c9c + 0.25) * DAT_67fe4ca0);
  fVar2 = (float)VectorSignedToFloat((uVar1 & 0xffff) - 0x8000,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = fVar2 * DAT_67fe4ca4 * fVar2 * DAT_67fe4ca4;
  fVar3 = fVar2 * (DAT_67fe4cb0 + fVar2 * (DAT_67fe4cac + fVar2 * DAT_67fe4ca8)) + 1.0;
  fVar2 = -fVar3;
  if (-1 < (int)(uVar1 << 0xf)) {
    fVar2 = fVar3;
  }
  return fVar2;
}

