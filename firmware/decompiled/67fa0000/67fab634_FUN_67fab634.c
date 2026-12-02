// FUN_67fab634 @ 0x67fab634 (72 bytes)

void FUN_67fab634(int param_1)

{
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x200;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffe03;
  *(undefined1 *)(param_1 + 0x9a) = 1;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  FUN_67fb3f8e(param_1 + 0xa0,0x274);
  FUN_67fb3f8e(param_1 + 0x328,0x400);
  return;
}

