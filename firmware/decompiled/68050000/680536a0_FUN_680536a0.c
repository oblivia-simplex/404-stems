// FUN_680536a0 @ 0x680536a0 (40 bytes)

void FUN_680536a0(undefined4 *param_1,int param_2)

{
  param_1[10] = param_2;
  *param_1 = 0;
  param_1[1] = param_2 * 4 + -0x7f4f73cc;
  *(undefined4 *)(param_2 * 4 + -0x7f4f73cc) = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x15) = 0;
  return;
}

