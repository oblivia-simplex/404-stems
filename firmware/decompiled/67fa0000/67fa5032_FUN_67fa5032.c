// FUN_67fa5032 @ 0x67fa5032 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa5032(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_10;
  
  iStack_10 = param_4;
  FUN_67fb085a(_DAT_67fa5424,0);
  iVar1 = FUN_67fa4c32(param_1,0,&iStack_10);
  if (iVar1 < 0) {
    FUN_67fb0860(_DAT_67fa5424,0);
  }
  else {
    *(undefined4 *)(iStack_10 + 0x10) = 0;
    FUN_67fb0860(_DAT_67fa5424,0);
    iVar1 = FUN_67fa4f5e(iStack_10,param_2);
  }
  return iVar1;
}

