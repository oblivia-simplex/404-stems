// FUN_67fb848a @ 0x67fb848a (66 bytes)

int FUN_67fb848a(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    iVar1 = *(int *)(param_1 + 0x18);
  }
  else {
    if (param_2 == 0) {
      param_2 = 600;
    }
    if (599 < param_2) {
      return param_2;
    }
    while (iVar1 = param_2, iVar1 < 600) {
      if (299 < iVar1) {
        return iVar1 << 1;
      }
      if (0x95 < iVar1) {
        return iVar1 << 2;
      }
      param_2 = iVar1 << 4;
      if (0x4a < iVar1) {
        return iVar1 << 3;
      }
    }
  }
  return iVar1;
}

