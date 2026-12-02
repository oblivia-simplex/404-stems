// FUN_6815e9e0 @ 0x6815e9e0 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815e9e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[0x680] = 0x80226414;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80226294;
  *param_1 = 0x802263f8;
  if (param_1[0x68d] != 0) {
    func_0x68091f78();
    param_1[0x68d] = 0;
  }
  FUN_680a2b58();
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

