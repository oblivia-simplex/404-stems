// FUN_6807f3e2 @ 0x6807f3e2 (58 bytes)

int FUN_6807f3e2(byte *param_1,byte *param_2,uint param_3,uint param_4)

{
  if ((param_4 & 3) == 0) {
    for (; (3 < param_3 && (*(int *)param_1 == *(int *)param_2)); param_1 = param_1 + 4) {
      param_2 = param_2 + 4;
      param_3 = param_3 - 4;
    }
  }
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if (*param_1 != *param_2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}

