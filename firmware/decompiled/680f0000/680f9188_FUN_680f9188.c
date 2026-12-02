// FUN_680f9188 @ 0x680f9188 (704 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f9188(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  switch(param_2) {
  case 0:
    FUN_680536c8(&DAT_202ae1a0,0);
    FUN_680536c8(&DAT_202ae1f8,0);
    FUN_680536c8(&DAT_202ae250,0);
    FUN_680536c8(&DAT_202ae2a8,0);
    FUN_680536c8(&DAT_202ae300,0);
    FUN_680536c8(&DAT_202ae358,0);
    FUN_680536c8(&DAT_202ae3b0,0);
    FUN_680536c8(&DAT_202ae408,0);
    FUN_680536c8(&DAT_202ae460,0);
    FUN_680536c8(&DAT_202ae4b8,0);
    FUN_680536c8(&DAT_202ae510,0);
    FUN_680536c8(&DAT_202ae568,0);
    FUN_680536c8(&DAT_202ae5c0,0);
    FUN_680536c8(&DAT_202ae618,0);
    FUN_680536c8(&DAT_202ae670,0);
    FUN_680536c8(&DAT_202ae6c8,0);
    FUN_680536c8(&DAT_202ae720,0);
    FUN_680536c8(&DAT_202ae778,0);
    FUN_680536c8(&DAT_202ae7d0,0);
    FUN_680536c8(&DAT_202ae828,0);
    FUN_680536c8(&DAT_202ae880,0);
    FUN_680536c8(&DAT_202ae8d8,0);
    FUN_680536c8(&DAT_202ae930,0);
    FUN_680536c8(&DAT_202ae988,0);
    FUN_680536c8(&DAT_202ae9e0,0);
    FUN_680536c8(&DAT_202aea38,0);
    FUN_680536c8(&DAT_202aea90,0);
    FUN_680536c8(&DAT_202aeae8,0);
    FUN_680536c8(&DAT_202aeb40,0);
    FUN_680536c8(&DAT_202aeb98,0);
    FUN_680536c8(&DAT_202aebf0,0);
    FUN_680536c8(&DAT_202aec48,0);
    return;
  case 1:
    iVar3 = _DAT_80b14afc;
    if (_DAT_80b14af8 != _DAT_80b14afc) {
      do {
        while( true ) {
          iVar2 = *(int *)(_DAT_80b14af8 * 4 + -0x7f4eb500);
          bVar1 = 0xfe < _DAT_80b14af8;
          _DAT_80b14af8 = _DAT_80b14af8 + 1;
          if (bVar1) {
            _DAT_80b14af8 = 0;
          }
          if (iVar2 != -1) break;
          if (_DAT_80b14af8 == iVar3) {
            return;
          }
        }
        FUN_680af430(&DAT_202ae1a0 + iVar2 * 0x58);
        iVar3 = _DAT_80b14afc;
      } while (_DAT_80b14af8 != _DAT_80b14afc);
    }
    break;
  case 2:
    iVar3 = _DAT_80b0cf24;
    if (_DAT_80b0cf20 != _DAT_80b0cf24) {
      do {
        while( true ) {
          iVar2 = *(int *)(_DAT_80b0cf20 * 4 + -0x7f4f30d8);
          bVar1 = 0xfe < _DAT_80b0cf20;
          _DAT_80b0cf20 = _DAT_80b0cf20 + 1;
          if (bVar1) {
            _DAT_80b0cf20 = 0;
          }
          if (-1 < iVar2) break;
          if (_DAT_80b0cf20 == iVar3) {
            return;
          }
        }
        FUN_6809d8c8(&DAT_202ae1a0 + iVar2 * 0x58);
        iVar3 = _DAT_80b0cf24;
      } while (_DAT_80b0cf20 != _DAT_80b0cf24);
    }
    break;
  case 3:
    iVar3 = _DAT_80b0cf24;
    if (_DAT_80b0cf20 != _DAT_80b0cf24) {
      do {
        while( true ) {
          iVar2 = *(int *)(_DAT_80b0cf20 * 4 + -0x7f4f30d8);
          bVar1 = 0xfe < _DAT_80b0cf20;
          _DAT_80b0cf20 = _DAT_80b0cf20 + 1;
          if (bVar1) {
            _DAT_80b0cf20 = 0;
          }
          if (-1 < iVar2) break;
          if (_DAT_80b0cf20 == iVar3) {
            return;
          }
        }
        FUN_6809d8c8(&DAT_202ae1a0 + iVar2 * 0x58);
        iVar3 = _DAT_80b0cf24;
      } while (_DAT_80b0cf20 != _DAT_80b0cf24);
    }
    break;
  case 5:
    (*(code *)*_DAT_80b0d328)(&DAT_80b0d328);
    FUN_680a47c8();
    if (_DAT_80b0d32c != _DAT_80b0d330) {
      do {
        iVar3 = *(int *)(_DAT_80b0d32c * 8 + -0x7f4f2ccc);
        uVar4 = *(undefined4 *)(_DAT_80b0d32c * 8 + -0x7f4f2cc8);
        FUN_680a47b8();
        if (iVar3 != -1) {
          FUN_6814b068(&DAT_80591800,iVar3,uVar4);
        }
        iVar3 = _DAT_80b0d32c + 1;
        if (0x3e < _DAT_80b0d32c) {
          iVar3 = 0;
        }
        _DAT_80b0d32c = iVar3;
        (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
        (*(code *)*_DAT_80b0d328)(&DAT_80b0d328);
        FUN_680a47c8();
      } while (_DAT_80b0d32c != _DAT_80b0d330);
    }
    FUN_680a47b8();
                    /* WARNING: Could not recover jumptable at 0x680f92b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)_DAT_80b0d328[1])(&DAT_80b0d328);
    return;
  }
  return;
}

