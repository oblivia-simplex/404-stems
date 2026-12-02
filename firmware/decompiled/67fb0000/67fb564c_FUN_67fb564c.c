// FUN_67fb564c @ 0x67fb564c (54 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb564c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  FUN_67fb3768(_DAT_67fb5684);
  FUN_67fb3768(_DAT_67fb5688);
  FUN_67fb3768(_DAT_67fb568c);
  while (uVar2 = uVar1 & 0xfffffffe, uVar2 != 0) {
    uVar1 = *(uint *)(uVar2 + 0x50);
    FUN_67fb3768(uVar2);
    thunk_EXT_FUN_800e2ca8(uVar2);
  }
  return;
}

