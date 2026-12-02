// FUN_67fc07d2 @ 0x67fc07d2 (344 bytes)

void FUN_67fc07d2(int param_1,short *param_2,int param_3)

{
  short *psVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar5 = *(int *)(param_1 + 0x1a4);
  iVar7 = param_1 + 0x3c;
  if (*(char *)(iVar7 + iVar5 * 0xc) == '\0') {
    puVar8 = (undefined1 *)(iVar7 + iVar5 * 0xc);
    piVar6 = (int *)(puVar8 + 4);
    iVar3 = *piVar6;
    iVar9 = 0x1400 - iVar3;
    if (param_3 < iVar9) {
      if (0 < param_3) {
        param_2 = param_2 + -3;
        do {
          param_2 = param_2 + 3;
          uVar2 = FUN_67fc0190((int)*param_2);
          iVar7 = *piVar6;
          param_3 = param_3 + -1;
          *piVar6 = iVar7 + 1;
          *(undefined2 *)(*(int *)(puVar8 + 8) + iVar7 * 2) = uVar2;
        } while (param_3 != 0);
      }
    }
    else {
      if (iVar9 == param_3) {
        if (0 < param_3) {
          param_2 = param_2 + -3;
          do {
            param_2 = param_2 + 3;
            uVar2 = FUN_67fc0190((int)*param_2);
            iVar7 = *piVar6;
            param_3 = param_3 + -1;
            *piVar6 = iVar7 + 1;
            *(undefined2 *)(*(int *)(puVar8 + 8) + iVar7 * 2) = uVar2;
          } while (param_3 != 0);
          iVar5 = *(int *)(param_1 + 0x1a4);
        }
        iVar7 = iVar5 + 1;
        if (0x1c < iVar5) {
          iVar7 = 0;
        }
        *(int *)(param_1 + 0x1a4) = iVar7;
        *puVar8 = 1;
        thunk_EXT_FUN_800933a0();
        return;
      }
      if (0 < iVar9) {
        iVar5 = iVar3 + -0x1400;
        psVar1 = param_2 + -3;
        do {
          param_2 = psVar1;
          psVar1 = param_2 + 3;
          uVar2 = FUN_67fc0190((int)*psVar1);
          iVar4 = *piVar6;
          bVar10 = iVar5 != -1;
          iVar5 = iVar5 + 1;
          *piVar6 = iVar4 + 1;
          *(undefined2 *)(*(int *)(puVar8 + 8) + iVar4 * 2) = uVar2;
        } while (bVar10);
        param_2 = param_2 + 6;
      }
      *puVar8 = 1;
      thunk_EXT_FUN_800933a0();
      iVar5 = *(int *)(param_1 + 0x1a4) + 1;
      if (0x1c < *(int *)(param_1 + 0x1a4)) {
        iVar5 = 0;
      }
      *(int *)(param_1 + 0x1a4) = iVar5;
      if (*(char *)(iVar7 + iVar5 * 0xc) != '\0') goto LAB_67fb47a6;
      if (iVar9 < param_3) {
        iVar7 = iVar7 + iVar5 * 0xc;
        param_2 = param_2 + -3;
        piVar6 = (int *)(iVar7 + 4);
        iVar5 = iVar3 + param_3 + -0x1400;
        do {
          param_2 = param_2 + 3;
          uVar2 = FUN_67fc0190((int)*param_2);
          iVar3 = *piVar6;
          iVar5 = iVar5 + -1;
          *piVar6 = iVar3 + 1;
          *(undefined2 *)(*(int *)(iVar7 + 8) + iVar3 * 2) = uVar2;
        } while (iVar5 != 0);
      }
    }
    return;
  }
LAB_67fb47a6:
  (*(code *)&LAB_8017e5b0)(iVar7);
  return;
}

