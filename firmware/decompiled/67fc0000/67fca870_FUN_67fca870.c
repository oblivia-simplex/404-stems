// FUN_67fca870 @ 0x67fca870 (10 bytes)

undefined4 FUN_67fca870(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return 0;
}

