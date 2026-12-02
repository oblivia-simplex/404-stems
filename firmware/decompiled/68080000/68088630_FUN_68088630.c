// FUN_68088630 @ 0x68088630 (24 bytes)

undefined4 FUN_68088630(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x8c))) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 8);
  }
  return 0;
}

