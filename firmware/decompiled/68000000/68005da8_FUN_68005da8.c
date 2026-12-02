// FUN_68005da8 @ 0x68005da8 (176 bytes)

undefined4 FUN_68005da8(int param_1)

{
  if (param_1 < 0x40190000) {
    if (param_1 < 0x40188000) {
      if (param_1 == 0) {
        return 0;
      }
      if (param_1 == 0x40184000) {
        return 1;
      }
    }
    else {
      if (param_1 == 0x40188000) {
        return 2;
      }
      if (param_1 == 0x4018c000) {
        return 3;
      }
    }
  }
  else if (param_1 < 0x40198000) {
    if (param_1 == 0x40190000) {
      return 4;
    }
    if (param_1 == 0x40194000) {
      return 5;
    }
  }
  else {
    if (param_1 == 0x40198000) {
      return 6;
    }
    if (param_1 == 0x4019c000) {
      return 7;
    }
    if (param_1 == 0x401a0000) {
      return 8;
    }
  }
  return 9;
}

