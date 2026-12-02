// FUN_67fa545c @ 0x67fa545c (220 bytes)

int FUN_67fa545c(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_67fa4c10();
  if (iVar2 == 0) {
    return -0x19;
  }
  FUN_67fb085a(DAT_67fa56b8,0);
  piVar1 = DAT_67fa56bc;
  uVar3 = param_1 & 0xf;
  if (uVar3 == 1) {
    if ((0 < *DAT_67fa56bc) && (-1 < (int)(param_1 << 0x10))) {
      iVar2 = -0x41;
LAB_67fa5504:
      FUN_67fb0860(DAT_67fa56b8,0);
      return iVar2;
    }
    FUN_67fb0860(DAT_67fa56b8,0);
    FUN_67fb085a(DAT_67fa56b8,1);
    FUN_67fa53d8(0xffffffff);
    FUN_67fa53d8(0xffffffff,1);
    FUN_67fb085a(DAT_67fa56b8,0);
    FUN_67fb0860(DAT_67fa56b8,0);
    FUN_67fa53d8(0xfffffffe);
    iVar2 = FUN_67fa53d8(0xfffffffe,0);
    FUN_67fb0860(DAT_67fa56b8,1);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    if (uVar3 == 2) {
      if (*DAT_67fa56bc == 0x7fffffff) {
        iVar2 = -0x2b;
        goto LAB_67fa5504;
      }
      *DAT_67fa56bc = *DAT_67fa56bc + 1;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    else if (uVar3 == 3) {
      if (0 < *(int *)(iVar2 + 8)) {
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
        *piVar1 = *piVar1 + -1;
      }
    }
    else if (uVar3 != 4) {
      iVar2 = -0x11;
      goto LAB_67fa5504;
    }
    FUN_67fb0860(DAT_67fa56b8,0);
  }
  return *piVar1;
}

