// FUN_68047ed8 @ 0x68047ed8 (98 bytes)

void FUN_68047ed8(undefined4 *param_1)

{
  *param_1 = 0x8021d934;
  param_1[0xe] = 0x8021daa4;
  param_1[0x68e] = 0x8021dac0;
  param_1[0x69b] = 0x8021dad0;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x68e);
  post_cmd(0xe,1,0);
  FUN_68092318(param_1);
  thunk_FUN_680a8768();
  return;
}

