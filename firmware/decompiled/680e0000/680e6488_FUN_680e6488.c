// FUN_680e6488 @ 0x680e6488 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e6488(uint param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = _DAT_80bcc418 - 1;
  if (uVar2 < 5) {
    iVar3 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
  }
  else {
    iVar3 = 1;
  }
  if ((int)param_1 < 0) {
    return;
  }
  if (iVar3 <= (int)param_1) {
    return;
  }
  if ((int)_DAT_80bcd1fc != param_1) {
    if (uVar2 < 5) {
      iVar3 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar3 = 1;
    }
    if ((short)param_1 < 0) {
      sVar1 = 0;
    }
    else {
      if (iVar3 <= (int)(param_1 & 0xffff)) {
        param_1 = iVar3 - 1;
      }
      sVar1 = (short)param_1;
    }
    if (_DAT_80bcd1fc != sVar1) {
      _DAT_80bcd1fc = sVar1;
      if (uVar2 < 5) {
        _DAT_80249704 = *(undefined4 *)(*(int *)(uVar2 * 0xc + -0x7fdf3e3c) + sVar1 * 8);
        _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
        return;
      }
      return;
    }
    return;
  }
  return;
}

