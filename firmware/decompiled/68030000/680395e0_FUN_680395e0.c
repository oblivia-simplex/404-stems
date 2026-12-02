// FUN_680395e0 @ 0x680395e0 (26 bytes)

void FUN_680395e0(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x21] = *(int *)(param_1[0x1b] + 0xbd0);
                    /* WARNING: Could not recover jumptable at 0x680395f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))();
  return;
}

