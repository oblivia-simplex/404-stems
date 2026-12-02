// FUN_680d2d78 @ 0x680d2d78 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2d78(int param_1)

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
  FUN_68085618(0x80062561);
  *(undefined4 *)(param_1 + 0x28) = 0;
  uRam80b4c120 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 2;
  func_0x68158ca8(_DAT_80249724);
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x1e;
  *(undefined4 *)(param_1 + 0x10) = 0x1e;
  return;
}

