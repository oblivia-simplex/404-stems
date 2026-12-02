// FUN_68119148 @ 0x68119148 (38 bytes)

void FUN_68119148(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_68142cb8();
    thunk_FUN_680a8768();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x6811916c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  return;
}

