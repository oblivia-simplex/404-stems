// FUN_680692b8 @ 0x680692b8 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680692b8(void)

{
  int iVar1;
  
  iVar1 = _DAT_80591dcc - _DAT_80591dd0;
  if (iVar1 < 1) {
    iVar1 = iVar1 + 0x200;
  }
  if (iVar1 < 0x41) {
    _DAT_83538e28 = 0;
    return 1;
  }
  if (*_DAT_80591f60 == 1 || *_DAT_80591f60 == 6) {
    if (0x1e0 < _DAT_833b875c) {
      FUN_68074688(1);
    }
    return 1;
  }
  FUN_68074688(1);
  return 1;
}

