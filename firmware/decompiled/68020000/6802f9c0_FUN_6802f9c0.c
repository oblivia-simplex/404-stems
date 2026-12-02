// FUN_6802f9c0 @ 0x6802f9c0 (24 bytes)

void FUN_6802f9c0(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))(param_1);
                    /* WARNING: Could not recover jumptable at 0x6802f9d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1);
  return;
}

