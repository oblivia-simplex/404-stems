// FUN_68021938 @ 0x68021938 (128 bytes)

float FUN_68021938(float param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  
  uVar3 = (uint)(param_1 * DAT_680219b8 * DAT_680219bc);
  iVar1 = ((uVar3 & 0x7fffff) >> 8) - 0x4000;
  iVar1 = (((iVar1 * ((iVar1 * ((iVar1 * 0x1b7 >> 0xf) + 0xa1c) >> 0xf) + 0x2b7e) >> 0xf) + 0x7d79)
           * iVar1 >> 0xf) + 0xb505;
  iVar2 = iVar1 >> (-((int)uVar3 >> 0x17) & 0xffU);
  if (0x7fffff < (int)uVar3) {
    iVar2 = iVar1 << ((int)uVar3 >> 0x17 & 0xffU);
  }
  fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  return fVar4 * DAT_680219c0;
}

