// FUN_6815e0d8 @ 0x6815e0d8 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_6815e0d8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = 0x80221554;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x802213f4;
  param_1[0x680] = 0x80221570;
  iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    FUN_680a6c40(0x1a,uVar3);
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

