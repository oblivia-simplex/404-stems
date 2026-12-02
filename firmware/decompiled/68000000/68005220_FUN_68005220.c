// FUN_68005220 @ 0x68005220 (32 bytes)

void FUN_68005220(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
  FUN_6805c5c0(*(undefined4 *)(param_2 + 0x3c));
  FUN_6805c5c0(*(undefined4 *)(param_2 + 0x40));
  *(undefined1 *)(param_2 + 0x2c) = 0;
  return;
}

