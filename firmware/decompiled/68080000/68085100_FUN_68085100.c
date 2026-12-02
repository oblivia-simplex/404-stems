// FUN_68085100 @ 0x68085100 (50 bytes)

int FUN_68085100(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = -1;
    if (param_2 < 0x2f) {
      return -1;
    }
    if (param_2 < 0x7f) {
      iVar1 = param_2 + 0x21;
    }
  }
  else {
    if (param_1 != 0) {
      return -1;
    }
    iVar1 = -1;
    if (0x2e < param_2) {
      if (param_2 < 0x7f) {
        iVar1 = param_2 - 0x2f;
      }
      return iVar1;
    }
  }
  return iVar1;
}

