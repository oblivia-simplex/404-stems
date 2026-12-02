// thunk_FUN_68057e7c @ 0x67ffa4b0 (4 bytes)

int thunk_FUN_68057e7c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_68053ff0();
  if (iVar1 == 0) {
    iVar1 = FUN_68057a46(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_68054008(param_1);
      return iVar1;
    }
    FUN_68054008(param_1);
  }
  return iVar1;
}

