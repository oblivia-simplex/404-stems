// FUN_67fd4cb0 @ 0x67fd4cb0 (92 bytes)

undefined4 FUN_67fd4cb0(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x28) = 0;
  sVar1 = FUN_67fd6390(param_1);
  piVar2 = *(int **)(param_1 + 0x18);
  *(short *)(piVar2 + 3) = sVar1;
  if (sVar1 != 0) {
    if (sVar1 != 1) {
      *piVar2 = 0;
      return 0xffffffff;
    }
    iVar6 = piVar2[0x12];
    uVar4 = *piVar2 * (uint)*(ushort *)(param_1 + 0x20) + piVar2[0x13];
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    iVar3 = *piVar2 * (uint)*(ushort *)(param_1 + 0x1e) + iVar6;
    piVar2[0x12] = iVar3;
    piVar2[0x13] = uVar4;
    if (uVar5 <= uVar4) {
      do {
        uVar4 = uVar4 - uVar5;
        iVar3 = iVar3 + 1;
      } while (uVar5 <= uVar4);
      piVar2[0x12] = iVar3;
      piVar2[0x13] = uVar4;
    }
    *piVar2 = iVar3 - iVar6;
  }
  return 1;
}

