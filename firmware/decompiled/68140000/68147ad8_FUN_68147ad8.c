// FUN_68147ad8 @ 0x68147ad8 (190 bytes)

void FUN_68147ad8(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  iVar2 = 1 << (param_2 & 0xff);
  *(uint *)(param_1 + 0x2824) = param_2;
  *(int *)(param_1 + 0x2828) = iVar2;
  *(int *)(param_1 + 0x282c) = iVar2 + -1;
  FUN_6813f738(param_1 + 0x2024);
  iVar2 = *(int *)(param_1 + 0x2828);
  *(undefined4 *)(param_1 + 0x820) = 0;
  fVar1 = DAT_68147b98;
  if (0 < iVar2) {
    iVar4 = 0;
    iVar3 = param_1;
    do {
      fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)FUN_67fe4c30((fVar5 * fVar1) / fVar6);
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar3 + 0x824) = 0;
      *(undefined4 *)(iVar3 + 0x1824) = 0;
      *(float *)(iVar3 + 0x1c24) = 0.5 - fVar5 * 0.5;
      iVar2 = *(int *)(param_1 + 0x2828);
      *(undefined4 *)(iVar3 + 0xc24) = 0;
      *(undefined4 *)(iVar3 + 0x1024) = 0;
      *(undefined4 *)(iVar3 + 0x1424) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x420) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar4 < iVar2);
  }
  return;
}

