// FUN_680fe0a8 @ 0x680fe0a8 (232 bytes)

void FUN_680fe0a8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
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
  FUN_68085618(0x80062669);
  FUN_680b1c40(0x802499cc);
  FUN_6815c210(0x802499cc,1);
  FUN_6815c208(0x802499cc,0);
  FUN_6807fcd8(0x802499cc,0x7f);
  FUN_6807fcb0(0x802499cc);
  FUN_68085628(param_1,100);
  uVar2 = FUN_6807fce0(0x802499cc);
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)*puVar1 = 0x1041f004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 4;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 0x12080004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 0x13001004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 4;
  FUN_6809eeb0(*puVar1,4);
  puVar3 = (undefined2 *)puVar1[2];
  *puVar3 = 0x5d06;
  *(undefined1 *)(puVar3 + 1) = 0xf7;
  FUN_6809eeb0(puVar1[2],4);
  return;
}

