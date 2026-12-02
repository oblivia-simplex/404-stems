// FUN_6807ff48 @ 0x6807ff48 (66 bytes)

int FUN_6807ff48(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = FUN_6809a8a8(param_2);
  local_24 = 0;
  local_20 = 0;
  sVar1 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1);
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,&local_24,(int)sVar1,param_2,uVar2);
  sVar1 = FUN_6809b1f0(&local_24);
  return (int)sVar1;
}

