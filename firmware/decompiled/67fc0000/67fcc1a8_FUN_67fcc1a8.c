// FUN_67fcc1a8 @ 0x67fcc1a8 (10 bytes)

undefined4 FUN_67fcc1a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return 0;
}

