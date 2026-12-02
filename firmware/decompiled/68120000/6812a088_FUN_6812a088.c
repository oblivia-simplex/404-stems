// FUN_6812a088 @ 0x6812a088 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812a088(int param_1)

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
  FUN_68085618(0x80062861);
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(bool *)(param_1 + 0x28) = _DAT_402e0154 != 0;
  *(undefined4 *)(param_1 + 0xc) = 10;
  *(undefined4 *)(param_1 + 0x10) = 10;
  return;
}

