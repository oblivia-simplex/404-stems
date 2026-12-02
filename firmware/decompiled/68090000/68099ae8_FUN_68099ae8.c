// FUN_68099ae8 @ 0x68099ae8 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68099ae8(int param_1)

{
  undefined4 uVar1;
  
  if (_DAT_83ffb900 == 0) {
    return 1000;
  }
  if (_DAT_83ffb900 != 2) {
    return 500;
  }
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 500;
  }
  return uVar1;
}

