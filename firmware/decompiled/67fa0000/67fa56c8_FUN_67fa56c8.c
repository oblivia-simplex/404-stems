// FUN_67fa56c8 @ 0x67fa56c8 (24 bytes)

undefined4 FUN_67fa56c8(int param_1,uint param_2,uint param_3)

{
  if ((param_3 & 1) == 0) {
    if ((param_2 & ~*(uint *)(param_1 + 0x14)) != 0) {
      return 0;
    }
  }
  else if ((*(uint *)(param_1 + 0x14) & param_2) == 0) {
    return 0;
  }
  return 1;
}

