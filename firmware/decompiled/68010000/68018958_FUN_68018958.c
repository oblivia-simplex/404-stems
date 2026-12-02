// FUN_68018958 @ 0x68018958 (52 bytes)

void FUN_68018958(undefined4 param_1,uint param_2,short param_3)

{
  post_cmd(5,0,0);
  FUN_680946f8(&DAT_82e46610);
  post_cmd(0x41b,param_1,(ushort)(param_3 << 8) | param_2);
  return;
}

