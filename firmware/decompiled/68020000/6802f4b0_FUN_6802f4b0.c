// FUN_6802f4b0 @ 0x6802f4b0 (242 bytes)

void FUN_6802f4b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  
  iVar11 = *(int *)(param_1 + 0x7c);
  if (1 < iVar11) {
    iVar9 = 0;
    iVar12 = iVar11;
    do {
      iVar8 = iVar9 + 1;
      iVar11 = iVar12;
      if (iVar8 < iVar12) {
        piVar13 = (int *)(param_1 + iVar9 * 4 + 100);
        iVar2 = param_1 + iVar9 * 0x10;
        iVar9 = iVar8;
        do {
          while( true ) {
            iVar10 = param_1 + iVar9 * 0x10;
            iVar11 = *(int *)(iVar10 + 4);
            if (*(int *)(iVar2 + 4) < iVar11) {
              iVar11 = *(int *)(iVar2 + 4);
            }
            iVar7 = *(int *)(iVar10 + 8);
            if (*(int *)(iVar2 + 8) < *(int *)(iVar10 + 8)) {
              iVar7 = *(int *)(iVar2 + 8);
            }
            iVar4 = *(int *)(iVar10 + 0xc);
            if (*(int *)(iVar10 + 0xc) < *(int *)(iVar2 + 0xc)) {
              iVar4 = *(int *)(iVar2 + 0xc);
            }
            iVar6 = *(int *)(iVar10 + 0x10);
            if (*(int *)(iVar10 + 0x10) < *(int *)(iVar2 + 0x10)) {
              iVar6 = *(int *)(iVar2 + 0x10);
            }
            iVar7 = (iVar6 - iVar7) * (iVar4 - iVar11);
            piVar1 = (int *)(param_1 + iVar9 * 4 + 100);
            iVar11 = *piVar13 + *piVar1;
            if (iVar7 - iVar11 != 0 && iVar11 <= iVar7) break;
            *piVar13 = iVar7;
            FUN_68094b88();
            iVar12 = iVar12 + -1;
            iVar11 = iVar9;
            if (iVar9 == iVar12) goto LAB_6802f4cc;
            iVar7 = param_1 + iVar12 * 0x10;
            *piVar1 = *(int *)(param_1 + iVar12 * 4 + 100);
            iVar11 = *(int *)(iVar7 + 4);
            uVar3 = *(undefined4 *)(iVar7 + 8);
            uVar5 = *(undefined4 *)(iVar7 + 0xc);
            *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
            *(int *)(iVar10 + 4) = iVar11;
            *(undefined4 *)(iVar10 + 8) = uVar3;
            *(undefined4 *)(iVar10 + 0xc) = uVar5;
            iVar11 = iVar12;
            if (iVar12 <= iVar9) goto LAB_6802f4cc;
          }
          iVar9 = iVar9 + 1;
          iVar11 = iVar12;
        } while (iVar9 < iVar12);
      }
LAB_6802f4cc:
      iVar9 = iVar8;
      iVar12 = iVar11;
    } while (iVar8 < iVar11 + -1);
  }
  *(int *)(param_1 + 0x7c) = iVar11;
  return;
}

