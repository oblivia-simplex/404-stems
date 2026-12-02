// FUN_68087a80 @ 0x68087a80 (96 bytes)

void FUN_68087a80(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 5) + (short)param_2;
  sVar2 = *(short *)(param_1 + 5) + (short)param_4;
  iVar3 = (int)(short)(*(short *)(param_1 + 6) + (short)param_3);
  if (param_3 == param_5) {
                    /* WARNING: Could not recover jumptable at 0x68087aae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,(int)sVar1,iVar3,(int)sVar2);
    return;
  }
  if (param_2 == param_4) {
                    /* WARNING: Could not recover jumptable at 0x68087ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 0x90))();
    return;
  }
  (**(code **)(*(int *)*param_1 + 0x88))
            ((int *)*param_1,(int)sVar1,iVar3,(int)sVar2,
             (int)(short)((short)param_5 + *(short *)(param_1 + 6)));
  return;
}

