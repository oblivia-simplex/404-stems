// FUN_67ffd9a8 @ 0x67ffd9a8 (40 bytes)

void FUN_67ffd9a8(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 0x20;
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(undefined2 *)(param_1 + 0x1004) = 0;
  *(undefined2 *)(param_1 + 0x1006) = 0;
  *(undefined4 *)(param_1 + 0x1008) = 0;
  *(undefined4 *)(param_1 + 0x100c) = 0;
  *(undefined4 *)(param_1 + 0x1010) = 0;
  *(undefined2 *)(param_1 + 0x1014) = 0;
  *(undefined2 *)(param_1 + 0x1016) = 0;
  *(undefined4 *)(&LAB_00001018 + param_1) = 0;
  *(undefined2 *)(param_1 + 0x101c) = 8;
  *(undefined2 *)(param_1 + 0x101e) = 0;
  return;
}

