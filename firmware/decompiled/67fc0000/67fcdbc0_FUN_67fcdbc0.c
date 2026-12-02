// FUN_67fcdbc0 @ 0x67fcdbc0 (64 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcdbc0(int param_1)

{
  int iVar1;
  
  if (_DAT_80591d70 != 0) {
    if (iRam80591d78 == _DAT_80591d70) {
      _DAT_80591d74 = param_1 + _DAT_80591d74;
      if (_DAT_80591d74 < 0x3e9) {
        return;
      }
      iVar1 = FUN_6809f928();
      if (iVar1 == 1) {
        FUN_68074688(0x10);
      }
      _DAT_80591d70 = 0;
      iRam80591d78 = 0;
      return;
    }
    _DAT_80591d74 = 0;
    iRam80591d78 = _DAT_80591d70;
  }
  return;
}

