// FUN_680bc6b8 @ 0x680bc6b8 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bc6b8(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8021eda0;
  param_1[0xe] = 0x8021ef00;
  param_1[0x68e] = 0x8021ef1c;
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

