// FUN_680c9188 @ 0x680c9188 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680c9188(undefined4 *param_1)

{
  *param_1 = 0x8021fe9c;
  param_1[0xe] = 0x8021fffc;
  param_1[0x68e] = 0x80220018;
  FUN_6808a9b8(0x82e01148,param_1 + 0x68e);
  FUN_680a2b80(0x82e01144,0x34,0,0);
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

