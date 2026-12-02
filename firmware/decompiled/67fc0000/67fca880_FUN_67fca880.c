// FUN_67fca880 @ 0x67fca880 (10 bytes)

undefined4 FUN_67fca880(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return 0;
}

