// FUN_68129a50 @ 0x68129a50 (216 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129a50(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_68086940();
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar1;
  FUN_68085618(0x800627f9);
  *(undefined1 *)(param_1 + 0x28) = 0;
  _DAT_82e4e975 = 0;
  _DAT_82e4e964 = 0;
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10cfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10afe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10dfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x100fe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  *(undefined4 *)(param_1 + 0xc) = 500;
  *(undefined4 *)(param_1 + 0x10) = 500;
  return;
}

