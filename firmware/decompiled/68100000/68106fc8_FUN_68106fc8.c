// FUN_68106fc8 @ 0x68106fc8 (116 bytes)

void FUN_68106fc8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_68086940();
  FUN_68085628(param_1,0x32);
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  *(undefined4 **)(param_1 + 0x28) = puVar1;
  FUN_68085618(0x800627d9);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x20fe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  uRam80b61ec4 = 0;
  return;
}

