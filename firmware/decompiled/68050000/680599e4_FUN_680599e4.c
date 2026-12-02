// FUN_680599e4 @ 0x680599e4 (34 bytes)

int FUN_680599e4(undefined4 param_1,int param_2,uint param_3)

{
  if (param_3 != 0x200) {
    param_3 = param_3 >> 9;
    if (param_3 == 2) {
      return param_2 << 1;
    }
    if (param_3 == 4) {
      return param_2 << 2;
    }
    if (param_3 == 8) {
      param_2 = param_2 << 3;
    }
  }
  return param_2;
}

