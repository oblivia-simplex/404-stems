// FUN_68126b78 @ 0x68126b78 (24 bytes)

void FUN_68126b78(int param_1)

{
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

