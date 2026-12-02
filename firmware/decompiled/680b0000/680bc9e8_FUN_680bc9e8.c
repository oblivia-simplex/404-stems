// FUN_680bc9e8 @ 0x680bc9e8 (82 bytes)

undefined4 FUN_680bc9e8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 - 0x23U < 2) {
    iVar1 = func_0x68084160(param_1);
    if (iVar1 == 0) {
      uRam805921ec = uRam805921ec ^ 1;
      return 1;
    }
  }
  else if ((param_2 == 0x31) && (iVar1 = func_0x68084160(param_1), iVar1 == 0)) {
    uRam805921ec = uRam805921ec ^ 1;
    FUN_68086860(param_1);
    return 1;
  }
  return 0;
}

