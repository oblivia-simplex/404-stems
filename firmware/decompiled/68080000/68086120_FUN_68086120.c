// FUN_68086120 @ 0x68086120 (120 bytes)

void FUN_68086120(undefined4 *param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(param_1 + 5) + (short)*param_2;
  sVar2 = *(short *)(param_1 + 5) + (short)*param_3;
  iVar3 = (int)(short)((short)param_2[1] + (short)param_1[6]);
  if ((param_2[1] & 0xffff) == (param_3[1] & 0xffff)) {
                    /* WARNING: Could not recover jumptable at 0x6808615c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,(int)sVar1,iVar3,(int)sVar2);
    return;
  }
  if ((*param_2 & 0xffff) == (*param_3 & 0xffff)) {
                    /* WARNING: Could not recover jumptable at 0x68086180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 0x90))();
    return;
  }
  (**(code **)(*(int *)*param_1 + 0x88))
            ((int *)*param_1,(int)sVar1,iVar3,(int)sVar2,
             (int)(short)((short)param_1[6] + (short)param_3[1]));
  return;
}

