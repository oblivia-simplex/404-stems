// FUN_68055802 @ 0x68055802 (40 bytes)

undefined4 FUN_68055802(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  do {
    if (param_4[param_3 + 1] == param_2) {
      param_4[param_3 + 1] = 0;
      *param_4 = *param_4 + -1;
      return 0;
    }
    param_3 = param_3 + 1 & 0xff;
  } while (param_3 < 4);
  return param_1;
}

