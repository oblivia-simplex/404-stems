// FUN_680517b8 @ 0x680517b8 (44 bytes)

int FUN_680517b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_6805dca2();
  if (iVar1 == 0) {
    iVar1 = FUN_6805143c(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_6805dcbe(param_1);
      return iVar1;
    }
    FUN_6805dcbe(param_1);
  }
  return iVar1;
}

