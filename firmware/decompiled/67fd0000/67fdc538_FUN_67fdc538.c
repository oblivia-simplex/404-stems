// FUN_67fdc538 @ 0x67fdc538 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fdc538(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_82e0d71c != '\0') {
    if (DAT_82e0d740 != '\0') {
      return 0;
    }
    if (*(byte *)(param_1 + 1) < 0x2f) {
      return 1;
    }
    uVar1 = 0;
    if (_DAT_82e0d714 !=
        (uint)*(byte *)(param_1 + 1) + (*(byte *)(param_1 + 2) & 0xf) * 0x50 + -0x2f) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

