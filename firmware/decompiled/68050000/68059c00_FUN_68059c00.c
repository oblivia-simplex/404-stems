// FUN_68059c00 @ 0x68059c00 (38 bytes)

void FUN_68059c00(undefined4 *param_1,short param_2,short param_3,short param_4)

{
                    /* WARNING: Could not recover jumptable at 0x68059c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x184))
            ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)),
             (int)(short)(param_4 + *(short *)(param_1 + 6)));
  return;
}

