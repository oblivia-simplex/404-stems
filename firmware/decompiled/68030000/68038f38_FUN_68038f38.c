// FUN_68038f38 @ 0x68038f38 (62 bytes)

void FUN_68038f38(int param_1)

{
  if (*(int *)(param_1 + 0x24) < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    thunk_FUN_680a8768(*(int *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(int *)(param_1 + 0x24) < 0) goto LAB_68038f5c;
  }
  thunk_FUN_680a4698();
LAB_68038f5c:
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

