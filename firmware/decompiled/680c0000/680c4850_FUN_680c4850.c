// FUN_680c4850 @ 0x680c4850 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680c4850(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  
  iVar3 = FUN_68083a50();
  if (iVar3 != 0) {
    FUN_68083a68(param_1);
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar5 = 0x1041f004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 4;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x12080004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x10001004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined4 *)*puVar5 = 0x60000004;
    FUN_6809eeb0(*puVar5,4);
    *(undefined2 *)puVar5[1] = 0xf705;
    pbVar4 = (byte *)puVar5[1];
    iVar3 = 4;
    thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
    do {
      do {
        iVar1 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar1 << 8);
      iVar3 = iVar3 + -1;
      _DAT_4018c01c = (uint)*pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (iVar3 != 0);
    uVar2 = thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
    return uVar2;
  }
  if (*(byte *)(param_1 + 0x16) == 0) {
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0x802499cc;
  }
  return (uint)*(byte *)(param_1 + 0x16);
}

