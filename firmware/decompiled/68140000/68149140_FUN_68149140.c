// FUN_68149140 @ 0x68149140 (128 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68149140(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 != 0) {
    iVar1 = FUN_68089928(param_1);
    if (iVar1 != 0) goto LAB_681491aa;
    iVar1 = FUN_68020cb8(param_2,1);
    if (iVar1 != 0) {
      return;
    }
    if (param_2 == 0x13) {
      iVar1 = func_0x680899f0(0x16,param_3,1);
    }
    else {
      iVar1 = FUN_68089928(param_1);
      if (iVar1 != 0) goto LAB_68149198;
      iVar1 = func_0x680899f0(param_2,param_3,1);
    }
    if (iVar1 != 0) {
      return;
    }
  }
LAB_68149198:
  iVar1 = FUN_680898c8(param_1,1,param_2);
  if (iVar1 != 0) {
    return;
  }
LAB_681491aa:
  FUN_6808d878(param_1,1,param_2,param_3);
  _DAT_802496f0 = 0xffff;
  return;
}

