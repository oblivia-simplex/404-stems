// FUN_68126af0 @ 0x68126af0 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68126af0(undefined4 *param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  *param_1 = 0x80229f38;
  param_1[0xe] = 0x8022a098;
  param_1[0x68e] = 0x8022a0b4;
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_680a2af0();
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

