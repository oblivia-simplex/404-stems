// FUN_68009478 @ 0x68009478 (224 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68009478(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_2;
  if (_DAT_833b9030 == 0) {
    return 0;
  }
  while( true ) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      isIRQinterruptsEnabled();
    }
    disableIRQinterrupts();
    if (_DAT_833b717c == _DAT_833b7180) {
      uVar3 = _DAT_833b7178 - 1;
    }
    else {
      uVar3 = (_DAT_833b717c + _DAT_833b7178) - _DAT_833b7180;
      uVar3 = ~(uVar3 - (uVar3 / _DAT_833b7178) * _DAT_833b7178) + _DAT_833b7178;
    }
    if (uVar3 != 0) {
      if (uVar5 < uVar3) {
        uVar3 = uVar5;
      }
      iVar2 = FUN_68009298((param_2 - uVar5) + param_1,uVar3);
      if (0 < iVar2) {
        uVar5 = uVar5 - iVar2;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar4 & 1) == 1);
    }
    if (uVar5 == 0) break;
    while (_DAT_833b717c != _DAT_833b7180) {
      if ((-1 < _DAT_402e0184 << 0x16) && (_DAT_402e0184 << 0x17 < 0)) {
        thunk_EXT_FUN_0000408c(1);
        return param_2 - uVar5;
      }
    }
  }
  return param_2;
}

