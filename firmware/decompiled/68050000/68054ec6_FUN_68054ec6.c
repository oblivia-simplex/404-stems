// FUN_68054ec6 @ 0x68054ec6 (48 bytes)

void FUN_68054ec6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  int local_18;
  
  local_18 = param_4;
  iVar1 = FUN_6805f230(param_1,param_3,&local_18);
  if (iVar1 == 0) {
    FUN_6807f378(*(int *)(local_18 + 8) + param_4,param_2,param_5);
    FUN_6805f280(param_1,local_18);
  }
  return;
}

