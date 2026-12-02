// FUN_67fc8008 @ 0x67fc8008 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc8008(void)

{
  uint uVar1;
  
  if ((int)(_DAT_400d8010 << 0x12) < 0) {
    _DAT_400d8010 = _DAT_400d8010 | 0x40;
  }
  else {
    uVar1 = _DAT_400d8010 & 0xfffe3ffd | 0x13040;
    do {
      if (((int)uVar1 < 0) || ((int)uVar1 < 0)) break;
    } while (uVar1 < 0x80000000);
    _DAT_400d8010 = _DAT_400d8010 & 0xfffe3ffd | 0x3040;
  }
  _DAT_400d9000 = 0;
  _DAT_400d9030 = _DAT_400d9030 & 0x3fffffff | 0x18c000;
  return 1;
}

