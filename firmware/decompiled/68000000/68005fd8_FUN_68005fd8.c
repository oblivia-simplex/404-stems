// FUN_68005fd8 @ 0x68005fd8 (24 bytes)

void FUN_68005fd8(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xff7fffff;
  FUN_6805c5c0(*(undefined4 *)(param_2 + 0x10));
  *(undefined1 *)(param_2 + 0x19) = 0;
  return;
}

