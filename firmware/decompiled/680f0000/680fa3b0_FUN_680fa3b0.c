// FUN_680fa3b0 @ 0x680fa3b0 (48 bytes)

void FUN_680fa3b0(int *param_1)

{
  param_1[0x695] = -1;
  *(undefined1 *)(param_1 + 0x696) = 0;
  (**(code **)(*param_1 + 0x11c))(param_1);
                    /* WARNING: Could not recover jumptable at 0x680393d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc4))();
  return;
}

