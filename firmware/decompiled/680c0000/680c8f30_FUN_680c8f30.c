// FUN_680c8f30 @ 0x680c8f30 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680c8f30(undefined4 *param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  *param_1 = 0x8021fd10;
  param_1[0x68e] = 0x8021fe8c;
  param_1[0xe] = 0x8021fe70;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,extraout_r3,unaff_r4);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

