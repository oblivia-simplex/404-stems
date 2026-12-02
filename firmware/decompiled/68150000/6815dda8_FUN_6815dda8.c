// FUN_6815dda8 @ 0x6815dda8 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815dda8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0x802207bc;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x8022065c;
  param_1[0x680] = 0x802207d8;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_6808a9b8(0x82dffc8c,param_1 + 0x680);
  post_cmd(0xe,1,0);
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

