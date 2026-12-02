// FUN_67fb1bd6 @ 0x67fb1bd6 (102 bytes)

int FUN_67fb1bd6(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = param_1 + 7 & 0xfffffff8;
  }
  uVar2 = FUN_67fa8ec4();
  piVar1 = DAT_67fb1d28;
  iVar3 = FUN_67fb1ad4(*DAT_67fb1d28,uVar4);
  if (iVar3 == *piVar1 + 0xc) {
    iVar3 = 0;
  }
  else {
    FUN_67fb1b6e();
    if (0x17 < *(int *)(iVar3 + 0xc) - uVar4) {
      iVar5 = uVar4 + iVar3 + -8 + 8;
      FUN_67fb1ba8(iVar3 + -8,iVar5);
      FUN_67fb1b16(*piVar1,iVar5);
    }
    *(uint *)(iVar3 + -4) = *(uint *)(iVar3 + -4) | 1;
  }
  FUN_67fa8ed2(uVar2);
  return iVar3;
}

