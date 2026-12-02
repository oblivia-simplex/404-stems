// FUN_68149248 @ 0x68149248 (98 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68149248(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 != 0) {
    iVar1 = FUN_68020cb8(param_2,0);
    if (iVar1 != 0) {
      return;
    }
    if (param_2 == 0x13) {
      iVar1 = 0x16;
    }
    else {
      iVar2 = FUN_68089928(param_1);
      iVar1 = param_2;
      if (iVar2 != 0) goto LAB_68149290;
    }
    iVar1 = func_0x680899f0(iVar1,param_3,0);
    if (iVar1 != 0) {
      return;
    }
  }
LAB_68149290:
  FUN_6808d878(param_1,0,param_2,param_3);
  _DAT_802496f0 = 0xffff;
  return;
}

