// FUN_68058738 @ 0x68058738 (72 bytes)

int FUN_68058738(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;
  
  if (((param_2 == 0) || (param_4 == 0)) || (param_5 == (undefined4 *)0x0)) {
    iVar2 = 1;
  }
  else {
    local_24 = param_4;
    iVar2 = FUN_68058c5e(param_1,&local_24,param_3,param_4,param_3);
    iVar1 = local_24;
    if (iVar2 == 0) {
      *param_5 = 0;
      uVar3 = (**(code **)(*(int *)(local_24 + 0x10) + 0x14))
                        (param_1,param_2,param_3,param_4,param_5);
      iVar2 = FUN_68058b96(iVar1,uVar3);
    }
  }
  return iVar2;
}

