// FUN_68088860 @ 0x68088860 (36 bytes)

void FUN_68088860(undefined4 *param_1,short param_2,short param_3,int param_4)

{
                    /* WARNING: Could not recover jumptable at 0x68088882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 100))
            ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)),param_4 + 4);
  return;
}

