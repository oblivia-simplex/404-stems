// FUN_68005fc0 @ 0x68005fc0 (24 bytes)

void FUN_68005fc0(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffdfffff;
  FUN_6805c5c0(*(undefined4 *)(param_2 + 0x14));
  *(undefined1 *)(param_2 + 0x1a) = 2;
  return;
}

