// FUN_680fd9c8 @ 0x680fd9c8 (158 bytes)

void FUN_680fd9c8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_68086940();
  thunk_EXT_FUN_0000408c(10);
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
  FUN_68085618(0x80062771);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  uRam805921f0 = 0;
  uRam805921f4 = 1;
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10bfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  uVar2 = 0x1201;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = 0x1200;
  }
  FUN_680ff0d0(*(undefined4 *)(param_1 + 0x24),uVar2,0,0);
  *(undefined4 *)(param_1 + 0xc) = 100;
  *(undefined4 *)(param_1 + 0x10) = 100;
  return;
}

