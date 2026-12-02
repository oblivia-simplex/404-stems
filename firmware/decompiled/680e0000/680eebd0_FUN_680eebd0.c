// FUN_680eebd0 @ 0x680eebd0 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680eebd0(undefined4 *param_1)

{
  *param_1 = 0x80222b18;
  param_1[0xe] = 0x80222c78;
  param_1[0x68e] = 0x80222c94;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68094880(param_1,0x22);
  _DAT_802496f0 = 0xffff;
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  FUN_68087220();
  _DAT_80bcd200 = 0;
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

