// FUN_67fd36d8 @ 0x67fd36d8 (16 bytes)

undefined4 FUN_67fd36d8(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}

