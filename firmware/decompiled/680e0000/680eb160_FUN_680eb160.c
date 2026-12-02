// FUN_680eb160 @ 0x680eb160 (734 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680eb160(int param_1,int *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined1 *puStack_50;
  undefined1 auStack_4c [32];
  undefined1 uStack_2c;
  undefined1 auStack_25 [5];
  
  iVar12 = *param_2;
  iVar4 = thunk_EXT_FUN_0000f54c(iVar12,0x2e);
  if (iVar4 == 0) {
    return 0;
  }
  uVar9 = 0xffffffff;
  do {
    cVar1 = *(char *)(iVar4 + uVar9 + 2);
    uVar3 = func_0x680987ae((int)cVar1);
    auStack_25[uVar9 + 1] = uVar3;
    if (3 < uVar9 + 1) break;
    uVar9 = uVar9 + 1;
  } while (cVar1 != '\0');
  auStack_25[4] = 0;
  iVar4 = thunk_EXT_FUN_0000f522(auStack_25,0x80245b6a);
  if ((((iVar4 == 0) || (iVar4 = thunk_EXT_FUN_0000f522(auStack_25,0x80245b7a), iVar4 == 0)) ||
      (iVar4 = thunk_EXT_FUN_0000f522(auStack_25,0x80245b72), iVar4 == 0)) ||
     (iVar4 = thunk_EXT_FUN_0000f522(auStack_25,0x80245b76), iVar4 == 0)) {
    iVar4 = *(int *)(param_1 + 4);
    piVar11 = (int *)(iVar4 + 0x38);
  }
  else {
    iVar4 = thunk_EXT_FUN_0000f522(auStack_25,0x80245b6e);
    if (iVar4 != 0) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 4);
    piVar11 = (int *)(iVar4 + 0xc90);
  }
  *(int **)(iVar4 + 0x1eb0) = piVar11;
  puStack_50 = auStack_4c;
  auStack_4c[0] = 0;
  uStack_2c = 0;
  if (iVar12 != 0) {
    uVar5 = thunk_EXT_FUN_0000f562(iVar12);
    FUN_6809aee8(&puStack_50,0,_DAT_80217774,iVar12,uVar5);
  }
  iVar4 = (**(code **)(*piVar11 + 0xc))(piVar11,&puStack_50);
  FUN_68099550(&puStack_50);
  puVar2 = _DAT_80592214;
  if (iVar4 == 0) {
    uVar9 = *_DAT_80592214;
    _DAT_80592214[4] = _DAT_80592214[2];
    puVar2[3] = puVar2[4];
    puVar2[6] = 0;
    puVar2[5] = puVar2[6];
    *(undefined1 *)(puVar2 + 7) = 0;
    puVar7 = (undefined4 *)puVar2[2];
    if (0 < (int)uVar9) {
      uVar6 = uVar9 & 3;
      if (2 < uVar9 - 1) {
        iVar4 = -(uVar9 & 0xfffffffc);
        do {
          *(undefined1 *)(puVar7 + 4) = 0;
          iVar4 = iVar4 + 4;
          puVar8 = *(undefined4 **)*puVar7;
          *(undefined1 *)((undefined4 *)*puVar7 + 4) = 0;
          puVar10 = (undefined4 *)*puVar8;
          *(undefined1 *)(puVar8 + 4) = 0;
          puVar7 = (undefined4 *)*puVar10;
          *(undefined1 *)(puVar10 + 4) = 0;
        } while (iVar4 != 0);
      }
      if (uVar6 != 0) {
        piVar11 = (int *)*puVar7;
        *(undefined1 *)(puVar7 + 4) = 0;
        if (uVar6 != 1) {
          *(undefined1 *)(piVar11 + 4) = 0;
          if (uVar6 != 2) {
            *(undefined1 *)(*piVar11 + 0x10) = 0;
          }
        }
      }
    }
    puVar2 = _DAT_80592218;
    uVar9 = *_DAT_80592218;
    _DAT_80592218[4] = _DAT_80592218[2];
    puVar2[3] = puVar2[4];
    puVar2[6] = 0;
    puVar2[5] = puVar2[6];
    *(undefined1 *)(puVar2 + 7) = 0;
    puVar7 = (undefined4 *)puVar2[2];
    if (0 < (int)uVar9) {
      uVar6 = uVar9 & 3;
      if (2 < uVar9 - 1) {
        iVar4 = -(uVar9 & 0xfffffffc);
        do {
          *(undefined1 *)(puVar7 + 4) = 0;
          iVar4 = iVar4 + 4;
          puVar8 = *(undefined4 **)*puVar7;
          *(undefined1 *)((undefined4 *)*puVar7 + 4) = 0;
          puVar10 = (undefined4 *)*puVar8;
          *(undefined1 *)(puVar8 + 4) = 0;
          puVar7 = (undefined4 *)*puVar10;
          *(undefined1 *)(puVar10 + 4) = 0;
        } while (iVar4 != 0);
      }
      if (uVar6 != 0) {
        piVar11 = (int *)*puVar7;
        *(undefined1 *)(puVar7 + 4) = 0;
        if (uVar6 != 1) {
          *(undefined1 *)(piVar11 + 4) = 0;
          if (uVar6 != 2) {
            *(undefined1 *)(*piVar11 + 0x10) = 0;
          }
        }
      }
    }
    iVar4 = *(int *)(param_1 + 4);
    (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))();
    *(int **)(iVar4 + 0x30) = (int *)(iVar4 + 0x10);
    (**(code **)(*(int *)(iVar4 + 0x10) + 8))();
    return 0;
  }
  thunk_EXT_FUN_000047f0();
  puVar2 = _DAT_80592214;
  uVar9 = *_DAT_80592214;
  _DAT_80592214[4] = _DAT_80592214[2];
  puVar2[3] = puVar2[4];
  puVar2[6] = 0;
  puVar2[5] = puVar2[6];
  *(undefined1 *)(puVar2 + 7) = 0;
  puVar7 = (undefined4 *)puVar2[2];
  if (0 < (int)uVar9) {
    uVar6 = uVar9 & 3;
    if (2 < uVar9 - 1) {
      iVar4 = -(uVar9 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar7 + 4) = 0;
        iVar4 = iVar4 + 4;
        puVar8 = *(undefined4 **)*puVar7;
        *(undefined1 *)((undefined4 *)*puVar7 + 4) = 0;
        puVar10 = (undefined4 *)*puVar8;
        *(undefined1 *)(puVar8 + 4) = 0;
        puVar7 = (undefined4 *)*puVar10;
        *(undefined1 *)(puVar10 + 4) = 0;
      } while (iVar4 != 0);
    }
    if (uVar6 != 0) {
      piVar11 = (int *)*puVar7;
      *(undefined1 *)(puVar7 + 4) = 0;
      if (uVar6 != 1) {
        *(undefined1 *)(piVar11 + 4) = 0;
        if (uVar6 != 2) {
          *(undefined1 *)(*piVar11 + 0x10) = 0;
        }
      }
    }
  }
  puVar2 = _DAT_80592218;
  uVar9 = *_DAT_80592218;
  _DAT_80592218[4] = _DAT_80592218[2];
  puVar2[3] = puVar2[4];
  puVar2[6] = 0;
  puVar2[5] = puVar2[6];
  *(undefined1 *)(puVar2 + 7) = 0;
  puVar7 = (undefined4 *)puVar2[2];
  if (0 < (int)uVar9) {
    uVar6 = uVar9 & 3;
    if (2 < uVar9 - 1) {
      iVar4 = -(uVar9 & 0xfffffffc);
      do {
        *(undefined1 *)(puVar7 + 4) = 0;
        iVar4 = iVar4 + 4;
        puVar8 = *(undefined4 **)*puVar7;
        *(undefined1 *)((undefined4 *)*puVar7 + 4) = 0;
        puVar10 = (undefined4 *)*puVar8;
        *(undefined1 *)(puVar8 + 4) = 0;
        puVar7 = (undefined4 *)*puVar10;
        *(undefined1 *)(puVar10 + 4) = 0;
      } while (iVar4 != 0);
    }
    if (uVar6 != 0) {
      piVar11 = (int *)*puVar7;
      *(undefined1 *)(puVar7 + 4) = 0;
      if (uVar6 != 1) {
        *(undefined1 *)(piVar11 + 4) = 0;
        if (uVar6 != 2) {
          *(undefined1 *)(*piVar11 + 0x10) = 0;
        }
      }
    }
  }
  thunk_EXT_FUN_00004814();
  iVar4 = *(int *)(param_1 + 4);
  (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))();
  *(int **)(iVar4 + 0x30) = (int *)(iVar4 + 0x10);
  (**(code **)(*(int *)(iVar4 + 0x10) + 8))();
  return 1;
}

