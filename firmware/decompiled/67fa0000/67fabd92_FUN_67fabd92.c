// FUN_67fabd92 @ 0x67fabd92 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fabd92(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  
  uStack_20 = 0;
  uStack_1c = 0x48;
  uStack_18 = 0;
  FUN_67fb3fdc(auStack_14,param_1 + 0x28,8);
  iVar1 = FUN_67fa5708(&uStack_20);
  if (iVar1 < 0) {
    FUN_67fb277e(1,_DAT_67fac0a4,0,1,1,iVar1,1,0x223,0x67fac0a0,param_1 + 0x6c);
  }
  else {
    *(int *)(param_1 + 100) = iVar1;
  }
  return iVar1;
}

