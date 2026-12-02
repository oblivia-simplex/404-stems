// FUN_67fd1a60 @ 0x67fd1a60 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fd1a60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_e;
  undefined2 uStack_a;
  
  if ((cRam82e0b755 != '\0') && (DAT_82e0b81d == '\b' || DAT_82e0b81d == '\x02')) {
    FUN_680a47c8();
    iVar2 = _DAT_80592234 + 1;
    if (0x7e < _DAT_80592234) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80592230) {
      iVar2 = 0;
      _DAT_80592230 = 0;
    }
    else {
      iVar1 = _DAT_80592234 * 0x10;
      *(undefined1 *)(_DAT_80592234 * 0x10 + -0x7f4a205c) = 0xa4;
      *(undefined1 *)(iVar1 + -0x7f4a2059) = 0;
      *(undefined4 *)(iVar1 + -0x7f4a2056) = 0;
      *(undefined4 *)(iVar1 + -0x7f4a2052) = uStack_e;
      *(undefined2 *)(iVar1 + -0x7f4a204e) = uStack_a;
    }
    _DAT_80592234 = iVar2;
    FUN_680a47b8();
    FUN_680880f8(0x202b9170,8);
    return true;
  }
  return DAT_82e0e755 == '\x02';
}

