// FUN_680bf820 @ 0x680bf820 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680bf820(undefined4 *param_1)

{
  *param_1 = 0x8021f0b4;
  param_1[0xe] = 0x8021f224;
  param_1[0x68e] = 0x8021f240;
  param_1[0x69b] = 0x8021f250;
  post_cmd(0xe,1,0);
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  _DAT_802496f0 = 0xffff;
  uRam80591b5d = 0;
  FUN_680a29c8(0x833b8504);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  _DAT_80591b60 = 0;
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

