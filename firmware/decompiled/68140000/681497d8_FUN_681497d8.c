// FUN_681497d8 @ 0x681497d8 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681497d8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022ce5c;
  param_1[0xe] = 0x8022cfbc;
  param_1[0x68e] = 0x8022cfd8;
  iVar1 = FUN_680a4788();
  if ((((iVar1 == 0) || (_DAT_805925a4 == 1)) &&
      (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 < 1)) &&
     ((iVar1 = FUN_680839b0(0x82e0d660), iVar1 == 0 && (_DAT_805925a4 != 3)))) {
    FUN_6808a8c0(param_1,0);
    iVar1 = FUN_68092318(param_1);
  }
  else {
    iVar1 = FUN_68092318(param_1);
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

