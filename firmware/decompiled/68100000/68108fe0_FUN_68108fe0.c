// FUN_68108fe0 @ 0x68108fe0 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68108fe0(undefined4 *param_1)

{
  *param_1 = 0x80226294;
  param_1[0xe] = 0x802263f8;
  param_1[0x68e] = 0x80226414;
  if (param_1[0x69b] != 0) {
    func_0x68091f78(param_1 + 0xe);
    param_1[0x69b] = 0;
  }
  FUN_680a2b58();
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

