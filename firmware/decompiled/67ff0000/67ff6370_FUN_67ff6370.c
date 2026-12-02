// FUN_67ff6370 @ 0x67ff6370 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff6370(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x34,0);
  if (iVar1 == 0) {
    iVar1 = FUN_6809b930(0x82e0b71c);
    if (iVar1 != 0) {
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0;
    }
    iVar1 = FUN_6809be40();
    if ((((iVar1 != 1) && (iVar1 = FUN_6809be40(), iVar1 != 0x11)) &&
        (iVar1 = FUN_6809be40(), iVar1 != 0x17)) && (iVar1 = FUN_6809be40(), iVar1 != 0x18)) {
      _DAT_83008abc = 0;
      _DAT_83008ac0 = 0x1f;
      return;
    }
    iVar1 = FUN_67ff8b88(0);
    uVar2 = 0x1f;
    uVar3 = 0;
    if ((iVar1 != 0) && (uVar2 = 0x1f, _DAT_82e0e970 != (int *)0x0)) {
      iVar1 = (**(code **)(*_DAT_82e0e970 + 0x48))();
      uVar2 = 0x1f;
      uVar3 = 0;
      if ((iVar1 != 0) && (uVar3 = 0, DAT_82e0e755 < 2)) {
        iVar1 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        _DAT_83008abc = 5;
        _DAT_83008ac0 = 0xff;
        if (1 < iVar1) {
          _DAT_83008abc = 0;
          _DAT_83008ac0 = 0x1f;
        }
        return;
      }
    }
  }
  else {
    uVar2 = 0xff;
    uVar3 = 2;
  }
  _DAT_83008abc = uVar3;
  _DAT_83008ac0 = uVar2;
  return;
}

