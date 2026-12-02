// FUN_67fac674 @ 0x67fac674 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fac674(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == -0x68) {
    uVar1 = FUN_67fa96ae();
    return uVar1;
  }
  if (iVar2 < -0x67) {
    if (iVar2 == -0xc9) {
      uVar1 = FUN_67fa9468();
      return uVar1;
    }
    if (iVar2 == -200) {
      uVar1 = FUN_67fa94fa();
      return uVar1;
    }
    if (iVar2 == -0x6a) {
      uVar1 = FUN_67fa95d8();
      return uVar1;
    }
    if (iVar2 == -0x69) {
      return 0xfffffff7;
    }
  }
  else {
    if (iVar2 == -0x67) {
      return 0xfffffff7;
    }
    if (iVar2 == -2) {
      uVar1 = FUN_67fa97cc();
      return uVar1;
    }
    if (iVar2 == -1) {
      uVar1 = FUN_67fa98d8();
      return uVar1;
    }
  }
  FUN_67fb277e(1,_DAT_67fac8a0,0,2,1,0xffffffef,1,0x8b2,_DAT_67fac8a0 + -4,param_1 + 0x6c);
  return 0xffffffef;
}

