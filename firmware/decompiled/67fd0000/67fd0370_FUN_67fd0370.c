// FUN_67fd0370 @ 0x67fd0370 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd0370(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  thunk_FUN_680a47c8();
  if (_DAT_80591e00 == _DAT_80591e04) {
    thunk_FUN_680a47b8();
    return 0;
  }
  *param_1 = *(undefined4 *)(_DAT_80591e00 * 4 + -0x7cff40ac);
  uVar1 = *(undefined4 *)(_DAT_80591e00 * 8 + -0x7cff38a8);
  *param_2 = *(undefined4 *)(_DAT_80591e00 * 8 + -0x7cff38ac);
  iVar2 = _DAT_80591e00 + 1;
  param_2[1] = uVar1;
  if (0x1fe < _DAT_80591e00) {
    iVar2 = 0;
  }
  _DAT_80591e00 = iVar2;
  thunk_FUN_680a47b8();
  return 1;
}

