// FUN_67ff71f8 @ 0x67ff71f8 (106 bytes)

int * FUN_67ff71f8(int *param_1)

{
  FUN_68058e70();
  *param_1 = -0x7fde1bc8;
  FUN_68099520(param_1 + 0xc,0xff,0xff,0xff);
  FUN_68099520((int)param_1 + 0x32,0x80,0x80,0xff);
  FUN_68099520(param_1 + 0xd,0x30,0x30,0xff);
  FUN_68099520((int)param_1 + 0x36,0,0,0xff);
  param_1[9] = -1;
  param_1[10] = -1;
  (**(code **)(*param_1 + 0x20))(param_1,0x1000000,0x100000f);
  return param_1;
}

