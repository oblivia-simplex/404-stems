// FUN_67fe4cb8 @ 0x67fe4cb8 (154 bytes)

bool FUN_67fe4cb8(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0xa1) {
    thunk_EXT_FUN_0000f75c(param_2,param_1 * 0xac + -0x7d1d3228,0xac);
  }
  else {
    param_2[3] = 0x7f;
    param_2[0x10] = 10000;
    param_2[0x11] = 1;
    param_2[2] = 0;
    param_2[0x12] = 0x40;
    param_2[0x13] = 0;
    param_2[0x14] = 1;
    param_2[0x15] = 2;
    param_2[0x16] = 0;
    param_2[8] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[4] = 1;
    param_2[5] = 0;
    param_2[6] = 1;
    param_2[7] = 0;
    param_2[0xf] = 0;
    param_2[9] = 9000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0x19] = 0;
    param_2[0x17] = 100;
    param_2[0x18] = 0;
    thunk_EXT_FUN_0000f89e(param_2 + 0x1a,0x44);
    param_2[0x1b] = 9000;
    param_2[0x1c] = 0;
    param_2[0x1d] = 1;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x21] = 100;
  }
  return param_1 < 0xa1;
}

