// FUN_68054d04 @ 0x68054d04 (40 bytes)

int FUN_68054d04(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  int iVar1;
  int local_18;
  
  local_18 = param_4;
  iVar1 = FUN_6805f230(param_1,param_3,&local_18);
  if (iVar1 == 0) {
    FUN_6807f378(param_2,*(int *)(local_18 + 8) + param_4,param_5);
    iVar1 = 0;
  }
  return iVar1;
}

