// FUN_680bcca0 @ 0x680bcca0 (236 bytes)

void FUN_680bcca0(int param_1)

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
  FUN_68085618(0x80062709);
  FUN_68085628(param_1,500);
  FUN_68016cb0(0);
  FUN_6801b548(0);
  FUN_68016cf0(0);
  FUN_6801b578(0);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  if (cRam805921e8 == '\0') {
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar1 = 0x1041f004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 4;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x12080004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x1004;
    FUN_6809eeb0(*puVar1,4);
    *(undefined4 *)*puVar1 = 0x1000004;
    FUN_6809eeb0(*puVar1,4);
    puVar3 = (undefined2 *)puVar1[2];
    *puVar3 = 0x6f06;
    *(undefined1 *)(puVar3 + 1) = 0xf7;
    FUN_6809eeb0(puVar1[2],4);
    cRam805921e8 = '\0';
  }
  *(undefined4 *)(param_1 + 0x28) = 2;
  return;
}

