// FUN_680468e0 @ 0x680468e0 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680468e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 == 0) && (iVar2 = _DAT_80592234, _DAT_80592230 != _DAT_80592234)) {
    do {
      iVar3 = _DAT_80592230 * 0x10;
      iVar1 = _DAT_80592230 * 0x10;
      iVar4 = _DAT_80592230 + 1;
      if (0x7e < _DAT_80592230) {
        iVar4 = 0;
      }
      _DAT_80592230 = iVar4;
      if (*(char *)(iVar3 + -0x7f4a205c) == -0x5c) {
        FUN_68035d40(0x82e0b71c,*(undefined1 *)(iVar1 + -0x7f4a2059));
        iVar2 = _DAT_80592234;
      }
    } while (_DAT_80592230 != iVar2);
  }
  return;
}

