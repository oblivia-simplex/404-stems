// FUN_680fdb98 @ 0x680fdb98 (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fdb98(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  
  FUN_68086940();
  FUN_68085628(param_1,100);
  puVar2 = (undefined4 *)FUN_6809e5d4(0x10);
  puVar3 = (undefined4 *)FUN_680a88b8(4);
  *puVar2 = puVar3;
  uVar4 = FUN_680a88b8(4);
  puVar2[1] = uVar4;
  uVar4 = FUN_680a88b8(4);
  puVar2[2] = uVar4;
  uVar4 = FUN_680a88b8(4);
  puVar2[3] = uVar4;
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  *puVar3 = 0x1041f004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 4;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x12080004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x1004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined4 *)*puVar2 = 0x70000004;
  FUN_6809eeb0(*puVar2,4);
  *(undefined2 *)puVar2[1] = 0xf705;
  pbVar5 = (byte *)puVar2[1];
  iVar6 = 4;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    do {
      iVar1 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar1 << 8);
    iVar6 = iVar6 + -1;
    _DAT_4018c01c = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (iVar6 != 0);
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  return;
}

