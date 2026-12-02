// FUN_6815e310 @ 0x6815e310 (72 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815e310(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  param_1[0x680] = 0x802227e8;
  uVar2 = 0x80222668;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80222668;
  *param_1 = 0x802227cc;
  if (param_1[0x68d] != 0) {
    func_0x68091f78();
    param_1[0x68d] = 0;
    uVar2 = extraout_r3;
  }
  *puVar1 = 0x80223ae8;
  param_1[0x680] = 0x80223c64;
  *param_1 = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680,0x1a38,uVar2,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  FUN_68084548(param_1);
  *puVar1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + -0xc) = 0;
  return puVar1;
}

