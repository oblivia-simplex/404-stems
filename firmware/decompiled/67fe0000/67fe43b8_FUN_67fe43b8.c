// FUN_67fe43b8 @ 0x67fe43b8 (1540 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fe43b8(short *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  byte local_224 [512];
  
  sVar3 = *param_1;
  iVar13 = (int)sVar3;
  uVar12 = (uint)*(short *)(param_2 + 2);
  iVar17 = (int)(short)(0x200 / iVar13);
  if ((iVar17 <= (int)uVar12) || (piVar15 = *(int **)(param_2 + 4), piVar15 == (int *)0x0)) {
    piVar15 = (int *)FUN_67feaea0(param_1,param_2);
    if (piVar15 == (int *)0x0) {
      return -100;
    }
    iVar7 = *(int *)(param_1 + 4);
    uVar12 = 0;
    if (iVar7 != 0) {
      do {
        if ((*(int **)(iVar7 + 4) == piVar15) && (iVar7 != param_2)) {
          if (iVar17 <= *(short *)(iVar7 + 2)) {
            *(int **)(iVar7 + 4) = piVar15;
            *(undefined2 *)(iVar7 + 2) = 0;
          }
        }
        iVar7 = *(int *)(iVar7 + 0xc);
      } while (iVar7 != 0);
      uVar12 = 0;
    }
  }
  sVar5 = (short)piVar15[2];
  bVar1 = *param_3;
  sVar2 = (short)uVar12;
  sVar4 = sVar2 * sVar3;
  sVar16 = (sVar5 + -1) * sVar3;
  if (sVar5 < iVar17) {
    iVar13 = FUN_680743c0(piVar15);
    if ((uint)*(ushort *)(piVar15 + 2) == (uVar12 & 0xffff)) {
      FUN_680743e8(sVar4 + iVar13,param_3,(int)sVar3);
    }
    else {
      FUN_67ff57d0(param_3,sVar4 + iVar13,sVar16 + iVar13,(int)sVar3);
    }
    _DAT_83538df4 = iVar13 + sVar4;
    piVar10 = *(int **)(param_1 + 2);
    sVar5 = 0;
    while (sVar5 = sVar5 + *(short *)((int)piVar10 + 10), sVar5 != 0 && piVar10 != piVar15) {
      piVar10 = (int *)piVar10[1];
      bVar19 = piVar10 == (int *)0x0;
      if (!bVar19) {
        sVar5 = sVar5 + *(short *)((int)piVar10 + 10);
        bVar19 = sVar5 == 0;
      }
      if (!bVar19) {
        bVar19 = piVar10 == piVar15;
      }
      if (bVar19) break;
      piVar10 = (int *)piVar10[1];
      if (piVar10 != (int *)0x0) {
        sVar5 = sVar5 + *(short *)((int)piVar10 + 10);
      }
      if (piVar10 == (int *)0x0 || sVar5 == 0) break;
      bVar19 = piVar10 == piVar15;
      if (!bVar19) {
        piVar10 = (int *)piVar10[1];
      }
      if (((bVar19 || piVar10 == (int *)0x0) ||
          (sVar5 = sVar5 + *(short *)((int)piVar10 + 10), sVar5 == 0 || piVar10 == piVar15)) ||
         (piVar10 = (int *)piVar10[1], piVar10 == (int *)0x0)) break;
    }
    FUN_68073460(param_3,_DAT_83538df4,(int)sVar3,(int)sVar5);
    for (iVar13 = *(int *)(param_1 + 4); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0xc)) {
      if ((*(int **)(iVar13 + 4) == piVar15) && (iVar13 != param_2)) {
        if ((int)uVar12 <= (int)*(short *)(iVar13 + 2)) {
          *(short *)(iVar13 + 2) = *(short *)(iVar13 + 2) + 1;
        }
      }
    }
    *(short *)(piVar15 + 2) = (short)piVar15[2] + 1;
    *(ushort *)((int)piVar15 + 10) = (ushort)bVar1 + *(short *)((int)piVar15 + 10);
  }
  else {
    piVar10 = (int *)piVar15[1];
    if ((piVar10 == (int *)0x0) || (iVar17 <= (short)piVar10[2])) {
      iVar7 = *piVar15;
      if ((iVar7 == 0) || (iVar17 <= *(short *)(iVar7 + 8))) {
        sVar5 = sVar5 - sVar2;
        sVar16 = -100;
        iVar13 = FUN_680743c0(piVar15);
        iVar17 = sVar4 + iVar13;
        FUN_680743e8(local_224,iVar17,(int)(short)(sVar5 * sVar3));
        if ((_DAT_833b8760 == 0) || ((_DAT_833b8760 < 1 && ((*(byte *)(param_1 + 6) & 1) == 0))))
        goto LAB_67fe47a0;
        iVar7 = (int)sVar3;
        FUN_680743e8(iVar17,param_3,iVar7);
        piVar10 = *(int **)(param_1 + 2);
        sVar4 = 0;
        while (sVar4 = sVar4 + *(short *)((int)piVar10 + 10), sVar4 != 0 && piVar10 != piVar15) {
          piVar10 = (int *)piVar10[1];
          bVar19 = piVar10 == (int *)0x0;
          if (!bVar19) {
            sVar4 = sVar4 + *(short *)((int)piVar10 + 10);
            bVar19 = sVar4 == 0;
          }
          if (!bVar19) {
            bVar19 = piVar10 == piVar15;
          }
          if (bVar19) break;
          piVar10 = (int *)piVar10[1];
          if (piVar10 != (int *)0x0) {
            sVar4 = sVar4 + *(short *)((int)piVar10 + 10);
          }
          if (piVar10 == (int *)0x0 || sVar4 == 0) break;
          bVar19 = piVar10 == piVar15;
          if (!bVar19) {
            piVar10 = (int *)piVar10[1];
          }
          if (((bVar19 || piVar10 == (int *)0x0) ||
              (sVar4 = sVar4 + *(short *)((int)piVar10 + 10), sVar4 == 0 || piVar10 == piVar15)) ||
             (piVar10 = (int *)piVar10[1], piVar10 == (int *)0x0)) break;
        }
        _DAT_83538df4 = iVar17;
        FUN_68073460(param_3,iVar17,iVar7,(int)sVar4);
        *(short *)(piVar15 + 2) = sVar2 + 1;
        uVar6 = FUN_68073528(iVar13,(int)(short)(sVar2 + 1),iVar7);
        *(undefined2 *)((int)piVar15 + 10) = uVar6;
        iVar17 = FUN_67feaea0(param_1,param_2);
        uVar8 = FUN_680743c0();
        FUN_680743e8(uVar8,local_224,(int)(short)(sVar5 * sVar3));
        *(short *)(iVar17 + 8) = sVar5;
        uVar6 = FUN_68073528(uVar8,(int)sVar5,iVar7);
        *(undefined2 *)(iVar17 + 10) = uVar6;
        *(int **)(param_2 + 4) = piVar15;
        *(short *)(param_2 + 2) = sVar2;
        for (iVar13 = *(int *)(param_1 + 4); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0xc)) {
          if (((iVar13 != param_2) && (*(int **)(iVar13 + 4) == piVar15)) &&
             ((int)uVar12 <= (int)*(short *)(iVar13 + 2))) {
            *(int *)(iVar13 + 4) = iVar17;
            *(short *)(iVar13 + 2) = *(short *)(iVar13 + 2) - sVar2;
          }
        }
      }
      else if (uVar12 == 0) {
        iVar13 = FUN_680743c0(iVar7);
        FUN_680743e8((int)*(short *)(iVar7 + 8) * (int)sVar3 + iVar13,param_3,(int)sVar3);
        _DAT_83538df4 = (int)*(short *)(iVar7 + 8) * (int)sVar3 + iVar13;
        piVar10 = *(int **)(param_1 + 2);
        sVar5 = 0;
        while (sVar5 = sVar5 + *(short *)((int)piVar10 + 10), sVar5 != 0 && piVar10 != piVar15) {
          piVar10 = (int *)piVar10[1];
          bVar19 = piVar10 == (int *)0x0;
          if (!bVar19) {
            sVar5 = sVar5 + *(short *)((int)piVar10 + 10);
            bVar19 = sVar5 == 0;
          }
          if (!bVar19) {
            bVar19 = piVar10 == piVar15;
          }
          if (bVar19) break;
          piVar10 = (int *)piVar10[1];
          if (piVar10 != (int *)0x0) {
            sVar5 = sVar5 + *(short *)((int)piVar10 + 10);
          }
          if (piVar10 == (int *)0x0 || sVar5 == 0) break;
          bVar19 = piVar10 == piVar15;
          if (!bVar19) {
            piVar10 = (int *)piVar10[1];
          }
          if (((bVar19 || piVar10 == (int *)0x0) ||
              (sVar5 = sVar5 + *(short *)((int)piVar10 + 10), sVar5 == 0 || piVar10 == piVar15)) ||
             (piVar10 = (int *)piVar10[1], piVar10 == (int *)0x0)) break;
        }
        FUN_68073460(param_3,_DAT_83538df4,(int)sVar3,(int)sVar5);
        *(int *)(param_2 + 4) = iVar7;
        sVar3 = *(short *)(iVar7 + 8);
        *(short *)(param_2 + 2) = sVar3;
        *(short *)(iVar7 + 8) = sVar3 + 1;
        *(ushort *)(iVar7 + 10) = (ushort)bVar1 + *(short *)(iVar7 + 10);
      }
      else {
        sVar5 = (short)(uVar12 - 1);
        *(short *)(param_2 + 2) = *(short *)(param_2 + 2) + -1;
        iVar17 = FUN_680743c0(piVar15);
        iVar14 = (int)sVar3;
        FUN_680743e8(local_224,iVar17,iVar14);
        if ((uVar12 - 1 & 0xffff) != 0) {
          FUN_680743e8(iVar17,iVar17 + iVar13,(int)(short)(sVar5 * sVar3));
        }
        iVar17 = (int)sVar5 * (int)sVar3 + iVar17;
        FUN_680743e8(iVar17,param_3,iVar14);
        piVar10 = *(int **)(param_1 + 2);
        sVar4 = 0;
        while (sVar4 = sVar4 + *(short *)((int)piVar10 + 10), sVar4 != 0 && piVar10 != piVar15) {
          piVar10 = (int *)piVar10[1];
          bVar19 = piVar10 == (int *)0x0;
          if (!bVar19) {
            sVar4 = sVar4 + *(short *)((int)piVar10 + 10);
            bVar19 = sVar4 == 0;
          }
          if (!bVar19) {
            bVar19 = piVar10 == piVar15;
          }
          if (bVar19) break;
          piVar10 = (int *)piVar10[1];
          if (piVar10 != (int *)0x0) {
            sVar4 = sVar4 + *(short *)((int)piVar10 + 10);
          }
          if (piVar10 == (int *)0x0 || sVar4 == 0) break;
          bVar19 = piVar10 == piVar15;
          if (!bVar19) {
            piVar10 = (int *)piVar10[1];
          }
          if (((bVar19 || piVar10 == (int *)0x0) ||
              (sVar4 = sVar4 + *(short *)((int)piVar10 + 10), sVar4 == 0 || piVar10 == piVar15)) ||
             (piVar10 = (int *)piVar10[1], piVar10 == (int *)0x0)) break;
        }
        _DAT_83538df4 = iVar17;
        FUN_68073460(param_3,iVar17,iVar14,(int)sVar4);
        *(ushort *)((int)piVar15 + 10) =
             ((ushort)bVar1 - (ushort)local_224[0]) + *(short *)((int)piVar15 + 10);
        iVar13 = FUN_680743c0(iVar7);
        FUN_680743e8((int)*(short *)(iVar7 + 8) * (int)sVar3 + iVar13,local_224,iVar14);
        sVar3 = *(short *)(iVar7 + 8);
        *(short *)(iVar7 + 8) = sVar3 + 1;
        *(ushort *)(iVar7 + 10) = (ushort)local_224[0] + *(short *)(iVar7 + 10);
        for (iVar13 = *(int *)(param_1 + 4); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0xc)) {
          if ((iVar13 != param_2) && (*(int **)(iVar13 + 4) == piVar15)) {
            sVar4 = *(short *)(iVar13 + 2);
            if (sVar4 == 0) {
              *(int *)(iVar13 + 4) = iVar7;
              *(short *)(iVar13 + 2) = sVar3;
            }
            else if (sVar4 <= sVar5) {
              *(short *)(iVar13 + 2) = sVar4 + -1;
            }
          }
        }
      }
    }
    else {
      iVar7 = FUN_680743c0(piVar15);
      iVar14 = (int)sVar3;
      FUN_680743e8(local_224,sVar16 + iVar7,iVar14);
      iVar18 = sVar4 + iVar7;
      FUN_67ff57d0(param_3,iVar18,iVar7 + (sVar16 - iVar13),iVar14);
      piVar9 = *(int **)(param_1 + 2);
      sVar3 = 0;
      while (sVar3 = sVar3 + *(short *)((int)piVar9 + 10), sVar3 != 0 && piVar9 != piVar15) {
        piVar9 = (int *)piVar9[1];
        bVar19 = piVar9 == (int *)0x0;
        if (!bVar19) {
          sVar3 = sVar3 + *(short *)((int)piVar9 + 10);
          bVar19 = sVar3 == 0;
        }
        if (!bVar19) {
          bVar19 = piVar9 == piVar15;
        }
        if (bVar19) break;
        piVar9 = (int *)piVar9[1];
        if (piVar9 != (int *)0x0) {
          sVar3 = sVar3 + *(short *)((int)piVar9 + 10);
        }
        if (piVar9 == (int *)0x0 || sVar3 == 0) break;
        bVar19 = piVar9 == piVar15;
        if (!bVar19) {
          piVar9 = (int *)piVar9[1];
        }
        if (((bVar19 || piVar9 == (int *)0x0) ||
            (sVar3 = sVar3 + *(short *)((int)piVar9 + 10), sVar3 == 0 || piVar9 == piVar15)) ||
           (piVar9 = (int *)piVar9[1], piVar9 == (int *)0x0)) break;
      }
      _DAT_83538df4 = iVar18;
      FUN_68073460(param_3,iVar18,iVar14,(int)sVar3);
      *(ushort *)((int)piVar15 + 10) =
           ((ushort)bVar1 - (ushort)local_224[0]) + *(short *)((int)piVar15 + 10);
      iVar7 = FUN_680743c0(piVar10);
      FUN_67ff57d0(local_224,iVar7,((short)piVar10[2] + -1) * iVar13 + iVar7,iVar14);
      *(short *)(piVar10 + 2) = (short)piVar10[2] + 1;
      *(ushort *)((int)piVar10 + 10) = *(short *)((int)piVar10 + 10) + (ushort)local_224[0];
      iVar13 = *(int *)(param_1 + 4);
      if (iVar13 != 0) {
        do {
          if (iVar13 != param_2) {
            if (*(int **)(iVar13 + 4) == piVar15) {
              uVar11 = *(ushort *)(iVar13 + 2);
              if ((iVar17 - 1U & 0xffff) == (uint)uVar11) {
                *(int **)(iVar13 + 4) = piVar10;
                *(undefined2 *)(iVar13 + 2) = 0;
              }
              else if ((int)uVar12 <= (int)(short)uVar11) goto LAB_67fe45b0;
            }
            else if (*(int **)(iVar13 + 4) == piVar10) {
              uVar11 = *(ushort *)(iVar13 + 2);
LAB_67fe45b0:
              *(ushort *)(iVar13 + 2) = uVar11 + 1;
            }
          }
          iVar13 = *(int *)(iVar13 + 0xc);
        } while (iVar13 != 0);
      }
    }
  }
  sVar16 = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 2;
LAB_67fe47a0:
  return (int)sVar16;
}

