// FUN_68060458 @ 0x68060458 (20 bytes)

void FUN_68060458(int param_1,int param_2,byte param_3,undefined1 param_4)

{
  *(undefined1 *)(param_1 + 6) = param_4;
  *(byte *)(param_1 + 5) = param_3 & 0x7f | (param_2 != 0) << 7;
  return;
}

