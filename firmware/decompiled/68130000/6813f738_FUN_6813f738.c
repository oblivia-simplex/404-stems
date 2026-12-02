// FUN_6813f738 @ 0x6813f738 (98 bytes)

void FUN_6813f738(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  fVar1 = DAT_6813f79c;
  if (param_2 != 0x1f) {
    iVar2 = 1 << (param_2 & 0xff);
    iVar3 = 0;
    fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = param_1 + -4;
    do {
      fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar5 * fVar1) / fVar7;
      uVar6 = FUN_68021890(fVar5);
      *(undefined4 *)(iVar4 + 4) = uVar6;
      uVar6 = FUN_67fe4c30(fVar5);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar4 + 0x404) = uVar6;
      iVar4 = iVar4 + 4;
    } while (iVar3 < iVar2);
  }
  return;
}

