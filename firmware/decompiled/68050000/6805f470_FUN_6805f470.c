// FUN_6805f470 @ 0x6805f470 (258 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6805f470(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (_DAT_80591dda != _DAT_80591ddc) {
    do {
      iVar1 = _DAT_80591dda * 0x10;
      piVar2 = (int *)(iVar1 + -0x7cff5ab0);
      iVar5 = *piVar2;
      if ((param_1 < iVar5) || (_DAT_83538e2c != 1)) break;
      if (_DAT_80591dde != _DAT_80591de0) {
        iVar4 = (int)_DAT_80591dde;
        iVar3 = *(int *)(iVar4 * 0x10 + -0x7cff56b0);
        if (iVar3 <= iVar5) {
          while( true ) {
            FUN_6805e280(iVar3,iVar4 * 0x10 + -0x7cff56b8,
                         *(undefined4 *)(iVar4 * 0x10 + -0x7cff56ac));
            _DAT_80591dde = _DAT_80591dde + 1;
            if (0x3f < _DAT_80591dde) {
              _DAT_80591dde = 0;
            }
            if (_DAT_80591dde == _DAT_80591de0) break;
            iVar4 = (int)_DAT_80591dde;
            iVar3 = *(int *)(iVar4 * 0x10 + -0x7cff56b0);
            if ((iVar5 < iVar3) || (_DAT_83538e2c != 1)) break;
          }
        }
        iVar5 = *piVar2;
      }
      iVar5 = FUN_67fd76b8(iVar1 + -0x7cff5ab8,(int)(short)iVar5);
      if (iVar5 == 0) {
        FUN_6805e280(*piVar2,iVar1 + -0x7cff5ab8,*(undefined4 *)(iVar1 + -0x7cff5aac));
      }
      _DAT_80591dda = _DAT_80591dda + 1;
      if (0x3f < _DAT_80591dda) {
        _DAT_80591dda = 0;
      }
    } while (_DAT_80591dda != _DAT_80591ddc);
  }
  if (_DAT_80591dde != _DAT_80591de0) {
    do {
      iVar1 = _DAT_80591dde * 0x10;
      if (param_1 < *(int *)(iVar1 + -0x7cff56b0)) {
        return;
      }
      if (_DAT_83538e2c != 1) {
        return;
      }
      FUN_6805e280(*(int *)(iVar1 + -0x7cff56b0),iVar1 + -0x7cff56b8,
                   *(undefined4 *)(iVar1 + -0x7cff56ac));
      _DAT_80591dde = _DAT_80591dde + 1;
      if (0x3f < _DAT_80591dde) {
        _DAT_80591dde = 0;
      }
    } while (_DAT_80591dde != _DAT_80591de0);
  }
  return;
}

