// FUN_68132cc8 @ 0x68132cc8 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68132cc8(undefined4 *param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  *param_1 = 0x8022b07c;
  param_1[0xe] = 0x8022b1ec;
  param_1[0x68e] = 0x8022b208;
  param_1[0x69b] = 0x8022b218;
  FUN_68094880(param_1,0x22);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68076458(param_1[0x6d3],0,_DAT_805924dc);
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

