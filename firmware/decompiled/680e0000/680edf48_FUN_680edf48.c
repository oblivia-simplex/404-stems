// FUN_680edf48 @ 0x680edf48 (40 bytes)

void FUN_680edf48(int param_1)

{
  FUN_680ed878(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a78));
  if (*(int **)(param_1 + 0x1a74) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680edf6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1a74) + 0x60))();
  return;
}

