// FUN_6805962e @ 0x6805962e (142 bytes)

int FUN_6805962e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;
  
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == (undefined4 *)0x0)) {
    iVar1 = 1;
  }
  else {
    local_28 = param_3;
    local_24 = param_4;
    iVar1 = FUN_68059be8(param_1,&local_28);
    if (iVar1 == 0) {
      iVar1 = FUN_68059a06(local_28,param_2,param_4);
      if (iVar1 == 0) {
        iVar1 = 0x12;
      }
      else {
        iVar1 = FUN_68058a9a(*(undefined4 *)(local_28 + 4),param_1);
        if (iVar1 == 0) {
          uVar2 = FUN_68059a1c(local_28,param_2,param_3,param_4);
          uVar3 = FUN_680591b8(local_28,param_2,param_4);
          uVar2 = FUN_680599e4(local_28,uVar2,param_4);
          local_24 = 0;
          iVar1 = FUN_680587fa(*(undefined4 *)(local_28 + 4),uVar3,uVar2,&local_24);
          uVar2 = FUN_680591de(local_28,local_24,param_4);
          *param_5 = uVar2;
        }
      }
    }
  }
  return iVar1;
}

