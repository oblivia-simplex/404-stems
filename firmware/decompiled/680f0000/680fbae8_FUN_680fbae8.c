// FUN_680fbae8 @ 0x680fbae8 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fbae8(undefined4 *param_1)

{
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68084548(param_1 + 0xe);
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

