// FUN_68106d30 @ 0x68106d30 (82 bytes)

void FUN_68106d30(int param_1)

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
  FUN_68085618(0x800627d1);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  return;
}

