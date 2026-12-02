// FUN_67fb1012 @ 0x67fb1012 (108 bytes)

int FUN_67fb1012(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_67fb085a(param_2,0);
  FUN_67fb3e4c(param_2 + 0xc,param_1,0x30);
  FUN_67fb0860(param_2,0);
  iVar1 = FUN_67fb0ea6(param_2,0);
  if (-1 < iVar1) {
    FUN_67fb085a(param_2,0);
    while (iVar1 = FUN_67fb10dc(param_2 + 0x4c), iVar1 != 0) {
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20) = 0xffffffbe;
      *(undefined1 *)(iVar1 + 0x14) = 2;
    }
    *(undefined4 *)(param_2 + 0x6c) = 0;
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x74) = 0;
    *(undefined4 *)(param_2 + 0x70) = 0;
    FUN_67fb0860(param_2,0);
    iVar1 = 0;
  }
  return iVar1;
}

