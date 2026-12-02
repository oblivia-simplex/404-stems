// FUN_6807571c @ 0x6807571c (62 bytes)

undefined4 FUN_6807571c(uint param_1,uint param_2)

{
  param_1 = param_1 & 0x7f;
  if (param_1 == 0) {
    param_1 = 0x40;
  }
  if (-1 < (int)(param_1 << 0x1b)) {
    param_1 = param_1 | 0x100;
  }
  if ((int)(param_2 << 0x18) < 0) {
    if ((param_2 & 0xffffff7f & ~param_1) != 0) {
      return 0;
    }
  }
  else if ((int)(param_2 << 0x13) < 0) {
    if (-1 < (int)(param_2 << 0x17)) {
      param_1 = param_1 & 0xff;
    }
    if (param_1 != (param_2 & 0xffffefff)) {
      return 0;
    }
  }
  else if ((param_1 & param_2) == 0) {
    return 0;
  }
  return 1;
}

