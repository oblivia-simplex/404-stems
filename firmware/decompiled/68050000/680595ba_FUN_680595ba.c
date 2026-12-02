// FUN_680595ba @ 0x680595ba (112 bytes)

int FUN_680595ba(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_18;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    local_18 = param_4;
    iVar1 = FUN_68059be8(param_1,&local_18);
    if (iVar1 == 0) {
      iVar1 = FUN_68059a06(local_18,param_2,param_4);
      if (iVar1 == 0) {
        return 0x12;
      }
      iVar1 = FUN_68058a9a(*(undefined4 *)(local_18 + 4),param_1);
      if (iVar1 == 0) {
        uVar2 = FUN_68059a1c(local_18,param_2,param_3,param_4);
        uVar3 = FUN_680591b8(local_18,param_2,param_4);
        uVar2 = FUN_680599e4(local_18,uVar2,param_4);
        iVar1 = FUN_680587c6(*(undefined4 *)(local_18 + 4),uVar3,uVar2);
      }
    }
    return iVar1;
  }
  return 1;
}

