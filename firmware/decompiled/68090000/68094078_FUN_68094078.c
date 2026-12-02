// FUN_68094078 @ 0x68094078 (34 bytes)

void FUN_68094078(undefined4 *param_1,short param_2,short param_3)

{
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x130))
            ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)));
  return;
}

