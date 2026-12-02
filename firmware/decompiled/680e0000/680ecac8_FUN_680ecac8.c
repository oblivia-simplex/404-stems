// FUN_680ecac8 @ 0x680ecac8 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ecac8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x802227f8;
  param_1[0x68e] = 0x80222974;
  param_1[0xe] = 0x80222958;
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

