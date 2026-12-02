// FUN_6813fda8 @ 0x6813fda8 (52 bytes)

int FUN_6813fda8(int param_1)

{
  int iVar1;
  int iVar2;
  
  thunk_EXT_FUN_000047f0();
  iVar2 = *(int *)(param_1 + 4);
  thunk_EXT_FUN_00004814();
  iVar1 = *(int *)(param_1 + 8);
  if (iVar2 == iVar1) {
    return 0;
  }
  iVar2 = iVar1 + 1;
  if (7 < iVar1) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 8) = iVar2;
  return iVar1 * 0x5800 + -0x7f430d54;
}

