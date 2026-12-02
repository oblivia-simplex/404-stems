// FUN_6815dfb0 @ 0x6815dfb0 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815dfb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0x80220bac;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80220a4c;
  param_1[0x680] = 0x80220bc8;
  FUN_68088368();
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68087220();
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  *puVar1 = 0x80223ae8;
  param_1[0x680] = 0x80223c64;
  *param_1 = 0x80223c48;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68084548(param_1);
  *puVar1 = 0x8021d86c;
  _DAT_80bcc200 = _DAT_80bcc200 + -1;
  *(undefined1 *)(param_1 + -0xc) = 0;
  return puVar1;
}

