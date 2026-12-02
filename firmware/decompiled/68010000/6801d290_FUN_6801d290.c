// FUN_6801d290 @ 0x6801d290 (160 bytes)

undefined4 FUN_6801d290(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_6809f9e0(1);
    if (iVar1 != 0) {
      return 1;
    }
LAB_6801d2d4:
    iVar1 = FUN_6809f9e0(2);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1 == 3) goto LAB_6801d2e0;
    iVar1 = FUN_6809f9e0(3);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1 != 4) goto LAB_6801d2e0;
    iVar1 = FUN_6809f9e0(5);
    if (iVar1 != 0) {
      return 1;
    }
  }
  else {
    iVar1 = FUN_6809f9e0(0);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1 == 1) goto LAB_6801d2d4;
    iVar1 = FUN_6809f9e0(1);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1 != 2) goto LAB_6801d2d4;
    iVar1 = FUN_6809f9e0(3);
    if (iVar1 != 0) {
      return 1;
    }
LAB_6801d2e0:
    iVar1 = FUN_6809f9e0(4);
    if (iVar1 != 0) {
      return 1;
    }
    if (param_1 != 5) {
      iVar1 = FUN_6809f9e0(5);
      if (iVar1 != 0) {
        return 1;
      }
      if (param_1 == 6) goto LAB_6801d324;
    }
  }
  iVar1 = FUN_6809f9e0(6);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_1 == 7) {
    return 0;
  }
LAB_6801d324:
  iVar1 = FUN_6809f9e0(7);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}

