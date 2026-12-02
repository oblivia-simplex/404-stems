// FUN_67fb08be @ 0x67fb08be (30 bytes)

int FUN_67fb08be(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) < 1) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_67fa5790();
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 8) = 0;
      return 0;
    }
  }
  return iVar1;
}

