// FUN_680ec770 @ 0x680ec770 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680ec770(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  *param_1 = 0x80222668;
  uVar1 = 0x802227cc;
  param_1[0xe] = 0x802227cc;
  param_1[0x68e] = 0x802227e8;
  if (param_1[0x69b] != 0) {
    func_0x68091f78(param_1 + 0xe);
    param_1[0x69b] = 0;
    uVar1 = extraout_r3;
  }
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,uVar1,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

