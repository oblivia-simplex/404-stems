// FUN_67fb0c8c @ 0x67fb0c8c (94 bytes)

int FUN_67fb0c8c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  
  iVar1 = -0x11;
  if (*(int *)(param_1 + 0x10) < 0) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    if (*(int *)(param_3 + 0x28) < 1) {
      return -0x11;
    }
    iVar2 = *(int *)(param_3 + 0x28) * *(int *)(param_1 + 0x14);
  }
  if ((-1 < iVar2) &&
     (iStack_18 = param_4, iVar1 = FUN_67fb08f0(&iStack_18,param_1,param_2,param_3), -1 < iVar1)) {
    *(int *)(iStack_18 + 0xc) = iVar2;
    iVar1 = FUN_67fb10f2(iStack_18,param_3);
    if (-1 < iVar1) {
      FUN_67fb0860(param_3,0);
      return 0;
    }
    FUN_67fb09e8(iStack_18,param_3);
    FUN_67fb0860(param_3,0);
  }
  return iVar1;
}

