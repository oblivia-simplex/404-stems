// FUN_67fb0c0c @ 0x67fb0c0c (36 bytes)

int FUN_67fb0c0c(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char in_CY;
  
  if (in_CY == '\0') {
    if (7 < (int)param_1) {
      param_1 = param_1 - 8;
    }
    iVar1 = FUN_67fa57f6(*(undefined4 *)(param_3 + 0x54),1 << (param_1 & 0xff));
    if (-1 < iVar1) {
      return 0;
    }
  }
  else {
    iVar1 = -0x11;
  }
  return iVar1;
}

