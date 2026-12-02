// thunk_FUN_68057e20 @ 0x67ffa4ac (4 bytes)

int thunk_FUN_68057e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_68053ff0();
  if (iVar1 == 0) {
    iVar1 = FUN_6805789e(param_1,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_68054008(param_1);
      return iVar1;
    }
    FUN_68054008(param_1);
  }
  return iVar1;
}

