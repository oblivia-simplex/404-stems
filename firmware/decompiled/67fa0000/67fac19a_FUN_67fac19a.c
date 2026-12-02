// FUN_67fac19a @ 0x67fac19a (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fac19a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte abStack_18 [4];
  
  iVar1 = func_0x67fb08e8(param_3);
  if (iVar1 == 0) {
    iVar2 = -0x2a;
  }
  else {
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,3,0,0,0,0x67fac0a0,iVar1 + 0x6c);
    iVar2 = FUN_67fab3fe(iVar1,param_1,abStack_18);
    if (-1 < iVar2) {
      iVar3 = iVar1 + (uint)abStack_18[0] * 0x20;
      *(uint *)(iVar3 + 0x344) = *(uint *)(iVar3 + 0x344) & 0xfffffffd;
    }
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,4,0,0,0,0x67fac0a0,iVar1 + 0x6c);
  }
  return iVar2;
}

