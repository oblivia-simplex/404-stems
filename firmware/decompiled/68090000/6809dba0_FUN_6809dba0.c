// FUN_6809dba0 @ 0x6809dba0 (56 bytes)

int FUN_6809dba0(undefined4 *param_1,short param_2,short param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_6809a8a8(param_4);
  sVar1 = (**(code **)(*(int *)*param_1 + 300))
                    ((int *)*param_1,(int)(short)(*(short *)(param_1 + 5) + param_2),
                     (int)(short)(*(short *)(param_1 + 6) + param_3),param_4,uVar2);
  return (int)(short)(sVar1 - (short)param_1[5]);
}

