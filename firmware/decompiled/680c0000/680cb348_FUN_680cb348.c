// FUN_680cb348 @ 0x680cb348 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cb348(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022065c;
  param_1[0x68e] = 0x802207d8;
  param_1[0xe] = 0x802207bc;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x68e);
  post_cmd(0xe,1,0);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

