// FUN_68121860 @ 0x68121860 (150 bytes)

undefined4 FUN_68121860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_28 [32];
  
  if (param_2 == 0x31) {
    if (*(int *)(param_1 + 0x1a6c) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1a6c) + 0xa8) + 1;
    }
                    /* "Select %d" */
    thunk_EXT_FUN_0000e680(auStack_28,s_Select__d_681218fc,iVar1);
    FUN_68031390(auStack_28,0x5dc);
    return 1;
  }
  if (param_2 == 0x3e) {
    iVar1 = *(int *)(param_1 + 0x1a6c);
    if (iVar1 == 0) {
      return 1;
    }
    uVar4 = *(uint *)(iVar1 + 0xa8) + 1;
    if (*(int *)(iVar1 + 0xa4) <= (int)uVar4) {
      uVar4 = *(int *)(iVar1 + 0xa4) - 1;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (*(uint *)(iVar1 + 0xa8) == uVar4) {
      return 1;
    }
    *(uint *)(iVar1 + 0xa8) = uVar4;
  }
  else {
    if (param_2 != 0x3d) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x1a6c);
    if (iVar1 == 0) {
      return 1;
    }
    iVar3 = *(int *)(iVar1 + 0xa8);
    iVar2 = *(int *)(iVar1 + 0xa4);
    if (iVar3 <= *(int *)(iVar1 + 0xa4)) {
      iVar2 = iVar3;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    if (iVar3 == iVar2 + -1) {
      return 1;
    }
    *(int *)(iVar1 + 0xa8) = iVar2 + -1;
  }
  FUN_68095ad8(iVar1);
  return 1;
}

