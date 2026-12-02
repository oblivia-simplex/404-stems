// FUN_67facd62 @ 0x67facd62 (40 bytes)

void FUN_67facd62(int *param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_67fac9ec(param_1,0x6000000);
  }
  FUN_67fac98a(param_1,0);
  *(uint *)(*param_1 + 0xc0) = *(uint *)(*param_1 + 0xc0) & 0xfffffeff;
  return;
}

