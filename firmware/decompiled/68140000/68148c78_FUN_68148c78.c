// FUN_68148c78 @ 0x68148c78 (58 bytes)

int FUN_68148c78(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  uStack_20 = 0;
  sVar1 = (**(code **)(*(int *)*param_1 + 0x54))();
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,&uStack_24,(int)sVar1,param_2,param_3);
  sVar1 = FUN_6809b1f0(&uStack_24);
  return (int)sVar1;
}

