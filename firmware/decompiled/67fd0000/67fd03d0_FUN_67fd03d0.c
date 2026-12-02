// FUN_67fd03d0 @ 0x67fd03d0 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd03d0(void)

{
  int iVar1;
  
  while( true ) {
    if (_DAT_80591dcc == _DAT_80591dd0) {
      return 0;
    }
    if ((*(char *)(_DAT_80591dcc * 8 + -0x7cff52b3) == -0x30) &&
       (*(char *)(_DAT_80591dcc * 8 + -0x7cff52b2) == '\r')) break;
    iVar1 = _DAT_80591dcc + 1;
    if (0x1fe < _DAT_80591dcc) {
      iVar1 = 0;
    }
    _DAT_83538e28 = 1;
    _DAT_80591dcc = iVar1;
  }
  iVar1 = _DAT_80591dcc + 1;
  if (0x1fe < _DAT_80591dcc) {
    iVar1 = 0;
  }
  _DAT_80591dcc = iVar1;
  _DAT_83538e28 = 1;
  return 1;
}

