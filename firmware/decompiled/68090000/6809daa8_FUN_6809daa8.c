// FUN_6809daa8 @ 0x6809daa8 (46 bytes)

void FUN_6809daa8(undefined4 *param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_4 < param_2) {
    iVar1 = param_4;
    param_4 = param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x6809dad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x8c))
            ((int *)*param_1,(int)(short)((short)iVar1 + *(short *)(param_1 + 5)),
             (int)(short)(param_3 + *(short *)(param_1 + 6)),
             (int)(short)(*(short *)(param_1 + 5) + (short)param_4));
  return;
}

