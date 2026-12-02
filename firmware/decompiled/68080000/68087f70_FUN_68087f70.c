// FUN_68087f70 @ 0x68087f70 (52 bytes)

void FUN_68087f70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_6809a8a8(param_3);
  sVar1 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1);
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,param_2,(int)sVar1,param_3,uVar2);
  return;
}

