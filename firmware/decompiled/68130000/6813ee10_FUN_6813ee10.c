// FUN_6813ee10 @ 0x6813ee10 (74 bytes)

bool FUN_6813ee10(int param_1,int param_2)

{
  bool bVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (-1 < *(int *)(param_1 + 4)) {
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar2 = *(int *)(param_1 + 0x10) + param_2 * 2;
    *(uint *)(param_1 + 0x10) = uVar2;
    bVar1 = uVar2 <= uVar4;
    if (bVar1) {
      param_2 = param_2 << 1;
      iVar3 = param_2 >> 0x1f;
    }
    else {
      *(uint *)(param_1 + 0x10) = uVar4;
      param_2 = *(int *)(param_1 + 8) + uVar4;
      iVar3 = 0;
    }
    FUN_680a4738(*(int *)(param_1 + 4),bVar1,param_2,iVar3,bVar1);
    return extraout_r1 < 0x80000000;
  }
  return false;
}

