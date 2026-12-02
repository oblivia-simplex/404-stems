// FUN_67fadbe8 @ 0x67fadbe8 (52 bytes)

int FUN_67fadbe8(int param_1)

{
  int iVar1;
  uint local_10;
  
  local_10 = *(uint *)(param_1 + 0xa4);
  do {
    iVar1 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),&local_10);
    if (iVar1 < 0) {
      return -0x39;
    }
  } while ((-1 < (int)(local_10 << 0x17)) || ((local_10 & 0x1fff) >> 9 == 7));
  return iVar1;
}

