// FUN_68104868 @ 0x68104868 (24 bytes)

void FUN_68104868(int param_1)

{
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

