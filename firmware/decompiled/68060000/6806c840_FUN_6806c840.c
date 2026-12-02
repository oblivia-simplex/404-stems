// FUN_6806c840 @ 0x6806c840 (16 bytes)

void FUN_6806c840(int param_1,uint param_2,undefined4 param_3)

{
  if (0x3f < param_2) {
    return;
  }
  *(undefined4 *)(param_1 + param_2 * 4 + 0xfb4) = param_3;
  return;
}

