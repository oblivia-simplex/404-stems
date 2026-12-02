// FUN_6810aa68 @ 0x6810aa68 (24 bytes)

void FUN_6810aa68(int param_1)

{
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

