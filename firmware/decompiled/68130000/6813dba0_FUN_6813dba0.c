// FUN_6813dba0 @ 0x6813dba0 (210 bytes)

void FUN_6813dba0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x2c) = uRam80b5f3ac;
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0xcfe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
  puVar1 = (undefined4 *)FUN_680a88b8(4);
  *puVar1 = 0x10afe01;
  FUN_6809eeb0(puVar1,4);
  FUN_680a88f8(puVar1);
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
  FUN_68085618(0x80062801);
  iVar4 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = 5;
  puVar3 = (undefined2 *)FUN_680a88b8(4);
  *puVar3 = 0xfe01;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(bool *)((int)puVar3 + 3) = iVar4 == 0;
  FUN_6809eeb0(puVar3,4);
  FUN_680a88f8(puVar3);
  thunk_EXT_FUN_0000408c(500);
  *(undefined4 *)(param_1 + 0x30) = 4;
  *(undefined4 *)(param_1 + 0xc) = 500;
  *(undefined4 *)(param_1 + 0x10) = 500;
  return;
}

