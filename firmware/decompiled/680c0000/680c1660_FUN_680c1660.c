// FUN_680c1660 @ 0x680c1660 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c1660(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar2 = _DAT_80b48ee0;
    if (_DAT_80b48edc == _DAT_80b48ee0) {
      return;
    }
    do {
      while( true ) {
        iVar3 = *(int *)(_DAT_80b48edc * 4 + -0x7f4b711c);
        bVar1 = 0xfe < _DAT_80b48edc;
        _DAT_80b48edc = _DAT_80b48edc + 1;
        if (bVar1) {
          _DAT_80b48edc = 0;
        }
        if (-1 < iVar3) break;
        if (_DAT_80b48edc == iVar2) {
          return;
        }
      }
      FUN_6809d8c8(&DAT_202ae1a0 + iVar3 * 0x58);
      iVar2 = _DAT_80b48ee0;
    } while (_DAT_80b48edc != _DAT_80b48ee0);
  }
  return;
}

