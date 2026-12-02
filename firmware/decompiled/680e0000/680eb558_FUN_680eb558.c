// FUN_680eb558 @ 0x680eb558 (292 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680eb558(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1eb0);
  uVar3 = (**(code **)(*piVar2 + 0x5c))
                    (piVar2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1ea0),param_2,&uStack_18);
  iVar8 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar8 + 0x1ea0) = uStack_18;
  (**(code **)(**(int **)(iVar8 + 0x30) + 0xc))(*(int **)(iVar8 + 0x30));
  *(int **)(iVar8 + 0x30) = (int *)(iVar8 + 0x10);
  (**(code **)(*(int *)(iVar8 + 0x10) + 8))();
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1eb0) + 0x54))();
  thunk_EXT_FUN_000047f0();
  puVar1 = _DAT_80592214;
  uVar6 = *_DAT_80592214;
  _DAT_80592214[4] = _DAT_80592214[2];
  puVar1[3] = puVar1[4];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  puVar5 = (undefined4 *)puVar1[2];
  if (0 < (int)uVar6) {
    uVar4 = uVar6 & 3;
    if (2 < uVar6 - 1) {
      iVar8 = -(uVar6 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar5 + 4) = 0;
        iVar8 = iVar8 + 4;
        puVar7 = *(undefined4 **)*puVar5;
        *(undefined1 *)((undefined4 *)*puVar5 + 4) = 0;
        puVar9 = (undefined4 *)*puVar7;
        *(undefined1 *)(puVar7 + 4) = 0;
        puVar5 = (undefined4 *)*puVar9;
        *(undefined1 *)(puVar9 + 4) = 0;
      } while (iVar8 != 0);
    }
    if (uVar4 != 0) {
      piVar2 = (int *)*puVar5;
      *(undefined1 *)(puVar5 + 4) = 0;
      if (uVar4 != 1) {
        *(undefined1 *)(piVar2 + 4) = 0;
        if (uVar4 != 2) {
          *(undefined1 *)(*piVar2 + 0x10) = 0;
        }
      }
    }
  }
  puVar1 = _DAT_80592218;
  uVar6 = *_DAT_80592218;
  _DAT_80592218[4] = _DAT_80592218[2];
  puVar1[3] = puVar1[4];
  puVar1[6] = 0;
  puVar1[5] = puVar1[6];
  *(undefined1 *)(puVar1 + 7) = 0;
  puVar5 = (undefined4 *)puVar1[2];
  if (0 < (int)uVar6) {
    uVar4 = uVar6 & 3;
    if (2 < uVar6 - 1) {
      iVar8 = -(uVar6 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar5 + 4) = 0;
        iVar8 = iVar8 + 4;
        puVar7 = *(undefined4 **)*puVar5;
        *(undefined1 *)((undefined4 *)*puVar5 + 4) = 0;
        puVar9 = (undefined4 *)*puVar7;
        *(undefined1 *)(puVar7 + 4) = 0;
        puVar5 = (undefined4 *)*puVar9;
        *(undefined1 *)(puVar9 + 4) = 0;
      } while (iVar8 != 0);
    }
    if (uVar4 != 0) {
      piVar2 = (int *)*puVar5;
      *(undefined1 *)(puVar5 + 4) = 0;
      if (uVar4 != 1) {
        *(undefined1 *)(piVar2 + 4) = 0;
        if (uVar4 != 2) {
          *(undefined1 *)(*piVar2 + 0x10) = 0;
        }
      }
    }
  }
  thunk_EXT_FUN_00004814();
  return uVar3;
}

