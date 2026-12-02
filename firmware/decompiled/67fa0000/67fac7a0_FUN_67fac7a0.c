// FUN_67fac7a0 @ 0x67fac7a0 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fac7a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == -0x65) {
    uVar2 = FUN_67faae14(param_1);
    return uVar2;
  }
  if (iVar1 < -100) {
    if (iVar1 == -200) {
      uVar2 = FUN_67faaaf8(param_1);
      return uVar2;
    }
    if (iVar1 == -0x66) {
      return 0xfffffff7;
    }
  }
  else {
    if (iVar1 == -100) {
      uVar2 = FUN_67fab006(param_1);
      return uVar2;
    }
    if (iVar1 == -1) {
      uVar2 = FUN_67fab140(param_1);
      return uVar2;
    }
  }
  FUN_67fb277e(1,_DAT_67fac8a0,0,2,1,0xffffffef,1,0x94b,_DAT_67fac8a0 + -4,param_1 + 0x6c);
  return 0xffffffef;
}

