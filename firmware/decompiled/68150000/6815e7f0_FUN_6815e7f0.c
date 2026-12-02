// FUN_6815e7f0 @ 0x6815e7f0 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815e7f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80224a04;
  *param_1 = 0x80224b74;
  param_1[0x680] = 0x80224b90;
  param_1[0x68d] = 0x80224ba0;
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  *(undefined1 *)(param_1 + 0x697) = 0;
  FUN_680a2b80(0x82e01144,0x34,0,0);
  _DAT_805924d8 = 0;
  *puVar1 = 0x80223ae8;
  param_1[0x680] = 0x80223c64;
  *param_1 = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68084548(param_1);
  *puVar1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + -0xc) = 0;
  return puVar1;
}

