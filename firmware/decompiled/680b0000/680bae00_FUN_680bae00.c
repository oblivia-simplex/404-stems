// FUN_680bae00 @ 0x680bae00 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bae00(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8021e8fc;
  param_1[0x68e] = 0x8021ea78;
  param_1[0xe] = 0x8021ea5c;
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_68092318();
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

