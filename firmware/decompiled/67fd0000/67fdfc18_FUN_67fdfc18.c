// FUN_67fdfc18 @ 0x67fdfc18 (74 bytes)

int FUN_67fdfc18(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0x29 || param_2 == 0x22) {
    iVar1 = *(int *)(param_2 * 4 + -0x7fe537d0) / 2;
    if (iVar1 < param_3) {
      return iVar1;
    }
  }
  else {
    iVar1 = *(int *)(param_2 * 4 + -0x7fe537d0);
    if (iVar1 < param_3) {
      return iVar1;
    }
  }
  iVar1 = *(int *)(param_2 * 4 + -0x7fe52e04);
  if (param_3 < iVar1) {
    param_3 = iVar1;
  }
  return param_3;
}

