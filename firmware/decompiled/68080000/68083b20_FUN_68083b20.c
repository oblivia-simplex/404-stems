// FUN_68083b20 @ 0x68083b20 (52 bytes)

int FUN_68083b20(undefined4 *param_1,short param_2,short param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_6809a8a8(param_4);
  sVar1 = (**(code **)(*(int *)*param_1 + 0x140))
                    ((int *)*param_1,(int)(short)(*(short *)(param_1 + 5) + param_2),
                     (int)(short)(*(short *)(param_1 + 6) + param_3),param_4,uVar2);
  return (int)sVar1;
}

