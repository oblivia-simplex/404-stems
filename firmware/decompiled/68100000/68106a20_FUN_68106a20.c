// FUN_68106a20 @ 0x68106a20 (328 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68106a20(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  
  _DAT_80592170 = 0;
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
  FUN_68085618(0x800624d9);
  FUN_68018068(0x800525d9);
  _DAT_80592172 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0x24);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  puVar1 = (undefined4 *)*puVar4;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *puVar1 = 0x1041f004;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 4;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 0x12080004;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 0x3001004;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 0x404;
  FUN_6809eeb0(*puVar4,4);
  puVar3 = (undefined2 *)puVar4[2];
  *puVar3 = 0x6906;
  *(undefined1 *)(puVar3 + 1) = 0xf7;
  FUN_6809eeb0(puVar4[2],4);
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)*puVar1 = 0x1041f004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 4;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 0x12080004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 0x3001004;
  FUN_6809eeb0(*puVar1,4);
  *(undefined4 *)*puVar1 = 0x604;
  FUN_6809eeb0(*puVar1,4);
  puVar3 = (undefined2 *)puVar1[2];
  *puVar3 = 0x6706;
  *(undefined1 *)(puVar3 + 1) = 0xf7;
  FUN_6809eeb0(puVar1[2],4);
  *(undefined4 *)(param_1 + 0xc) = 500;
  *(undefined4 *)(param_1 + 0x10) = 500;
  return;
}

