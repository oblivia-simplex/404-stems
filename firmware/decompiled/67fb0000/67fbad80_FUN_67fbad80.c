// FUN_67fbad80 @ 0x67fbad80 (154 bytes)

void FUN_67fbad80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  iVar1 = param_1 * 0x30;
  *(int *)(iVar1 + 0x20261508) = param_1;
  *(undefined4 *)(iVar1 + 0x2026150c) = param_2;
  *(undefined4 *)(iVar1 + 0x20261510) = param_3;
  fVar4 = DAT_67fbae1c;
  if ((param_4 == 0xd || param_4 == 0x73) || (param_4 == 0x40)) {
    iVar2 = 10000;
    *(undefined4 *)(iVar1 + 0x20261518) = 10000;
  }
  else if (param_4 < 0x40) {
    *(undefined4 *)(iVar1 + 0x20261518) = 10000;
    fVar3 = (float)VectorSignedToFloat(0x40 - param_4,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(((fVar4 - fVar3) / fVar4) * DAT_67fbae20);
  }
  else {
    if (param_4 == 0x40) goto LAB_67fbadaa;
    iVar2 = 10000;
    fVar4 = (float)VectorSignedToFloat(param_4 + -0x40,(byte)(in_fpscr >> 0x16) & 3);
    *(int *)(iVar1 + 0x20261518) = (int)(((DAT_67fbae1c - fVar4) / DAT_67fbae1c) * DAT_67fbae20);
  }
  *(int *)(iVar1 + 0x2026151c) = iVar2;
LAB_67fbadaa:
  *(undefined4 *)(iVar1 + 0x20261514) = 0;
  return;
}

