// FUN_6815dea0 @ 0x6815dea0 (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815dea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x802208c0;
  *param_1 = 0x80220a20;
  param_1[0x680] = 0x80220a3c;
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68087520(param_1[0x695],0);
  FUN_6808a910(param_1,2,1);
  FUN_6808a910(param_1,1,1);
  param_1[0x68e] = 0;
  param_1[0x68f] = 0;
  param_1[0x690] = 0;
  *puVar1 = 0x80223ae8;
  param_1[0x680] = 0x80223c64;
  *param_1 = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680,0x1a38,extraout_r3,unaff_r4,unaff_r5);
  FUN_68084548(param_1);
  *puVar1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + -0xc) = 0;
  return puVar1;
}

