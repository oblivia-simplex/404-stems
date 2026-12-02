// FUN_6815e230 @ 0x6815e230 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e230(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80221c60;
  param_1[0x680] = 0x80221c7c;
  param_1[-0xe] = 0x80221af0;
  param_1[0x68d] = 0x80221c8c;
  post_cmd(0xe,1,0);
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

