// FUN_67fac21a @ 0x67fac21a (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fac21a(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte abStack_18 [4];
  
  iVar1 = func_0x67fb08e8(param_2);
  if (iVar1 == 0) {
    iVar2 = -0x2a;
  }
  else {
    iVar3 = iVar1 + 0x6c;
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,5,0,0,0,0x67fac0a0,iVar3);
    if (*(int *)(iVar1 + 0x78) == 0) {
      iVar2 = 0;
    }
    else if (*(int *)(iVar1 + 0x78) == param_1) {
      iVar2 = FUN_67fab3fe(iVar1,*(undefined4 *)(param_1 + 8),abStack_18);
      if (-1 < iVar2) {
        iVar1 = iVar1 + (uint)abStack_18[0] * 0x20;
        *(uint *)(iVar1 + 0x344) = *(uint *)(iVar1 + 0x344) | 1;
      }
    }
    else {
      iVar2 = -0x11;
      FUN_67fb277e(1,_DAT_67fac4c0,0,2,1,0xffffffef,1,0x6b2,0x67fac0a0,iVar3);
    }
    FUN_67fb277e(1,_DAT_67fac4c0,0,4,6,0,0,0,0x67fac0a0,iVar3);
  }
  return iVar2;
}

