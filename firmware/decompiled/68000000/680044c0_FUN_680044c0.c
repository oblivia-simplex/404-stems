// FUN_680044c0 @ 0x680044c0 (86 bytes)

undefined4 FUN_680044c0(int param_1)

{
  if (param_1 < 0x40398000) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_1 == 0x40394000) {
      return 1;
    }
  }
  else {
    if (param_1 == 0x40398000) {
      return 2;
    }
    if (param_1 == 0x4039c000) {
      return 3;
    }
    if (param_1 == 0x403a0000) {
      return 4;
    }
  }
  return 5;
}

