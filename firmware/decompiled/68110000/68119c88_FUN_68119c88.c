// FUN_68119c88 @ 0x68119c88 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68119c88(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  switch(param_2) {
  case 1:
    iVar2 = _DAT_80b11e68;
    if (_DAT_80b11e64 != _DAT_80b11e68) {
      do {
        while( true ) {
          iVar3 = *(int *)(_DAT_80b11e64 * 4 + -0x7f4ee194);
          bVar1 = 0xfe < _DAT_80b11e64;
          _DAT_80b11e64 = _DAT_80b11e64 + 1;
          if (bVar1) {
            _DAT_80b11e64 = 0;
          }
          if (iVar3 != -1) break;
          if (_DAT_80b11e64 == iVar2) {
            return;
          }
        }
        FUN_680af490(&DAT_202ae1a0 + iVar3 * 0x58);
        func_0x68098b64(&DAT_202acd00,8);
        iVar2 = _DAT_80b11e68;
      } while (_DAT_80b11e64 != _DAT_80b11e68);
    }
    break;
  case 2:
    iVar2 = _DAT_80b0cf24;
    if (_DAT_80b0cf20 != _DAT_80b0cf24) {
      do {
        while( true ) {
          iVar3 = *(int *)(_DAT_80b0cf20 * 4 + -0x7f4f30d8);
          bVar1 = 0xfe < _DAT_80b0cf20;
          _DAT_80b0cf20 = _DAT_80b0cf20 + 1;
          if (bVar1) {
            _DAT_80b0cf20 = 0;
          }
          if (-1 < iVar3) break;
          if (_DAT_80b0cf20 == iVar2) {
            return;
          }
        }
        FUN_6809d8c8(&DAT_202ae1a0 + iVar3 * 0x58);
        iVar2 = _DAT_80b0cf24;
      } while (_DAT_80b0cf20 != _DAT_80b0cf24);
    }
    break;
  case 6:
    iVar2 = _DAT_80b11a60;
    if (_DAT_80b11a5c != _DAT_80b11a60) {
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
    break;
  case 8:
    iVar2 = _DAT_80b14afc;
    if (_DAT_80b14af8 != _DAT_80b14afc) {
      do {
        while( true ) {
          iVar3 = *(int *)(_DAT_80b14af8 * 4 + -0x7f4eb500);
          bVar1 = 0xfe < _DAT_80b14af8;
          _DAT_80b14af8 = _DAT_80b14af8 + 1;
          if (bVar1) {
            _DAT_80b14af8 = 0;
          }
          if (iVar3 != -1) break;
          if (_DAT_80b14af8 == iVar2) {
            return;
          }
        }
        FUN_680af430(&DAT_202ae1a0 + iVar3 * 0x58);
        iVar2 = _DAT_80b14afc;
      } while (_DAT_80b14af8 != _DAT_80b14afc);
    }
  }
  return;
}

