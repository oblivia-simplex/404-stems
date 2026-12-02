// FUN_68048f18 @ 0x68048f18 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68048f18(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 3) {
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if ((iVar1 == 6) || (*(int *)(param_1 + 0x1acc) == 4)) {
      return 1;
    }
  }
  else if (param_2 == 2) {
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar1 == 6) {
      return 1;
    }
    if (*(int *)(param_1 + 0x1acc) == 4) {
      return 1;
    }
  }
  else if (param_2 == 1) {
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar1 == 6) {
      iVar1 = FUN_6809f9e0(0x2a);
      uVar2 = 1;
      if (iVar1 != 0) {
        uVar2 = 0x109b;
      }
      return uVar2;
    }
    return 100;
  }
  return 0;
}

