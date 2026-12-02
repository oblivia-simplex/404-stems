// FUN_67fc044c @ 0x67fc044c (896 bytes)

void FUN_67fc044c(int param_1,short *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  iVar8 = param_1 + 0x3c;
  if (*(char *)(iVar8 + iVar2 * 0xc) == '\0') {
    puVar10 = (undefined1 *)(iVar8 + iVar2 * 0xc);
    piVar7 = (int *)(puVar10 + 4);
    if ((int)param_3 < (int)(0x1400U - *piVar7 >> 1)) {
      if (0 < (int)param_3) {
        do {
          uVar1 = FUN_67fc0190((int)*param_2);
          iVar8 = *(int *)(param_1 + 0x208);
          iVar5 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
          if ((iVar8 == -1 && iVar5 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar1 = FUN_67fc0190((int)param_2[1]);
          iVar8 = *(int *)(param_1 + 0x208);
          iVar5 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
          if ((iVar8 == -1 && iVar5 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar3 = *(uint *)(param_1 + 0x200);
          param_2 = param_2 + 2;
          param_3 = param_3 - 1;
          *(uint *)(param_1 + 0x200) = uVar3 + 1;
          *(uint *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < uVar3);
        } while (param_3 != 0);
      }
    }
    else {
      uVar3 = 0x1400U - *piVar7 >> 1;
      if (uVar3 == param_3) {
        if (0 < (int)param_3) {
          do {
            uVar1 = FUN_67fc0190((int)*param_2);
            iVar8 = *(int *)(param_1 + 0x208);
            iVar5 = *(int *)(param_1 + 0x20c);
            iVar2 = *piVar7;
            *piVar7 = iVar2 + 1;
            *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
            if ((iVar8 == -1 && iVar5 == -1) &&
               (iVar2 = FUN_67fc0190(),
               (int)*(short *)(param_1 + 0x1f8) <
               (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
              *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
              *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
            }
            uVar1 = FUN_67fc0190((int)param_2[1]);
            iVar8 = *(int *)(param_1 + 0x208);
            iVar5 = *(int *)(param_1 + 0x20c);
            iVar2 = *piVar7;
            *piVar7 = iVar2 + 1;
            *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
            if ((iVar8 == -1 && iVar5 == -1) &&
               (iVar2 = FUN_67fc0190(),
               (int)*(short *)(param_1 + 0x1f8) <
               (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
              *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
              *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
            }
            uVar3 = *(uint *)(param_1 + 0x200);
            param_2 = param_2 + 2;
            param_3 = param_3 - 1;
            *(uint *)(param_1 + 0x200) = uVar3 + 1;
            *(uint *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < uVar3);
          } while (param_3 != 0);
          iVar2 = *(int *)(param_1 + 0x1a4);
        }
        iVar8 = iVar2 + 1;
        if (0x1c < iVar2) {
          iVar8 = 0;
        }
        *puVar10 = 1;
        *(int *)(param_1 + 0x1a4) = iVar8;
        (*(code *)&LAB_800933a0)();
        return;
      }
      if (uVar3 != 0) {
        uVar11 = uVar3;
        do {
          uVar1 = FUN_67fc0190((int)*param_2);
          iVar5 = *(int *)(param_1 + 0x208);
          iVar6 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
          if ((iVar5 == -1 && iVar6 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar1 = FUN_67fc0190((int)param_2[1]);
          iVar5 = *(int *)(param_1 + 0x208);
          iVar6 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*(int *)(puVar10 + 8) + iVar2 * 2) = uVar1;
          if ((iVar5 == -1 && iVar6 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar4 = *(uint *)(param_1 + 0x200);
          param_2 = param_2 + 2;
          uVar11 = uVar11 - 1;
          *(uint *)(param_1 + 0x200) = uVar4 + 1;
          *(uint *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < uVar4);
        } while (uVar11 != 0);
      }
      *puVar10 = 1;
      thunk_EXT_FUN_800933a0();
      iVar2 = *(int *)(param_1 + 0x1a4) + 1;
      if (0x1c < *(int *)(param_1 + 0x1a4)) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x1a4) = iVar2;
      if (*(char *)(iVar8 + iVar2 * 0xc) != '\0') goto LAB_67fb47a6;
      iVar5 = param_3 - uVar3;
      if (0 < iVar5) {
        iVar8 = iVar8 + iVar2 * 0xc;
        piVar9 = (int *)(iVar8 + 8);
        piVar7 = (int *)(iVar8 + 4);
        do {
          uVar1 = FUN_67fc0190((int)*param_2);
          iVar8 = *(int *)(param_1 + 0x208);
          iVar6 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*piVar9 + iVar2 * 2) = uVar1;
          if ((iVar8 == -1 && iVar6 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar1 = FUN_67fc0190((int)param_2[1]);
          iVar8 = *(int *)(param_1 + 0x208);
          iVar6 = *(int *)(param_1 + 0x20c);
          iVar2 = *piVar7;
          *piVar7 = iVar2 + 1;
          *(undefined2 *)(*piVar9 + iVar2 * 2) = uVar1;
          if ((iVar8 == -1 && iVar6 == -1) &&
             (iVar2 = FUN_67fc0190(),
             (int)*(short *)(param_1 + 0x1f8) <
             (int)((iVar2 + (iVar2 >> 0xf) ^ iVar2 >> 0xf) & 0xffffU))) {
            *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x200);
            *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x204);
          }
          uVar3 = *(uint *)(param_1 + 0x200);
          param_2 = param_2 + 2;
          iVar5 = iVar5 + -1;
          *(uint *)(param_1 + 0x200) = uVar3 + 1;
          *(uint *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + (uint)(0xfffffffe < uVar3);
        } while (iVar5 != 0);
      }
    }
    return;
  }
LAB_67fb47a6:
  (*(code *)&LAB_8017e5b0)(iVar8);
  return;
}

