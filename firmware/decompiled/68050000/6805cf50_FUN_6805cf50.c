// FUN_6805cf50 @ 0x6805cf50 (70 bytes)

undefined4 *
FUN_6805cf50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = 0x8021cfbc;
  param_1[9] = param_4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)(param_1 + 4) = 0xff;
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  thunk_EXT_FUN_0000f84a(param_1 + 0xc,0x40,0xff);
  return param_1;
}

