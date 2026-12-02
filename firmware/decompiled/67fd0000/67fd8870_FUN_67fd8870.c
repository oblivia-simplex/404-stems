// FUN_67fd8870 @ 0x67fd8870 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fd8870(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 1) == -0x72) {
    uVar1 = (uint)*(byte *)(param_1 + 5);
    if ((uVar1 - 0x10 < 4) || (uVar1 - 0x50 < 4)) {
      return _DAT_80591f5c != 3;
    }
    if (uVar1 - 0x54 < 2) {
      return _DAT_80591f5e != 3;
    }
  }
  return true;
}

