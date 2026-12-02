// FUN_67ffd5d8 @ 0x67ffd5d8 (170 bytes)

void FUN_67ffd5d8(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  uVar2 = (uint)*(short *)((uint)(param_2 != 0x400e8000) * 0x40 + 0x67ffd684 + param_3 * 2);
  param_1[4] = 0;
  param_1[5] = 0;
  uVar1 = param_3;
  if (param_2 != 0x400e8000) {
    uVar1 = param_3 + 0x20;
  }
  *(char *)(param_1 + 4) = (char)param_3;
  *(undefined4 **)(uVar1 * 4 + -0x7cc48ff4) = param_1;
  if (-1 < (int)uVar2) {
    *(int *)(&DAT_e000e100 + (uVar2 >> 5) * 4) = 1 << (uVar2 & 0x1f);
    param_3 = (uint)*(byte *)(param_1 + 4);
    param_2 = param_1[2];
  }
  param_2 = param_2 + (param_3 & 0xff) * 0x20;
  *(undefined4 *)(param_2 + 0x1000) = 0;
  *(undefined2 *)(param_2 + 0x1004) = 0;
  *(undefined2 *)(param_2 + 0x1006) = 0;
  *(undefined4 *)(param_2 + 0x1008) = 0;
  *(undefined4 *)(param_2 + 0x100c) = 0;
  *(undefined4 *)(param_2 + 0x1010) = 0;
  *(undefined2 *)(param_2 + 0x1014) = 0;
  *(undefined2 *)(param_2 + 0x1016) = 0;
  *(undefined4 *)(&LAB_00001018 + param_2) = 0;
  *(undefined2 *)(param_2 + 0x101c) = 0;
  *(undefined2 *)(param_2 + 0x101e) = 0;
  return;
}

