// FUN_6815e2c0 @ 0x6815e2c0 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e2c0(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x680] = 0x802227e8;
  param_1[-0xe] = 0x80222668;
  *param_1 = 0x802227cc;
  if (param_1[0x68d] != 0) {
    func_0x68091f78();
    param_1[0x68d] = 0;
  }
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

