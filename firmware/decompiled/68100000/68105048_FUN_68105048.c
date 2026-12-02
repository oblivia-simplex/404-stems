// FUN_68105048 @ 0x68105048 (66 bytes)

void FUN_68105048(undefined4 *param_1)

{
  *param_1 = 0x802253b4;
  param_1[0xe] = 0x80225524;
  param_1[0x68e] = 0x80225540;
  param_1[0x69b] = 0x80225550;
  post_cmd(0xe,1,0);
  FUN_68092318(param_1);
  thunk_FUN_680a8768();
  return;
}

