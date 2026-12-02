// FUN_67fb0c30 @ 0x67fb0c30 (46 bytes)

undefined4 FUN_67fb0c30(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_3 + 0x2c) != 0) {
    FUN_67fb085a(param_3,1);
    uVar1 = (**(code **)(param_3 + 0x2c))(param_1,param_2,param_3);
    FUN_67fb0860(param_3,1);
  }
  return uVar1;
}

