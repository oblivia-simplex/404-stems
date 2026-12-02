// FUN_68044678 @ 0x68044678 (52 bytes)

void FUN_68044678(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x28) != param_2) {
    if (-1 < param_2) {
      if (0x100000e < param_2) {
        if (param_2 != 0x100000f) {
          return;
        }
        param_2 = 0xffffff;
      }
      FUN_68084a20(param_1 + 0x2d,param_2);
    }
    *(int *)(param_1 + 0x28) = param_2;
  }
  return;
}

