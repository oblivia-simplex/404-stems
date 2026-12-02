// FUN_67ff61c0 @ 0x67ff61c0 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff61c0(int param_1)

{
  int iVar1;
  
  if (_DAT_80591f20 == 1) {
    if (_DAT_80591f34 == 0) {
      if (*(char *)(param_1 + 1) == -0x10) {
        return;
      }
      iVar1 = FUN_67ff8ca0(param_1);
      if (iVar1 == 1) {
        FUN_67fe7450(param_1);
        FUN_68080528(_DAT_833b875c,param_1);
        return;
      }
    }
    else if ((_DAT_80591f34 == 1) && (iVar1 = FUN_67ff8ca0(param_1), iVar1 == 1)) {
      FUN_68081ce8(param_1);
      return;
    }
  }
  return;
}

