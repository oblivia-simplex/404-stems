// FUN_67fe3898 @ 0x67fe3898 (196 bytes)

void FUN_67fe3898(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  iVar2 = *(int *)(param_1 + 0x2828);
  *(undefined4 *)(param_1 + 0x820) = 0;
  fVar1 = DAT_67fe395c;
  if (0 < iVar2) {
    iVar4 = 0;
    iVar3 = param_1;
    do {
      fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)FUN_67fe4c30((fVar5 * fVar1) / fVar6);
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(param_1 + 0x2828);
      *(undefined4 *)(iVar3 + 0x824) = 0;
      *(undefined4 *)(iVar3 + 0x1824) = 0;
      *(float *)(iVar3 + 0x1c24) = 0.5 - fVar5 * 0.5;
      *(undefined4 *)(iVar3 + 0xc24) = 0;
      *(undefined4 *)(iVar3 + 0x1024) = 0;
      *(undefined4 *)(iVar3 + 0x1424) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x420) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar4 < iVar2);
  }
  *(undefined4 *)(param_1 + 0x2958) = 0;
  *(undefined4 *)(param_1 + 0x294c) = 0;
  *(undefined4 *)(param_1 + 0x2950) = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 0x2838,0x111);
  return;
}

