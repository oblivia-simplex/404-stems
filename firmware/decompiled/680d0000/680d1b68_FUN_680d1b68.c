// FUN_680d1b68 @ 0x680d1b68 (774 bytes)

void FUN_680d1b68(int param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  double *pdVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  
  if (0 < (int)param_4) {
    thunk_EXT_FUN_0000f89e(param_2,param_4 << 3);
  }
  if (*(double *)(param_1 + 0x2850) != 0.0) {
    uVar5 = *(uint *)(param_1 + 0x21c60);
    uVar2 = *(uint *)(param_1 + 0x21c58);
    if (0 < (int)uVar5) {
      iVar3 = *(int *)(param_1 + 0x21c64);
      uVar11 = uVar2;
      if ((int)param_4 < 1) {
        uVar1 = uVar5 & 3;
        if (2 < uVar5 - 1) {
          iVar4 = -(uVar5 & 0xfffffffc);
          do {
            iVar4 = iVar4 + 4;
            uVar11 = uVar11 + 0x7c & 0x7f;
          } while (iVar4 != 0);
        }
        if (uVar1 != 0) {
          uVar8 = uVar11 + 0x7d;
          if (uVar1 == 2) {
            uVar8 = uVar11 + 0x7e;
          }
          if (uVar1 == 1) {
            uVar8 = uVar11 - 1;
          }
          uVar11 = uVar8 & 0x7f;
        }
      }
      else {
        iVar4 = iVar3 * uVar5 - param_3;
        uVar1 = param_4 & 3;
        uVar8 = 0;
        do {
          dVar13 = *(double *)(param_1 + iVar4 * 8 + 0x2850);
          if (param_4 - 1 < 3) {
            uVar10 = 0;
          }
          else {
            iVar12 = 0;
            uVar10 = 0;
            do {
              iVar6 = param_1 + uVar11 * 0x50 + iVar12;
              pdVar7 = (double *)(param_2 + iVar12);
              pdVar9 = (double *)(param_2 + 0x10 + iVar12);
              uVar10 = uVar10 + 4;
              *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar6 + 0x50);
              iVar12 = iVar12 + 0x20;
              pdVar9[-1] = pdVar9[-1] + dVar13 * *(double *)(iVar6 + 0x58);
              dVar14 = pdVar7[3];
              *pdVar9 = *pdVar9 + dVar13 * *(double *)(iVar6 + 0x60);
              pdVar7[3] = dVar14 + dVar13 * *(double *)(iVar6 + 0x68);
            } while ((param_4 & 0xfffffffc) != uVar10);
          }
          if (uVar1 != 0) {
            iVar12 = param_1 + uVar11 * 0x50;
            pdVar7 = (double *)(param_2 + uVar10 * 8);
            *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar12 + uVar10 * 8 + 0x50);
            if ((uVar1 != 1) &&
               (pdVar7 = (double *)(param_2 + (uVar10 + 1) * 8),
               *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar12 + (uVar10 + 1) * 8 + 0x50),
               uVar1 != 2)) {
              pdVar7 = (double *)(param_2 + (uVar10 + 2) * 8);
              *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar12 + (uVar10 + 2) * 8 + 0x50);
            }
          }
          uVar8 = uVar8 + 1;
          uVar11 = uVar11 - 1 & 0x7f;
          iVar4 = iVar4 - iVar3;
        } while (uVar8 != uVar5);
      }
      uVar1 = uVar5;
      if (0 < (int)uVar5) {
        uVar1 = param_4;
      }
      if (0 < (int)uVar1) {
        uVar1 = param_4 & 3;
        uVar8 = 0;
        do {
          dVar13 = *(double *)(param_1 + param_3 * 8 + 0x2850);
          if (param_4 - 1 < 3) {
            uVar10 = 0;
          }
          else {
            iVar4 = 0;
            uVar10 = 0;
            do {
              iVar12 = param_1 + uVar11 * 0x50 + iVar4;
              pdVar9 = (double *)(param_2 + iVar4);
              pdVar7 = (double *)(param_2 + 0x10 + iVar4);
              uVar10 = uVar10 + 4;
              *pdVar9 = *pdVar9 + dVar13 * *(double *)(iVar12 + 0x50);
              iVar4 = iVar4 + 0x20;
              pdVar7[-1] = pdVar7[-1] + dVar13 * *(double *)(iVar12 + 0x58);
              dVar14 = pdVar9[3];
              *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar12 + 0x60);
              pdVar9[3] = dVar14 + dVar13 * *(double *)(iVar12 + 0x68);
            } while ((param_4 & 0xfffffffc) != uVar10);
          }
          if (uVar1 != 0) {
            pdVar7 = (double *)(param_2 + uVar10 * 8);
            iVar4 = param_1 + uVar11 * 0x50;
            *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar4 + uVar10 * 8 + 0x50);
            if ((uVar1 != 1) &&
               (pdVar7 = (double *)(param_2 + (uVar10 + 1) * 8),
               *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar4 + (uVar10 + 1) * 8 + 0x50), uVar1 != 2
               )) {
              pdVar7 = (double *)(param_2 + (uVar10 + 2) * 8);
              *pdVar7 = *pdVar7 + dVar13 * *(double *)(iVar4 + (uVar10 + 2) * 8 + 0x50);
            }
          }
          uVar8 = uVar8 + 1;
          uVar11 = uVar11 - 1 & 0x7f;
          param_3 = param_3 + iVar3;
        } while (uVar8 != uVar5);
      }
    }
    if ((int)uVar5 < (int)uVar2) {
      *param_5 = 1;
      return;
    }
  }
  return;
}

