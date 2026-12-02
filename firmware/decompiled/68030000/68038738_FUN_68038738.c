// FUN_68038738 @ 0x68038738 (72 bytes)

void FUN_68038738(int *param_1)

{
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  (**(code **)(*param_1 + 0x14))(param_1);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    FUN_681455c8(param_1[1]);
  }
  *(undefined1 *)(param_1 + 4) = uRam80d08e19;
  (**(code **)(*param_1 + 8))(param_1);
                    /* WARNING: Could not recover jumptable at 0x6803877e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}

