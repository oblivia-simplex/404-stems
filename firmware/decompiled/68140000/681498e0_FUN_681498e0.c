// FUN_681498e0 @ 0x681498e0 (30 bytes)

bool FUN_681498e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x120) = iVar1 + -1;
  if (0 < iVar1) {
    thunk_EXT_FUN_0000408c(1);
  }
  return iVar1 < 1;
}

