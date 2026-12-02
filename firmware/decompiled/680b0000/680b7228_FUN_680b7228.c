// FUN_680b7228 @ 0x680b7228 (1398 bytes)

/* WARNING: Removing unreachable block (ram,0x680b7752) */
/* WARNING: Removing unreachable block (ram,0x680b7750) */
/* WARNING: Removing unreachable block (ram,0x680b7740) */
/* WARNING: Removing unreachable block (ram,0x680b775a) */
/* WARNING: Removing unreachable block (ram,0x680b76a4) */

void FUN_680b7228(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  bool bVar12;
  
  param_4 = param_4 - param_2;
  iVar9 = (int)*(short *)(param_1[1] + 0xc);
  uVar11 = param_4 + 1U & 1;
  puVar10 = (undefined2 *)(iVar9 * param_3 + *(int *)(param_1[1] + 4) + param_2 * 2);
  iVar8 = (int)(param_4 + 1U) >> 1;
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  iVar3 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar2 < 0) {
    if ((-1 < iVar3) && (param_3 <= param_5)) {
      puVar4 = (undefined2 *)((int)param_1 + 0x2e);
      if (uVar11 == 0) {
        bVar1 = true;
        do {
          while (bVar1) {
            if (0 < param_4) {
              iVar3 = 0;
              iVar2 = 0;
              do {
                puVar10[iVar2 * 2 + 1] = *puVar4;
                if (((iVar8 + iVar3 < 2) || (puVar10[iVar2 * 2 + 3] = *puVar4, iVar8 + -2 == iVar2))
                   || (puVar10[iVar2 * 2 + 5] = *puVar4, iVar8 + iVar3 < 4)) break;
                iVar7 = iVar2 + 4;
                iVar3 = iVar3 + -4;
                puVar10[iVar2 * 2 + 7] = *puVar4;
                iVar2 = iVar7;
              } while (iVar8 != iVar7);
            }
            bVar1 = false;
            bVar12 = param_3 == param_5;
            param_3 = param_3 + 1;
            puVar10 = (undefined2 *)((int)puVar10 + iVar9);
            if (bVar12) {
              return;
            }
          }
          puVar5 = puVar10;
          iVar2 = iVar8;
          if (0 < param_4) {
            do {
              *puVar5 = *puVar4;
              if (((iVar2 < 2) || (puVar5[2] = *puVar4, iVar2 == 2)) ||
                 (puVar5[4] = *puVar4, iVar2 < 4)) break;
              iVar2 = iVar2 + -4;
              puVar5[6] = *puVar4;
              puVar5 = puVar5 + 8;
            } while (iVar2 != 0);
          }
          bVar1 = true;
          bVar12 = param_3 != param_5;
          param_3 = param_3 + 1;
          puVar10 = (undefined2 *)((int)puVar10 + iVar9);
        } while (bVar12);
      }
      else if (param_4 < 1) {
        uVar6 = (param_5 - param_3) + 1;
        uVar11 = uVar6 & 3;
        if (2 < (uint)(param_5 - param_3)) {
          iVar8 = -(uVar6 & 0xfffffffc);
          do {
            *(undefined2 *)((int)puVar10 + iVar9) = *puVar4;
            *(undefined2 *)((int)puVar10 + iVar9 * 3) = *puVar4;
            puVar10 = puVar10 + iVar9 * 2;
            iVar8 = iVar8 + 4;
          } while (iVar8 != 0);
        }
        if ((uVar11 != 0) && (uVar11 != 1)) {
          *(undefined2 *)((int)puVar10 + iVar9) = *puVar4;
        }
      }
      else {
        bVar1 = true;
        do {
          while (puVar5 = puVar10, iVar2 = iVar8, !bVar1) {
            do {
              *puVar5 = *puVar4;
              if (iVar2 < 2) {
                puVar5 = puVar5 + 2;
                break;
              }
              puVar5[2] = *puVar4;
              if (iVar2 == 2) {
                puVar5 = puVar5 + 4;
                break;
              }
              puVar5[4] = *puVar4;
              if (iVar2 < 4) {
                puVar5 = puVar5 + 6;
                break;
              }
              iVar2 = iVar2 + -4;
              puVar5[6] = *puVar4;
              puVar5 = puVar5 + 8;
            } while (iVar2 != 0);
            *puVar5 = *puVar4;
            bVar1 = true;
            bVar12 = param_3 == param_5;
            param_3 = param_3 + 1;
            puVar10 = (undefined2 *)((int)puVar10 + iVar9);
            if (bVar12) {
              return;
            }
          }
          iVar3 = 0;
          iVar2 = 0;
          do {
            puVar10[iVar2 * 2 + 1] = *puVar4;
            if (((iVar8 + iVar3 < 2) || (puVar10[iVar2 * 2 + 3] = *puVar4, iVar8 + -2 == iVar2)) ||
               (puVar10[iVar2 * 2 + 5] = *puVar4, iVar8 + iVar3 < 4)) break;
            iVar7 = iVar2 + 4;
            iVar3 = iVar3 + -4;
            puVar10[iVar2 * 2 + 7] = *puVar4;
            iVar2 = iVar7;
          } while (iVar8 != iVar7);
          bVar1 = false;
          bVar12 = param_3 != param_5;
          param_3 = param_3 + 1;
          puVar10 = (undefined2 *)((int)puVar10 + iVar9);
        } while (bVar12);
      }
    }
  }
  else if (iVar3 < 0) {
    if (param_3 <= param_5) {
      param_1 = param_1 + 0xb;
      if (uVar11 == 0) {
        if (param_4 < 1) {
          uVar11 = (param_5 - param_3) + 1U & 3;
          iVar8 = param_3;
          if (uVar11 != 0) {
            if (uVar11 == 1) {
              iVar8 = param_3 + 1;
            }
            else {
              iVar8 = param_3 + 3;
              if (uVar11 == 2) {
                iVar8 = param_3 + 2;
              }
            }
          }
          if (2 < (uint)(param_5 - param_3)) {
            iVar8 = (param_5 - iVar8) + 1;
            do {
              iVar8 = iVar8 + -4;
            } while (iVar8 != 0);
          }
        }
        else {
          bVar1 = true;
          do {
            while (puVar4 = puVar10, iVar2 = iVar8, !bVar1) {
              iVar3 = 0;
              iVar2 = 0;
              do {
                puVar10[iVar2 * 2 + 1] = (short)*param_1;
                if (((iVar8 + iVar3 < 2) ||
                    (puVar10[iVar2 * 2 + 3] = (short)*param_1, iVar8 + -2 == iVar2)) ||
                   (puVar10[iVar2 * 2 + 5] = (short)*param_1, iVar8 + iVar3 < 4)) break;
                iVar7 = iVar2 + 4;
                iVar3 = iVar3 + -4;
                puVar10[iVar2 * 2 + 7] = (short)*param_1;
                iVar2 = iVar7;
              } while (iVar8 != iVar7);
              bVar1 = true;
              bVar12 = param_3 == param_5;
              param_3 = param_3 + 1;
              puVar10 = (undefined2 *)((int)puVar10 + iVar9);
              if (bVar12) {
                return;
              }
            }
            do {
              *puVar4 = (short)*param_1;
              if (((iVar2 < 2) || (puVar4[2] = (short)*param_1, iVar2 == 2)) ||
                 (puVar4[4] = (short)*param_1, iVar2 < 4)) break;
              iVar2 = iVar2 + -4;
              puVar4[6] = (short)*param_1;
              puVar4 = puVar4 + 8;
            } while (iVar2 != 0);
            bVar1 = false;
            bVar12 = param_3 != param_5;
            param_3 = param_3 + 1;
            puVar10 = (undefined2 *)((int)puVar10 + iVar9);
          } while (bVar12);
        }
      }
      else if (param_4 < 1) {
        uVar6 = (param_5 - param_3) + 1;
        uVar11 = uVar6 & 3;
        if ((uint)(param_5 - param_3) < 3) {
          bVar1 = true;
        }
        else {
          iVar8 = -(uVar6 & 0xfffffffc);
          bVar1 = true;
          do {
            if (bVar1) {
              *puVar10 = (short)*param_1;
              puVar10[iVar9] = (short)*param_1;
            }
            else {
              *(short *)((int)puVar10 + iVar9) = (short)*param_1;
            }
            if (!bVar1) {
              *(short *)((int)puVar10 + iVar9 * 3) = (short)*param_1;
            }
            bVar1 = bVar1;
            puVar10 = puVar10 + iVar9 * 2;
            iVar8 = iVar8 + 4;
          } while (iVar8 != 0);
        }
        if (uVar11 != 0) {
          if (bVar1) {
            *puVar10 = (short)*param_1;
          }
          if (uVar11 != 1) {
            if (!bVar1) {
              *(undefined2 *)((int)puVar10 + iVar9) = (short)*param_1;
            }
            if (uVar11 != 2 && bVar1) {
              *(short *)((int)puVar10 + iVar9 + iVar9) = (short)*param_1;
              return;
            }
          }
        }
      }
      else {
        bVar1 = true;
        do {
          while (puVar4 = puVar10, iVar2 = iVar8, !bVar1) {
            iVar3 = 0;
            iVar2 = 0;
            do {
              puVar10[iVar2 * 2 + 1] = (short)*param_1;
              if (((iVar8 + iVar3 < 2) ||
                  (puVar10[iVar2 * 2 + 3] = (short)*param_1, iVar8 + -2 == iVar2)) ||
                 (puVar10[iVar2 * 2 + 5] = (short)*param_1, iVar8 + iVar3 < 4)) break;
              iVar7 = iVar2 + 4;
              iVar3 = iVar3 + -4;
              puVar10[iVar2 * 2 + 7] = (short)*param_1;
              iVar2 = iVar7;
            } while (iVar8 != iVar7);
            bVar1 = true;
            bVar12 = param_3 == param_5;
            param_3 = param_3 + 1;
            puVar10 = (undefined2 *)((int)puVar10 + iVar9);
            if (bVar12) {
              return;
            }
          }
          do {
            *puVar4 = (short)*param_1;
            if (iVar2 < 2) {
              puVar4 = puVar4 + 2;
              break;
            }
            puVar4[2] = (short)*param_1;
            if (iVar2 == 2) {
              puVar4 = puVar4 + 4;
              break;
            }
            puVar4[4] = (short)*param_1;
            if (iVar2 < 4) {
              puVar4 = puVar4 + 6;
              break;
            }
            iVar2 = iVar2 + -4;
            puVar4[6] = (short)*param_1;
            puVar4 = puVar4 + 8;
          } while (iVar2 != 0);
          *puVar4 = (short)*param_1;
          bVar1 = false;
          bVar12 = param_3 != param_5;
          param_3 = param_3 + 1;
          puVar10 = (undefined2 *)((int)puVar10 + iVar9);
        } while (bVar12);
      }
    }
  }
  else if (param_3 <= param_5) {
    bVar1 = true;
    if (uVar11 == 0) {
      do {
        while (bVar1) {
          puVar4 = puVar10;
          iVar2 = iVar8;
          if (0 < param_4) {
            do {
              *puVar4 = (short)param_1[0xb];
              puVar4[1] = *(undefined2 *)((int)param_1 + 0x2e);
              if (iVar2 < 2) break;
              puVar4[2] = (short)param_1[0xb];
              puVar4[3] = *(undefined2 *)((int)param_1 + 0x2e);
              if (iVar2 == 2) break;
              puVar4[4] = (short)param_1[0xb];
              puVar4[5] = *(undefined2 *)((int)param_1 + 0x2e);
              if (iVar2 < 4) break;
              iVar2 = iVar2 + -4;
              puVar4[6] = (short)param_1[0xb];
              puVar4[7] = *(undefined2 *)((int)param_1 + 0x2e);
              puVar4 = puVar4 + 8;
            } while (iVar2 != 0);
          }
          bVar1 = false;
          bVar12 = param_3 == param_5;
          param_3 = param_3 + 1;
          puVar10 = (undefined2 *)((int)puVar10 + iVar9);
          if (bVar12) {
            return;
          }
        }
        puVar4 = puVar10;
        iVar2 = iVar8;
        if (0 < param_4) {
          do {
            *puVar4 = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4[1] = (short)param_1[0xb];
            if (iVar2 < 2) break;
            puVar4[2] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4[3] = (short)param_1[0xb];
            if (iVar2 == 2) break;
            puVar4[4] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4[5] = (short)param_1[0xb];
            if (iVar2 < 4) break;
            iVar2 = iVar2 + -4;
            puVar4[6] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4[7] = (short)param_1[0xb];
            puVar4 = puVar4 + 8;
          } while (iVar2 != 0);
        }
        bVar1 = true;
        bVar12 = param_3 != param_5;
        param_3 = param_3 + 1;
        puVar10 = (undefined2 *)((int)puVar10 + iVar9);
      } while (bVar12);
    }
    else {
      do {
        while (!bVar1) {
          puVar4 = puVar10;
          iVar2 = iVar8;
          puVar5 = puVar10;
          if (0 < param_4) {
            do {
              *puVar4 = *(undefined2 *)((int)param_1 + 0x2e);
              puVar4[1] = (short)param_1[0xb];
              if (iVar2 < 2) {
                puVar5 = puVar4 + 2;
                break;
              }
              puVar4[2] = *(undefined2 *)((int)param_1 + 0x2e);
              puVar4[3] = (short)param_1[0xb];
              if (iVar2 == 2) {
                puVar5 = puVar4 + 4;
                break;
              }
              puVar4[4] = *(undefined2 *)((int)param_1 + 0x2e);
              puVar4[5] = (short)param_1[0xb];
              if (iVar2 < 4) {
                puVar5 = puVar4 + 6;
                break;
              }
              iVar2 = iVar2 + -4;
              puVar4[6] = *(undefined2 *)((int)param_1 + 0x2e);
              puVar5 = puVar4 + 8;
              puVar4[7] = (short)param_1[0xb];
              puVar4 = puVar5;
            } while (iVar2 != 0);
          }
          *puVar5 = *(undefined2 *)((int)param_1 + 0x2e);
          bVar1 = true;
          bVar12 = param_3 == param_5;
          param_3 = param_3 + 1;
          puVar10 = (undefined2 *)((int)puVar10 + iVar9);
          if (bVar12) {
            return;
          }
        }
        puVar4 = puVar10;
        iVar2 = iVar8;
        puVar5 = puVar10;
        if (0 < param_4) {
          do {
            *puVar4 = (short)param_1[0xb];
            puVar4[1] = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar2 < 2) {
              puVar5 = puVar4 + 2;
              break;
            }
            puVar4[2] = (short)param_1[0xb];
            puVar4[3] = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar2 == 2) {
              puVar5 = puVar4 + 4;
              break;
            }
            puVar4[4] = (short)param_1[0xb];
            puVar4[5] = *(undefined2 *)((int)param_1 + 0x2e);
            if (iVar2 < 4) {
              puVar5 = puVar4 + 6;
              break;
            }
            iVar2 = iVar2 + -4;
            puVar4[6] = (short)param_1[0xb];
            puVar5 = puVar4 + 8;
            puVar4[7] = *(undefined2 *)((int)param_1 + 0x2e);
            puVar4 = puVar5;
          } while (iVar2 != 0);
        }
        *puVar5 = (short)param_1[0xb];
        bVar1 = false;
        bVar12 = param_3 != param_5;
        param_3 = param_3 + 1;
        puVar10 = (undefined2 *)((int)puVar10 + iVar9);
      } while (bVar12);
    }
  }
  return;
}

