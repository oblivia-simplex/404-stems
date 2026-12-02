// FUN_68058b68 @ 0x68058b68 (26 bytes)

int FUN_68058b68(int param_1,undefined4 param_2,uint param_3)

{
  param_3 = param_3 >> 9;
  if (param_3 == 2) {
    return param_1 << 1;
  }
  if (param_3 != 4) {
    if (param_3 == 8) {
      param_1 = param_1 << 3;
    }
    return param_1;
  }
  return param_1 << 2;
}

