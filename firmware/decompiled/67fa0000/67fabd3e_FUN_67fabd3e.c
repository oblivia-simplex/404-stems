// FUN_67fabd3e @ 0x67fabd3e (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fabd3e(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  uStack_28 = 0;
  FUN_67fb3fdc(auStack_18,param_1 + 0x20,8);
  uStack_24 = 0x40;
  uStack_20 = 1;
  uStack_1c = 1;
  iVar1 = FUN_67fa7468(&uStack_28);
  if (iVar1 < 0) {
    FUN_67fb277e(1,_DAT_67fac0a4,0,1,1,iVar1,1,0x23d,0x67fac0a0,param_1 + 0x6c);
  }
  else {
    *(int *)(param_1 + 0x68) = iVar1;
  }
  return iVar1;
}

