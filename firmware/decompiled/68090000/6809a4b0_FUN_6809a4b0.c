// FUN_6809a4b0 @ 0x6809a4b0 (62 bytes)

int FUN_6809a4b0(undefined4 *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  sVar1 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_6809a8a8(param_2);
    local_20 = 0;
    local_1c = 0;
    (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,&local_20,0xffffffff,param_2,uVar2);
    sVar1 = FUN_6809b1f0(&local_20);
  }
  return (int)sVar1;
}

