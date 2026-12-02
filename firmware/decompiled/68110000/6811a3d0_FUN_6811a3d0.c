// FUN_6811a3d0 @ 0x6811a3d0 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811a3d0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80228534;
  param_1[0xdf] = 0x8021e1cc;
  if (param_1[0xe0] != 0) {
    thunk_FUN_680a8768();
  }
  iVar1 = thunk_FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

