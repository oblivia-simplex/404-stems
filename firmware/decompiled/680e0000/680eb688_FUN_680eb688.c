// FUN_680eb688 @ 0x680eb688 (266 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680eb688(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar1 = _DAT_80592214;
  uVar5 = *_DAT_80592214;
  _DAT_80592214[4] = _DAT_80592214[2];
  puVar1[3] = puVar1[4];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  puVar4 = (undefined4 *)puVar1[2];
  if (0 < (int)uVar5) {
    uVar2 = uVar5 & 3;
    if (2 < uVar5 - 1) {
      iVar6 = -(uVar5 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar4 + 4) = 0;
        iVar6 = iVar6 + 4;
        puVar9 = *(undefined4 **)*puVar4;
        *(undefined1 *)((undefined4 *)*puVar4 + 4) = 0;
        puVar8 = (undefined4 *)*puVar9;
        *(undefined1 *)(puVar9 + 4) = 0;
        puVar4 = (undefined4 *)*puVar8;
        *(undefined1 *)(puVar8 + 4) = 0;
      } while (iVar6 != 0);
    }
    if (uVar2 != 0) {
      piVar7 = (int *)*puVar4;
      *(undefined1 *)(puVar4 + 4) = 0;
      if (uVar2 != 1) {
        *(undefined1 *)(piVar7 + 4) = 0;
        if (uVar2 != 2) {
          *(undefined1 *)(*piVar7 + 0x10) = 0;
        }
      }
    }
  }
  puVar1 = _DAT_80592218;
  uVar5 = *_DAT_80592218;
  _DAT_80592218[4] = _DAT_80592218[2];
  puVar1[3] = puVar1[4];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  puVar4 = (undefined4 *)puVar1[2];
  if (0 < (int)uVar5) {
    uVar2 = uVar5 & 3;
    if (2 < uVar5 - 1) {
      iVar6 = -(uVar5 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar4 + 4) = 0;
        iVar6 = iVar6 + 4;
        puVar8 = *(undefined4 **)*puVar4;
        *(undefined1 *)((undefined4 *)*puVar4 + 4) = 0;
        puVar9 = (undefined4 *)*puVar8;
        *(undefined1 *)(puVar8 + 4) = 0;
        puVar4 = (undefined4 *)*puVar9;
        *(undefined1 *)(puVar9 + 4) = 0;
      } while (iVar6 != 0);
    }
    if (uVar2 != 0) {
      piVar7 = (int *)*puVar4;
      *(undefined1 *)(puVar4 + 4) = 0;
      if (uVar2 != 1) {
        *(undefined1 *)(piVar7 + 4) = 0;
        if (uVar2 != 2) {
          *(undefined1 *)(*piVar7 + 0x10) = 0;
        }
      }
    }
  }
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x1eb0);
  uVar3 = (**(code **)(*piVar7 + 0x58))(piVar7,param_2);
  iVar6 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar6 + 0x1ea0) = param_2;
  (**(code **)(**(int **)(iVar6 + 0x30) + 0xc))(*(int **)(iVar6 + 0x30));
  *(int **)(iVar6 + 0x30) = (int *)(iVar6 + 0x10);
  (**(code **)(*(int *)(iVar6 + 0x10) + 8))();
  return uVar3;
}

