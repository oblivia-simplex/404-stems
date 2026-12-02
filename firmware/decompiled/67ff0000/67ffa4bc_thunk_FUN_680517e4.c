// thunk_FUN_680517e4 @ 0x67ffa4bc (4 bytes)

int thunk_FUN_680517e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_6805dca2();
  if (iVar1 == 0) {
    iVar1 = FUN_68051464(param_1,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_6805dcbe(param_1);
      return iVar1;
    }
    FUN_6805dcbe(param_1);
  }
  return iVar1;
}

