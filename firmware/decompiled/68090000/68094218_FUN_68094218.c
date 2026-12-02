// FUN_68094218 @ 0x68094218 (38 bytes)

void FUN_68094218(undefined4 *param_1)

{
  short sVar1;
  
  if (*(short *)(param_1 + 0x29) < 1) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x29) + -1;
  *(short *)(param_1 + 0x29) = sVar1;
                    /* WARNING: Could not recover jumptable at 0x6809423c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1 + sVar1 * 2 + 9);
  return;
}

