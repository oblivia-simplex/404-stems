// FUN_680d8b60 @ 0x680d8b60 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_680d8b60(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  
  *param_1 = 0x802213f4;
  param_1[0xe] = 0x80221554;
  param_1[0x68e] = 0x80221570;
  iVar1 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  uVar2 = extraout_r3;
  if (iVar1 == 0) {
    uVar2 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    FUN_680a6c40(0x1a,uVar2);
    uVar2 = extraout_r3_00;
  }
  *param_1 = 0x80223ae8;
  param_1[0x68e] = 0x80223c64;
  param_1[0xe] = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e,0x1a38,uVar2,unaff_r4);
  FUN_68084548(param_1 + 0xe);
  *param_1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

