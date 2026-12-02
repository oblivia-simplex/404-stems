// FUN_67fd88c8 @ 0x67fd88c8 (82 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fd88c8(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 1) == -0x72) {
    uVar1 = (uint)*(byte *)(param_1 + 5);
    if ((uVar1 - 0x10 < 4) || (uVar1 - 0x50 < 4)) {
      if (_DAT_80591f5c == 0 || _DAT_80591f5c == 3) {
        return false;
      }
    }
    else if (uVar1 - 0x54 < 2) {
      return _DAT_80591f5e != 0 && _DAT_80591f5e != 3;
    }
  }
  return true;
}

