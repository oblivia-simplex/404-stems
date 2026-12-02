// FUN_680ebf10 @ 0x680ebf10 (238 bytes)

void FUN_680ebf10(int param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  
  uVar7 = *(uint *)(param_1 + 4);
  if (uVar7 == 0) {
    *param_2 = 0x20;
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x1c);
  if (0 < (int)param_3) {
    uVar6 = param_3 & 3;
    uVar5 = *(uint *)(param_1 + 0x10);
    if (2 < param_3 - 1) {
      iVar1 = -(param_3 & 0xfffffffc);
      do {
        uVar3 = uVar2 + iVar9;
        if (uVar5 <= uVar2 + iVar9) {
          uVar3 = uVar7;
        }
        uVar2 = uVar3 + iVar9;
        if (uVar5 <= uVar3 + iVar9) {
          uVar2 = uVar7;
        }
        uVar3 = uVar2 + iVar9;
        if (uVar5 <= uVar2 + iVar9) {
          uVar3 = uVar7;
        }
        uVar2 = uVar3 + iVar9;
        if (uVar5 <= uVar3 + iVar9) {
          uVar2 = uVar7;
        }
        iVar1 = iVar1 + 4;
      } while (iVar1 != 0);
    }
    if (uVar6 != 0) {
      uVar3 = uVar2 + iVar9;
      if (uVar5 <= uVar2 + iVar9) {
        uVar3 = uVar7;
      }
      uVar2 = uVar3;
      if (uVar6 != 1) {
        uVar4 = uVar3 + iVar9;
        if (uVar5 <= uVar3 + iVar9) {
          uVar4 = uVar7;
        }
        uVar2 = uVar4;
        if ((uVar6 != 2) && (uVar2 = uVar7, uVar4 + iVar9 < uVar5)) {
          uVar2 = uVar4 + iVar9;
        }
      }
    }
  }
  if (0 < iVar9) {
    iVar9 = 1;
    do {
      iVar1 = iVar9;
      iVar9 = uVar2 + iVar1;
      puVar8 = (undefined1 *)((int)param_2 + iVar1);
      puVar8[-1] = *(undefined1 *)(iVar9 + -1);
      if (*(int *)(param_1 + 0x1c) <= iVar1) {
        *puVar8 = 0;
        return;
      }
      *(undefined1 *)((int)param_2 + iVar1) = *(undefined1 *)(uVar2 + iVar1);
      if (*(int *)(param_1 + 0x1c) <= iVar1 + 1) {
        puVar8[1] = 0;
        return;
      }
      puVar8[1] = *(undefined1 *)(iVar9 + 1);
      if (*(int *)(param_1 + 0x1c) <= iVar1 + 2) {
        puVar8[2] = 0;
        return;
      }
      puVar8[2] = *(undefined1 *)(iVar9 + 2);
      iVar9 = iVar1 + 4;
    } while (iVar1 + 3 < *(int *)(param_1 + 0x1c));
    param_2 = (undefined2 *)((int)param_2 + iVar1 + 3);
  }
  *(undefined1 *)param_2 = 0;
  return;
}

