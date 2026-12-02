// FUN_68051814 @ 0x68051814 (132 bytes)

void FUN_68051814(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  param_2[1] = *(undefined2 *)(param_1 + 0xc);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(param_1 + 0xb);
  param_2[3] = *(undefined2 *)(param_1 + 0xe);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 0x6c);
  param_2[8] = *(undefined2 *)(param_1 + 0x14);
  param_2[9] = *(undefined2 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x24);
  FUN_6807f378(param_2 + 0xe,param_1 + 0x29,0xb);
  *(undefined1 *)((int)param_2 + 0x27) = *(undefined1 *)(param_1 + 0x22);
  FUN_6807f378(param_2 + 0x14,param_1 + 0x34,8);
  *(undefined1 *)(param_2 + 0x18) = *(undefined1 *)(param_1 + 0x23);
  *(undefined1 *)((int)param_2 + 0x31) = *(undefined1 *)(param_1 + 0x28);
  param_2[0x19] = *(undefined2 *)(param_1 + 0x40);
  *(undefined4 *)(param_2 + 0x1a) = *(undefined4 *)(param_1 + 0x44);
  param_2[0x1c] = *(undefined2 *)(param_1 + 0x42);
  param_2[0x1d] = *(undefined2 *)(param_1 + 0x48);
  param_2[0x1e] = *(undefined2 *)(param_1 + 0x4a);
  return;
}

