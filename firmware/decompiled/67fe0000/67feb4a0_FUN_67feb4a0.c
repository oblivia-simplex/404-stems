// FUN_67feb4a0 @ 0x67feb4a0 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67feb4a0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  param_2[0x15] = 600;
  *(undefined4 *)(param_1 + 0x18) = 600;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[3] = 0;
  param_2[0x13] = 0xffffffff;
  *(undefined2 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 0x12) = 0;
  param_2[0x17] = 0xffffffff;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[6] = 0x6d3a0;
  iVar1 = *(int *)(param_1 + 0x78);
  param_2[0xa8] = 0;
  param_2[0xa9] = 0;
  param_2[0x1f] = 0x4000;
  param_2[0x20] = 0x5000;
  param_2[5] = 0x6d3a0;
  param_2[0x16] = 400;
  param_2[0x1b] = 0;
  *(undefined1 *)(param_2 + 0xaa) = 1;
  *(int *)(param_1 + 0x68) = iVar1 + 800;
  _DAT_83008a20 = *(undefined4 *)(param_1 + 0x10);
  return;
}

