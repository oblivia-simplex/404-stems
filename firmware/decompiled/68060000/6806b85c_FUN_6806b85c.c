// FUN_6806b85c @ 0x6806b85c (22 bytes)

undefined4 FUN_6806b85c(int param_1,short *param_2)

{
  if (param_1 - 0xff41U < 0x1a) {
    *param_2 = (short)param_1 + -0x20;
    return 1;
  }
  return 0;
}

