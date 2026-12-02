// FUN_68084220 @ 0x68084220 (40 bytes)

void FUN_68084220(undefined4 *param_1,short param_2,short param_3,int param_4)

{
  if (param_4 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x68084246. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 100))
            ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)));
  return;
}

