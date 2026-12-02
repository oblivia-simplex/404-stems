// FUN_68139738 @ 0x68139738 (44 bytes)

int FUN_68139738(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 4) < 0) {
    return -1;
  }
  iVar1 = FUN_680a4708();
  if (0 < iVar1) {
    uVar2 = *(uint *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0x10);
    uVar4 = iVar3 + iVar1;
    *(uint *)(param_1 + 0x10) = uVar4;
    if (uVar4 <= uVar2) {
      return iVar1;
    }
    iVar1 = uVar2 - iVar3;
    *(uint *)(param_1 + 0x10) = uVar2;
  }
  return iVar1;
}

