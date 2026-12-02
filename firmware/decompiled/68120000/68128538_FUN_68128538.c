// FUN_68128538 @ 0x68128538 (134 bytes)

void FUN_68128538(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  FUN_68129110();
  uVar1 = thunk_FUN_68159be8(&DAT_82e0d748);
  if (*(char *)(param_1 + 0x44c) != '\0') {
    uVar2 = thunk_FUN_68159be8(&DAT_82e0dea0);
    uVar1 = uVar1 | uVar2;
  }
  iVar3 = prm_get(&DAT_82e009d0,0x98,0xffffffff);
  if (*(int *)(param_1 + 0x3e4) != iVar3) {
    uVar2 = (iVar3 - *(int *)(param_1 + 0x4c0)) / *(int *)(param_1 + 0x4b8);
    if (0x7f < (int)uVar2) {
      uVar2 = 0;
    }
    *(int *)(param_1 + 0x3e4) = iVar3;
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (*(uint *)(param_1 + 0x3d8) != uVar2) {
      *(uint *)(param_1 + 0x3d8) = uVar2;
      FUN_68095ad8(param_1);
      return;
    }
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_68095ad8(param_1);
  return;
}

