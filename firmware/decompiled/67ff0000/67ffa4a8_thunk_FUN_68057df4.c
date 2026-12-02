// thunk_FUN_68057df4 @ 0x67ffa4a8 (4 bytes)

int thunk_FUN_68057df4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_68053ff0();
  if (iVar1 == 0) {
    iVar1 = FUN_68057848(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_68054008(param_1);
      return iVar1;
    }
    FUN_68054008(param_1);
  }
  return iVar1;
}

