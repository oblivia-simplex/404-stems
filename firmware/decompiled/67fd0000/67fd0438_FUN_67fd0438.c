// FUN_67fd0438 @ 0x67fd0438 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd0438(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  thunk_FUN_680a47c8();
  if (_DAT_80591dc0 == _DAT_80591dbc) {
    thunk_FUN_680a47b8();
    return 0;
  }
  *param_1 = *(undefined4 *)(_DAT_80591dc0 * 4 + -0x7cff618c);
  uVar1 = *(undefined4 *)(_DAT_80591dc0 * 8 + -0x7cff6108);
  *param_2 = *(undefined4 *)(_DAT_80591dc0 * 8 + -0x7cff610c);
  iVar2 = _DAT_80591dc0 + 1;
  param_2[1] = uVar1;
  if (0x1e < _DAT_80591dc0) {
    iVar2 = 0;
  }
  _DAT_80591dc0 = iVar2;
  thunk_FUN_680a47b8();
  return 1;
}

