// FUN_68130688 @ 0x68130688 (114 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68130688(undefined4 *param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *param_1 = 0x8022ab28;
  param_1[0xe] = 0x8022ac98;
  param_1[0x68e] = 0x8022acb4;
  param_1[0x69b] = &DAT_8022acc4;
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x68e);
  if (-1 < (int)param_1[0x6a9]) {
    FUN_68001e80();
  }
  if (param_1[0x6a0] != 0) {
    FUN_6808a910(param_1 + 0xe,1,1);
    param_1[0x6a0] = 0;
  }
  FUN_680a34e8(0x14);
  FUN_6808aaf0();
  seq_stop_voices();
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,extraout_r3,unaff_r4,unaff_r5);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

