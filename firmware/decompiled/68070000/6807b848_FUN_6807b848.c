// FUN_6807b848 @ 0x6807b848 (56 bytes)

undefined4 FUN_6807b848(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (param_3 == 1) {
      *param_1 = param_2;
      iVar1 = FUN_6807f41c(param_2);
    }
    else {
      if (param_3 != 2) {
        return 10;
      }
      *param_1 = param_2;
      iVar1 = FUN_6807f4ea(param_2);
      iVar1 = iVar1 << 1;
    }
    param_1[1] = param_2 + iVar1;
    param_1[2] = param_3;
    return 0;
  }
  return 10;
}

