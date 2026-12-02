// FUN_6815e358 @ 0x6815e358 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e358(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80222958;
  param_1[-0xe] = 0x802227f8;
  param_1[0x680] = 0x80222974;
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

