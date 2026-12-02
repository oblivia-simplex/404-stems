// FUN_680f3960 @ 0x680f3960 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680f3960(undefined4 *param_1)

{
  *param_1 = 0x8022346c;
  param_1[0xe] = 0x802235cc;
  param_1[0x68e] = 0x802235e8;
  if (param_1[0x69b] != 0) {
    FUN_6808a910(param_1 + 0xe,5,1);
    param_1[0x69b] = 0;
  }
  FUN_6808a9b8(0x82e01148,param_1 + 0x68e);
  FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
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

