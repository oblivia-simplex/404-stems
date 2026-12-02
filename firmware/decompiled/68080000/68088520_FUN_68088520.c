// FUN_68088520 @ 0x68088520 (164 bytes)

undefined4 * FUN_68088520(undefined4 *param_1,int param_2)

{
  *param_1 = 0x8021d0a8;
  FUN_680d4070(param_1 + 0x22);
  param_1[0x1b] = param_2;
  param_1[0x21] = *(undefined4 *)(param_2 + 0xbd0);
  param_1[0x18] = 0x7f;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((int)param_1 + 0x37) = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  FUN_68096518(param_1 + 0x1c,0xffffffff,0xffffffff,0xffffffff);
  FUN_68094b88(param_1 + 1,0,0,0,0);
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  if (*(char *)(param_1 + 0x25) != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return param_1;
}

