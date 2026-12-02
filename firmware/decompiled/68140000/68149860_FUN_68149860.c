// FUN_68149860 @ 0x68149860 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68149860(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  *param_1 = 0x8022ce5c;
  param_1[0xe] = 0x8022cfbc;
  param_1[0x68e] = 0x8022cfd8;
  iVar1 = FUN_680a4788();
  if ((((iVar1 == 0) || (uVar2 = extraout_r3, _DAT_805925a4 == 1)) &&
      (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), uVar2 = extraout_r3_00, iVar1 < 1)) &&
     ((iVar1 = FUN_680839b0(0x82e0d660), uVar2 = extraout_r3_01, iVar1 == 0 && (_DAT_805925a4 != 3))
     )) {
    FUN_6808a8c0(param_1,0);
    uVar2 = extraout_r3_02;
  }
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,uVar2,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

