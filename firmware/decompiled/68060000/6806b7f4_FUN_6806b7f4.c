// FUN_6806b7f4 @ 0x6806b7f4 (104 bytes)

undefined4 FUN_6806b7f4(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar2 = FUN_6807b7d8(param_2);
  if ((iVar2 == 2) && (psVar3 = (short *)FUN_6807b7dc(param_2,1), *psVar3 == 0x3c)) {
    psVar4 = (short *)FUN_6807b7dc(param_2,2);
    uVar6 = 0;
    uVar5 = 1;
    do {
      if (psVar3 + uVar5 == psVar4) break;
      uVar1 = psVar3[uVar5];
      iVar7 = iVar7 * 10;
      if (9 < uVar1 - 0x30) {
        if (uVar1 != 0x2e) goto LAB_6806b858;
        break;
      }
      uVar5 = uVar5 + 1;
      iVar7 = iVar7 + -0x30 + (uint)uVar1;
    } while (uVar5 < 8);
  }
  else {
LAB_6806b858:
    uVar6 = 2;
  }
  *param_1 = iVar7;
  return uVar6;
}

