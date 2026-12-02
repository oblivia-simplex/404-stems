// FUN_6815ae10 @ 0x6815ae10 (564 bytes)

void FUN_6815ae10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  
  iVar2 = FUN_68096e20(0x80591b24);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 8) < 0) {
      iVar2 = 0;
      cVar1 = *(char *)(param_1 + 0xc54);
    }
    else {
      iVar2 = *(int *)(param_1 + *(int *)(param_1 + 8) * 4 + 0x39c);
      cVar1 = *(char *)(param_1 + 0xc54);
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0xc54) = 0;
      FUN_6803df90(*(undefined4 *)(param_1 + 0xbc4),*(undefined4 *)(param_1 + 0xbc8));
      iVar3 = *(int *)(param_1 + 0xc);
      *(undefined1 *)(param_1 + 0xc55) = 1;
      if (0 < iVar3) {
        iVar10 = 0;
        do {
          if (*(int *)(param_1 + 0x39c + iVar10 * 4) != 0) {
            FUN_68095ad8();
            iVar3 = *(int *)(param_1 + 0xc);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar3);
      }
    }
    if (*(char *)(param_1 + 0xc55) != '\0') {
      iVar3 = *(int *)(param_1 + 0xc);
      *(undefined1 *)(param_1 + 0xc55) = 0;
      if (0 < iVar3) {
        iVar10 = param_1 + 0x39c;
        bVar5 = false;
        uVar14 = 0;
        do {
          iVar15 = param_1 + uVar14 * 4;
          iVar11 = *(int *)(iVar15 + 0x39c);
          if ((iVar11 != 0) && (*(char *)(iVar11 + 0x3d) != '\0')) {
            (**(code **)(*(int *)(param_1 + 0xbd4) + 8))
                      (param_1 + 0xbd4,*(undefined4 *)(iVar11 + 4),*(undefined4 *)(iVar11 + 8),
                       *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x10));
            iVar3 = *(int *)(param_1 + 0xc);
            if (0 < iVar3) {
              iVar13 = 0;
              do {
                iVar3 = *(int *)(iVar10 + iVar13 * 4);
                if ((iVar3 != 0) &&
                   (iVar4 = FUN_6809b818(iVar3 + 4,(undefined4 *)(iVar11 + 4)), iVar4 != 0)) {
                  FUN_68095ad8(iVar3);
                }
                iVar13 = iVar13 + 1;
                iVar3 = *(int *)(param_1 + 0xc);
              } while (iVar13 < iVar3);
            }
            if ((-1 < (int)uVar14) && ((int)uVar14 <= iVar3)) {
              piVar9 = (int *)(iVar15 + 0x39c);
              iVar11 = iVar3;
              if (*piVar9 != 0) {
                iVar3 = FUN_68039c70();
                iVar11 = *(int *)(param_1 + 0xc);
                *piVar9 = iVar3;
              }
              iVar3 = iVar11 + -1;
              *(int *)(param_1 + 0xc) = iVar3;
              if ((int)uVar14 < iVar3) {
                uVar8 = ~uVar14 + iVar11 & 3;
                uVar12 = uVar14;
                if (uVar8 != 0) {
                  uVar6 = uVar14 + 1;
                  *(undefined4 *)(iVar10 + uVar14 * 4) = *(undefined4 *)(iVar10 + uVar6 * 4);
                  uVar12 = uVar6;
                  if (uVar8 != 1) {
                    uVar12 = uVar14 + 2;
                    *(undefined4 *)(iVar10 + uVar6 * 4) = *(undefined4 *)(iVar10 + uVar12 * 4);
                    if (uVar8 != 2) {
                      *(undefined4 *)(iVar10 + uVar12 * 4) =
                           *(undefined4 *)(iVar10 + (uVar14 + 3) * 4);
                      uVar12 = uVar14 + 3;
                    }
                  }
                }
                if (2 < (iVar11 - uVar14) - 2) {
                  iVar11 = iVar11 + ~uVar12;
                  puVar7 = (undefined4 *)(param_1 + 0x3ac + uVar12 * 4);
                  do {
                    puVar7[-4] = puVar7[-3];
                    iVar11 = iVar11 + -4;
                    puVar7[-3] = puVar7[-2];
                    puVar7[-2] = puVar7[-1];
                    puVar7[-1] = *puVar7;
                    puVar7 = puVar7 + 4;
                  } while (iVar11 != 0);
                }
              }
              uVar12 = *(uint *)(param_1 + 0xc68);
              *(undefined4 *)(param_1 + iVar3 * 4 + 0x39c) = 0;
              if ((uVar12 == uVar14) && (-1 < (int)uVar12)) {
                *(undefined4 *)(param_1 + 0xc68) = 0xffffffff;
              }
            }
            uVar14 = uVar14 - 1;
            bVar5 = true;
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < iVar3);
        if (iVar2 != 0 && bVar5) {
          if (0 < iVar3) {
            iVar11 = 0;
            do {
              iVar15 = *(int *)(iVar10 + iVar11 * 4);
              if ((((iVar15 != 0) && (*(char *)(iVar15 + 0x37) != '\0')) && (iVar15 == iVar2)) &&
                 (*(char *)(iVar15 + 0x68) == '\0')) goto LAB_6815b040;
              iVar11 = iVar11 + 1;
            } while (iVar3 != iVar11);
          }
          iVar11 = -1;
LAB_6815b040:
          FUN_68087d88(param_1,iVar11);
        }
      }
    }
    if (param_2 != 0) {
      FUN_6815aad8(param_1);
      return;
    }
  }
  return;
}

