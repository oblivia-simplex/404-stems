// FUN_680446b0 @ 0x680446b0 (52 bytes)

void FUN_680446b0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x24) != param_2) {
    if (-1 < param_2) {
      if (0x100000e < param_2) {
        if (param_2 != 0x100000f) {
          return;
        }
        param_2 = 0xffffff;
      }
      FUN_68084a20(param_1 + 0x2c,param_2);
    }
    *(int *)(param_1 + 0x24) = param_2;
  }
  return;
}

