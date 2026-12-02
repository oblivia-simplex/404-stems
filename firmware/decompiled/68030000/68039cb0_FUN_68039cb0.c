// FUN_68039cb0 @ 0x68039cb0 (30 bytes)

void FUN_68039cb0(int *param_1)

{
  *(undefined1 *)(param_1 + 0x15) = 1;
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
                    /* WARNING: Could not recover jumptable at 0x68039ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}

