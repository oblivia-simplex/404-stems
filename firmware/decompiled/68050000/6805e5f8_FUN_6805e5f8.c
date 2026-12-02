// FUN_6805e5f8 @ 0x6805e5f8 (152 bytes)

void FUN_6805e5f8(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = *param_1;
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 4);
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_1 + 0x16);
  FUN_6807f378(param_2 + 0x18,param_1 + 0x18,0xb);
  FUN_6807f378(param_2 + 0x23,param_1 + 0x23,3);
  param_2[0x26] = param_1[0x26];
  param_2[0x27] = param_1[0x27];
  FUN_6807f378(param_2 + 0x28,param_1 + 0x28,8);
  *(undefined2 *)(param_2 + 0x30) = *(undefined2 *)(param_1 + 0x30);
  *(undefined2 *)(param_2 + 0x32) = *(undefined2 *)(param_1 + 0x32);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_1 + 0x3c);
  *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_1 + 0x3e);
  FUN_6807f378(param_2 + 0x40,param_1 + 0x40,8);
  param_2[0x48] = param_1[0x48];
  return;
}

