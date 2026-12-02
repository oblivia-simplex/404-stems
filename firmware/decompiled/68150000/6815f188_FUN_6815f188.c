// FUN_6815f188 @ 0x6815f188 (126 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815f188(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x8022cfbc;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x8022ce5c;
  param_1[0x680] = 0x8022cfd8;
  iVar2 = FUN_680a4788();
  if ((((iVar2 == 0) || (_DAT_805925a4 == 1)) &&
      (iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar2 < 1)) &&
     ((iVar2 = FUN_680839b0(0x82e0d660), iVar2 == 0 && (_DAT_805925a4 != 3)))) {
    FUN_6808a8c0(puVar1,0);
  }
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

