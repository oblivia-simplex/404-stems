// FUN_68085780 @ 0x68085780 (28 bytes)

int FUN_68085780(int param_1)

{
  if (param_1 < 0xa0) {
    return (int)*(short *)(param_1 * 2 + -0x7f4432d0);
  }
  return -1;
}

