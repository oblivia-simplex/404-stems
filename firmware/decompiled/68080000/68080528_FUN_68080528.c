// FUN_68080528 @ 0x68080528 (98 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68080528(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  thunk_FUN_680a47c8();
  if (_DAT_80591dc4 != 0) {
    iVar1 = _DAT_80591dbc + 1;
    if (0x1e < _DAT_80591dbc) {
      iVar1 = 0;
    }
    if (iVar1 != _DAT_80591dc0) {
      *(undefined4 *)(_DAT_80591dbc * 4 + -0x7cff618c) = param_1;
      uVar2 = param_2[1];
      *(undefined4 *)(_DAT_80591dbc * 8 + -0x7cff610c) = *param_2;
      *(undefined4 *)(_DAT_80591dbc * 8 + -0x7cff6108) = uVar2;
      _DAT_80591dbc = iVar1;
      thunk_FUN_680a47b8();
      FUN_68074688(3);
      return 1;
    }
  }
  thunk_FUN_680a47b8();
  return 0xffffffff;
}

