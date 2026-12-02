// FUN_6802f3b8 @ 0x6802f3b8 (232 bytes)

undefined4 FUN_6802f3b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  if (1 < iVar3) {
    iVar7 = iVar3 + -1;
    piVar14 = (int *)(param_1 + 0x20);
    iVar5 = 0;
    iVar8 = iVar7;
    do {
      iVar2 = iVar5 + 1;
      if (iVar2 < iVar3) {
        iVar4 = param_1 + iVar5 * 0x10;
        iVar10 = *(int *)(iVar4 + 0xc);
        iVar5 = iVar8;
        piVar6 = piVar14;
        do {
          iVar15 = piVar6[-3];
          if (iVar15 <= iVar10) {
            iVar12 = *(int *)(iVar4 + 4);
            iVar1 = piVar6[-1];
            if (iVar12 <= iVar1) {
              iVar16 = piVar6[-2];
              iVar9 = *(int *)(iVar4 + 0x10);
              if (iVar16 <= iVar9) {
                iVar11 = *piVar6;
                iVar13 = *(int *)(iVar4 + 8);
                if (iVar13 <= iVar11) {
                  if (iVar15 < iVar12) {
                    *(int *)(iVar4 + 4) = iVar15;
                  }
                  if (iVar10 < iVar1) {
                    *(int *)(iVar4 + 0xc) = iVar1;
                  }
                  if (iVar16 < iVar13) {
                    *(int *)(iVar4 + 8) = iVar16;
                  }
                  if (iVar9 < iVar11) {
                    *(int *)(iVar4 + 0x10) = iVar11;
                  }
                  *(int *)(param_1 + 0x7c) = iVar7;
                  param_1 = param_1 + iVar7 * 0x10;
                  iVar3 = *(int *)(param_1 + 0xc);
                  *piVar6 = *(int *)(param_1 + 0x10);
                  piVar6[-1] = iVar3;
                  iVar3 = *(int *)(param_1 + 8);
                  piVar6[-3] = *(int *)(param_1 + 4);
                  piVar6[-2] = iVar3;
                  return 1;
                }
              }
            }
          }
          iVar5 = iVar5 + -1;
          piVar6 = piVar6 + 4;
        } while (iVar5 != 0);
      }
      iVar8 = iVar8 + -1;
      piVar14 = piVar14 + 4;
      iVar5 = iVar2;
    } while (iVar2 != iVar7);
  }
  return 0;
}

