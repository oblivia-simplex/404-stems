// FUN_68080038 @ 0x68080038 (34 bytes)

void FUN_68080038(undefined4 *param_1,short param_2,short param_3)

{
                    /* WARNING: Could not recover jumptable at 0x68080058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0xd4))
            ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)));
  return;
}

