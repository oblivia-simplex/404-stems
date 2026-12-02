// FUN_68148b68 @ 0x68148b68 (52 bytes)

int FUN_68148b68(undefined4 *param_1,short param_2,short param_3,undefined4 param_4,
                undefined4 param_5)

{
  short sVar1;
  
  sVar1 = (**(code **)(*(int *)*param_1 + 300))
                    ((int *)*param_1,(int)(short)(param_2 + *(short *)(param_1 + 5)),
                     (int)(short)(param_3 + *(short *)(param_1 + 6)),param_4,param_5);
  return (int)(short)(sVar1 - (short)param_1[5]);
}

