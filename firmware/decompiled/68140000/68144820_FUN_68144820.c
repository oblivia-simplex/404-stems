// FUN_68144820 @ 0x68144820 (20 bytes)

void FUN_68144820(int param_1)

{
  if (*(char *)(param_1 + 0x39) != '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x68144832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x254) + 0xc))();
  return;
}

