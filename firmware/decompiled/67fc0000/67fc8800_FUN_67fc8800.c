// FUN_67fc8800 @ 0x67fc8800 (72 bytes)

undefined4 FUN_67fc8800(int param_1)

{
  if (param_1 < 0x40388000) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_1 == 0x40384000) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x40388000) {
      return 2;
    }
    if (param_1 == 0x4038c000) {
      return 3;
    }
  }
  return 4;
}

