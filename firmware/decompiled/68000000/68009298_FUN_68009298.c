// FUN_68009298 @ 0x68009298 (478 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68009298(int param_1,uint param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = _DAT_833b7180;
  uVar3 = _DAT_833b717c;
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = isIRQinterruptsEnabled();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  if (_DAT_833b717c == _DAT_833b7180) {
    uVar7 = _DAT_833b7178 - 1;
  }
  else {
    uVar7 = (_DAT_833b717c + _DAT_833b7178) - _DAT_833b7180;
    uVar7 = ~(uVar7 - (uVar7 / _DAT_833b7178) * _DAT_833b7178) + _DAT_833b7178;
  }
  if (param_2 <= uVar7) {
    uVar7 = _DAT_833b7178;
    if (0 < (int)param_2) {
      uVar6 = param_2 & 3;
      if (param_2 - 1 < 3) {
        uVar9 = 0;
        uVar7 = uVar6;
      }
      else {
        uVar9 = 0;
        do {
          puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
          _DAT_833b717c = _DAT_833b717c + 1;
          *puVar1 = *(undefined1 *)(param_1 + uVar9);
          iVar5 = param_1 + uVar9;
          if (_DAT_833b7178 <= _DAT_833b717c) {
            _DAT_833b717c = 0;
          }
          uVar9 = uVar9 + 4;
          puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
          _DAT_833b717c = _DAT_833b717c + 1;
          *puVar1 = *(undefined1 *)(iVar5 + 1);
          if (_DAT_833b7178 <= _DAT_833b717c) {
            _DAT_833b717c = 0;
          }
          puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
          _DAT_833b717c = _DAT_833b717c + 1;
          *puVar1 = *(undefined1 *)(iVar5 + 2);
          if (_DAT_833b7178 <= _DAT_833b717c) {
            _DAT_833b717c = 0;
          }
          puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
          _DAT_833b717c = _DAT_833b717c + 1;
          *puVar1 = *(undefined1 *)(iVar5 + 3);
          if (_DAT_833b7178 <= _DAT_833b717c) {
            _DAT_833b717c = 0;
          }
          uVar7 = _DAT_833b7178;
        } while ((param_2 & 0xfffffffc) != uVar9);
      }
      if (uVar6 != 0) {
        puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
        _DAT_833b717c = _DAT_833b717c + 1;
        *puVar1 = *(undefined1 *)(param_1 + uVar9);
        if (_DAT_833b7178 <= _DAT_833b717c) {
          _DAT_833b717c = 0;
        }
        uVar7 = _DAT_833b7178;
        if (uVar6 != 1) {
          puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
          _DAT_833b717c = _DAT_833b717c + 1;
          *puVar1 = *(undefined1 *)(param_1 + uVar9 + 1);
          if (_DAT_833b7178 <= _DAT_833b717c) {
            _DAT_833b717c = 0;
          }
          uVar7 = _DAT_833b7178;
          if (uVar6 != 2) {
            puVar1 = (undefined1 *)(_DAT_833b717c + 0x833b7184);
            _DAT_833b717c = _DAT_833b717c + 1;
            *puVar1 = *(undefined1 *)(param_1 + uVar9 + 2);
            uVar7 = _DAT_833b7178;
            if (_DAT_833b7178 <= _DAT_833b717c) {
              _DAT_833b717c = 0;
            }
          }
        }
      }
    }
    if (uVar3 == uVar4) {
      if (_DAT_833b7180 < _DAT_833b717c) {
        uVar7 = _DAT_833b717c;
      }
      iVar5 = FUN_67fcc050(0x833b7d84,_DAT_833b7180 + 0x833b7184,uVar7 - _DAT_833b7180);
      if (iVar5 != 0) {
        param_2 = 0xffffffff;
      }
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      enableIRQinterrupts((uVar8 & 1) == 1);
    }
    return param_2;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((uVar8 & 1) == 1);
  }
  return 0xffffffff;
}

