// FUN_68126950 @ 0x68126950 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68126950(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  *param_1 = 0x80229dac;
  param_1[0xe] = 0x80229f0c;
  param_1[0x68e] = 0x80229f28;
  uVar1 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  FUN_680a6c40(4,uVar1);
  _DAT_802496f0 = _DAT_802496f0 | 2;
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

