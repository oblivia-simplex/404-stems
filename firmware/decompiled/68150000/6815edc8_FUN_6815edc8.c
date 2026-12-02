// FUN_6815edc8 @ 0x6815edc8 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815edc8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = 0x80229f0c;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80229dac;
  param_1[0x680] = 0x80229f28;
  uVar2 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  FUN_680a6c40(4,uVar2);
  _DAT_802496f0 = _DAT_802496f0 | 2;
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

