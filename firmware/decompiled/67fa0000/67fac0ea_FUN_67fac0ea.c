// FUN_67fac0ea @ 0x67fac0ea (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fac0ea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte abStack_20 [8];
  
  iVar1 = func_0x67fb08e8(param_3);
  if (iVar1 == 0) {
    iVar2 = -0x2a;
  }
  else {
    iVar3 = iVar1 + 0x6c;
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,1,0,0,0,0x67fac0a0,iVar3);
    if ((int)((uint)*(byte *)(iVar1 + 0x98) << 0x1e) < 0) {
      iVar2 = FUN_67fab3fe(iVar1,param_1,abStack_20);
      if (-1 < iVar2) {
        iVar1 = iVar1 + (uint)abStack_20[0] * 0x20;
        *(uint *)(iVar1 + 0x344) = *(uint *)(iVar1 + 0x344) | 2;
      }
    }
    else {
      iVar2 = -0x3a;
      FUN_67fb277e(1,_DAT_67fac4c0,0,2,5,0xffffffc6,1,0x64e,0x67fac0a0,iVar3);
    }
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,2,0,0,0,0x67fac0a0,iVar3);
  }
  return iVar2;
}

