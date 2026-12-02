// FUN_68159480 @ 0x68159480 (46 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68159480(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = _DAT_80591bfc + param_3 & ~((int)(_DAT_80591bfc + param_3) >> 0x1f);
    if (_DAT_80591bf8 <= (int)uVar1) {
      uVar1 = _DAT_80591bf8 - 1;
    }
    if (_DAT_80591bfc != uVar1) {
      _DAT_80591bfc = uVar1;
      FUN_68091d58();
      return 1;
    }
  }
  return 1;
}

