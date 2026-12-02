// FUN_680386c0 @ 0x680386c0 (54 bytes)

void FUN_680386c0(int *param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    (**(code **)(*param_1 + 0x18))(param_1);
    *(undefined1 *)(param_1 + 6) = 1;
    FUN_681455c8(param_1[1]);
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if (-1 < (int)(param_2 << 0x1d)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680386f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x24))(param_1);
  return;
}

