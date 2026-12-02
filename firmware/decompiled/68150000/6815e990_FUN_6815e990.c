// FUN_6815e990 @ 0x6815e990 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e990(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x680] = 0x80226414;
  param_1[-0xe] = 0x80226294;
  *param_1 = 0x802263f8;
  if (param_1[0x68d] != 0) {
    func_0x68091f78();
    param_1[0x68d] = 0;
  }
  FUN_680a2b58();
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

