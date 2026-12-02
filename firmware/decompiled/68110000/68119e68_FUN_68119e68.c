// FUN_68119e68 @ 0x68119e68 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68119e68(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar2 = _DAT_80b0f5d4;
    if (_DAT_80b0f5d0 == _DAT_80b0f5d4) {
      return;
    }
    do {
      while( true ) {
        iVar3 = *(int *)(_DAT_80b0f5d0 * 4 + -0x7f4f0a28);
        bVar1 = 0xfe < _DAT_80b0f5d0;
        _DAT_80b0f5d0 = _DAT_80b0f5d0 + 1;
        if (bVar1) {
          _DAT_80b0f5d0 = 0;
        }
        if (iVar3 != -1) break;
        if (_DAT_80b0f5d0 == iVar2) {
          return;
        }
      }
      func_0x680af500(&DAT_202ae1a0 + iVar3 * 0x58);
      iVar2 = _DAT_80b0f5d4;
    } while (_DAT_80b0f5d0 != _DAT_80b0f5d4);
  }
  else if ((param_2 == 1) && (iVar2 = _DAT_80b11a60, _DAT_80b11a5c != _DAT_80b11a60)) {
    do {
      while( true ) {
        iVar3 = *(int *)(_DAT_80b11a5c * 4 + -0x7f4ee59c);
        bVar1 = 0xfe < _DAT_80b11a5c;
        _DAT_80b11a5c = _DAT_80b11a5c + 1;
        if (bVar1) {
          _DAT_80b11a5c = 0;
        }
        if (iVar3 != -1) break;
        if (_DAT_80b11a5c == iVar2) {
          return;
        }
      }
      func_0x680af420(&DAT_202ae1a0 + iVar3 * 0x58);
      iVar2 = _DAT_80b11a60;
    } while (_DAT_80b11a5c != _DAT_80b11a60);
  }
  return;
}

