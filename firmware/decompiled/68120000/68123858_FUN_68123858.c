// FUN_68123858 @ 0x68123858 (38 bytes)

void FUN_68123858(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_68142cb8();
    thunk_FUN_680a8768();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x6812387c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  return;
}

