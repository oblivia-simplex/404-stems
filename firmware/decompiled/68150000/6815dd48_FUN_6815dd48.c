// FUN_6815dd48 @ 0x6815dd48 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815dd48(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x802207bc;
  param_1[-0xe] = 0x8022065c;
  param_1[0x680] = 0x802207d8;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x680);
  post_cmd(0xe,1,0);
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

