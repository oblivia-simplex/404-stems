// FUN_68005b28 @ 0x68005b28 (90 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68005b28(void)

{
  uint uVar1;
  
  if ((int)(_DAT_400fc024 << 0x19) < 0) {
    uVar1 = _DAT_833b9034;
    if (_DAT_400d8270 << 0x1b < 0) {
      uVar1 = 24000000;
    }
  }
  else {
    uVar1 = FUN_67fc8080(0x10000d);
    uVar1 = uVar1 / 6;
  }
  return uVar1 / ((_DAT_400fc024 & 0x3f) + 1);
}

