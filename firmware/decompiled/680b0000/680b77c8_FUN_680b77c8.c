// FUN_680b77c8 @ 0x680b77c8 (2540 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_680b77c8(int *param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x01')) {
    iVar17 = *param_4;
    iStack_30 = param_3;
    if (iVar17 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    iVar11 = param_1[2];
    uVar22 = (uint)(short)param_4[1];
    iVar13 = (int)*(short *)(param_1[1] + 0xc);
    if (param_2 < iVar11) {
      param_2 = iVar11 - param_2;
      if ((int)uVar22 <= param_2) {
        return;
      }
      uVar22 = uVar22 - param_2;
      iVar14 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3;
      param_2 = iVar11;
    }
    else {
      iVar14 = 0;
    }
    uVar9 = (param_1[4] - param_2) + 1;
    uVar2 = (param_1[5] - param_3) + 1;
    if ((int)uVar9 < (int)uVar22) {
      uVar22 = uVar9;
    }
    uVar9 = (int)*(short *)((int)param_4 + 6);
    if ((int)uVar2 < (int)*(short *)((int)param_4 + 6)) {
      uVar9 = uVar2;
    }
    iVar19 = param_1[3];
    iStack_2c = param_2 + uVar22 + -1;
    iStack_28 = param_3 + uVar9 + -1;
    iVar3 = (int)(short)param_4[2];
    iVar11 = param_3;
    uVar2 = uVar9;
    if (param_3 < iVar19) {
      uVar2 = uVar9 - (iVar19 - param_3);
      if ((int)uVar2 < 0) {
        return;
      }
      iVar17 = (iVar19 - param_3) * iVar3 + iVar17;
      iVar11 = iVar19;
    }
    pbVar12 = (byte *)(iVar17 + iVar14);
    uVar15 = uVar22 & 7;
    iVar11 = iVar13 * iVar11 + param_2 * 2 + *(int *)(param_1[1] + 4);
    iVar17 = (int)uVar22 >> 3;
    if (param_1[9] < 0) {
      if (param_1[10] < 0) {
        return;
      }
      if (uVar15 == 0) {
        bVar23 = SBORROW4(uVar2,1);
        iVar14 = uVar2 - 1;
        if (0 < (int)uVar2) {
          bVar23 = SBORROW4(uVar22,8);
          iVar14 = uVar22 - 8;
        }
        if (iVar14 < 0 == bVar23) {
          puVar20 = (undefined2 *)(iVar11 + 8);
          do {
            iVar14 = 0;
            iVar11 = iVar17 + 1;
            puVar7 = puVar20;
            do {
              bVar1 = pbVar12[iVar14];
              uVar22 = (uint)bVar1;
              if (-1 < (int)(uVar22 << 0x18)) {
                puVar7[-4] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x19)) {
                puVar7[-3] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x1a)) {
                puVar7[-2] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x1b)) {
                puVar7[-1] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x1c)) {
                *puVar7 = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x1d)) {
                puVar7[1] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar22 << 0x1e)) {
                puVar7[2] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if ((bVar1 & 1) == 0) {
                puVar7[3] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              iVar11 = iVar11 + -1;
              iVar14 = iVar14 + 1;
              puVar7 = puVar7 + 8;
            } while (1 < iVar11);
            pbVar12 = pbVar12 + iVar3;
            puVar20 = (undefined2 *)((int)puVar20 + iVar13);
            bVar23 = 1 < (int)uVar2;
            uVar2 = uVar2 - 1;
          } while (bVar23);
        }
      }
      else if (0 < (int)uVar2) {
        puVar20 = (undefined2 *)((int)param_1 + 0x2e);
        if ((int)uVar22 < 8) {
          puVar7 = (undefined2 *)(iVar11 + 6);
          do {
            bVar1 = *pbVar12;
            uVar22 = (uint)bVar1;
            if (-1 < (int)(uVar22 << 0x18)) {
              puVar7[-3] = *puVar20;
            }
            if (uVar15 != 1) {
              if (-1 < (int)(uVar22 << 0x19)) {
                puVar7[-2] = *puVar20;
              }
              if (uVar15 != 2) {
                if (-1 < (int)(uVar22 << 0x1a)) {
                  puVar7[-1] = *puVar20;
                }
                if (uVar15 != 3) {
                  if (-1 < (int)(uVar22 << 0x1b)) {
                    *puVar7 = *puVar20;
                  }
                  if (uVar15 != 4) {
                    if (-1 < (int)(uVar22 << 0x1c)) {
                      puVar7[1] = *puVar20;
                    }
                    if (uVar15 != 5) {
                      if (-1 < (int)(uVar22 << 0x1d)) {
                        puVar7[2] = *puVar20;
                      }
                      if ((uVar15 != 6) && ((bVar1 & 2) == 0)) {
                        puVar7[3] = *puVar20;
                      }
                    }
                  }
                }
              }
            }
            uVar2 = uVar2 - 1;
            pbVar12 = pbVar12 + iVar3;
            puVar7 = (undefined2 *)((int)puVar7 + iVar13);
          } while (0 < (int)uVar2);
        }
        else {
          puVar7 = (undefined2 *)(iVar11 + 8);
          do {
            uVar2 = uVar2 - 1;
            iVar14 = 0;
            iVar11 = iVar17 + 1;
            puVar21 = puVar7;
            do {
              puVar16 = puVar21;
              bVar1 = pbVar12[iVar14];
              uVar22 = (uint)bVar1;
              if (-1 < (int)(uVar22 << 0x18)) {
                puVar16[-4] = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x19)) {
                puVar16[-3] = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x1a)) {
                puVar16[-2] = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x1b)) {
                puVar16[-1] = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x1c)) {
                *puVar16 = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x1d)) {
                puVar16[1] = *puVar20;
              }
              if (-1 < (int)(uVar22 << 0x1e)) {
                puVar16[2] = *puVar20;
              }
              if ((bVar1 & 1) == 0) {
                puVar16[3] = *puVar20;
              }
              iVar11 = iVar11 + -1;
              iVar14 = iVar14 + 1;
              puVar21 = puVar16 + 8;
            } while (1 < iVar11);
            bVar1 = pbVar12[iVar14];
            uVar22 = (uint)bVar1;
            if (-1 < (int)(uVar22 << 0x18)) {
              puVar16[4] = *puVar20;
            }
            if (uVar15 != 1) {
              if (-1 < (int)(uVar22 << 0x19)) {
                puVar16[5] = *puVar20;
              }
              if (uVar15 != 2) {
                if (-1 < (int)(uVar22 << 0x1a)) {
                  puVar16[6] = *puVar20;
                }
                if (uVar15 != 3) {
                  if (-1 < (int)(uVar22 << 0x1b)) {
                    puVar16[7] = *puVar20;
                  }
                  if (uVar15 != 4) {
                    if (-1 < (int)(uVar22 << 0x1c)) {
                      puVar16[8] = *puVar20;
                    }
                    if (uVar15 != 5) {
                      if (-1 < (int)(uVar22 << 0x1d)) {
                        puVar16[9] = *puVar20;
                      }
                      if ((uVar15 != 6) && ((bVar1 & 2) == 0)) {
                        puVar16[10] = *puVar20;
                      }
                    }
                  }
                }
              }
            }
            pbVar12 = pbVar12 + iVar3;
            puVar7 = (undefined2 *)((int)puVar7 + iVar13);
          } while (0 < (int)uVar2);
        }
      }
    }
    else if (param_1[10] < 0) {
      if (uVar15 == 0) {
        bVar23 = SBORROW4(uVar2,1);
        iVar14 = uVar2 - 1;
        if (0 < (int)uVar2) {
          bVar23 = SBORROW4(uVar22,8);
          iVar14 = uVar22 - 8;
        }
        if (iVar14 < 0 == bVar23) {
          puVar20 = (undefined2 *)(iVar11 + 0xe);
          do {
            iVar14 = 0;
            iVar11 = iVar17 + 1;
            puVar7 = puVar20;
            do {
              bVar1 = pbVar12[iVar14];
              uVar22 = (uint)bVar1;
              if ((int)(uVar22 << 0x18) < 0) {
                puVar7[-7] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x19) < 0) {
                puVar7[-6] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x1a) < 0) {
                puVar7[-5] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x1b) < 0) {
                puVar7[-4] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x1c) < 0) {
                puVar7[-3] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x1d) < 0) {
                puVar7[-2] = (short)param_1[0xb];
              }
              if ((int)(uVar22 << 0x1e) < 0) {
                puVar7[-1] = (short)param_1[0xb];
              }
              if ((bVar1 & 1) != 0) {
                *puVar7 = (short)param_1[0xb];
              }
              iVar11 = iVar11 + -1;
              iVar14 = iVar14 + 1;
              puVar7 = puVar7 + 8;
            } while (1 < iVar11);
            pbVar12 = pbVar12 + iVar3;
            puVar20 = (undefined2 *)((int)puVar20 + iVar13);
            bVar23 = 1 < (int)uVar2;
            uVar2 = uVar2 - 1;
          } while (bVar23);
        }
      }
      else if (0 < (int)uVar2) {
        piVar6 = param_1 + 0xb;
        if ((int)uVar22 < 8) {
          puVar20 = (undefined2 *)(iVar11 + 6);
          do {
            bVar1 = *pbVar12;
            uVar22 = (uint)bVar1;
            if ((int)(uVar22 << 0x18) < 0) {
              puVar20[-3] = (short)*piVar6;
            }
            if (uVar15 != 1) {
              if ((int)(uVar22 << 0x19) < 0) {
                puVar20[-2] = (short)*piVar6;
              }
              if (uVar15 != 2) {
                if ((int)(uVar22 << 0x1a) < 0) {
                  puVar20[-1] = (short)*piVar6;
                }
                if (uVar15 != 3) {
                  if ((int)(uVar22 << 0x1b) < 0) {
                    *puVar20 = (short)*piVar6;
                  }
                  if (uVar15 != 4) {
                    if ((int)(uVar22 << 0x1c) < 0) {
                      puVar20[1] = (short)*piVar6;
                    }
                    if (uVar15 != 5) {
                      if ((int)(uVar22 << 0x1d) < 0) {
                        puVar20[2] = (short)*piVar6;
                      }
                      if (uVar15 != 6 && (bVar1 & 2) != 0) {
                        puVar20[3] = (short)*piVar6;
                      }
                    }
                  }
                }
              }
            }
            uVar2 = uVar2 - 1;
            pbVar12 = pbVar12 + iVar3;
            puVar20 = (undefined2 *)((int)puVar20 + iVar13);
          } while (0 < (int)uVar2);
        }
        else {
          puVar20 = (undefined2 *)(iVar11 + 8);
          do {
            uVar2 = uVar2 - 1;
            iVar14 = 0;
            iVar11 = iVar17 + 1;
            puVar7 = puVar20;
            do {
              puVar21 = puVar7;
              bVar1 = pbVar12[iVar14];
              uVar22 = (uint)bVar1;
              if ((int)(uVar22 << 0x18) < 0) {
                puVar21[-4] = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x19) < 0) {
                puVar21[-3] = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x1a) < 0) {
                puVar21[-2] = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x1b) < 0) {
                puVar21[-1] = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x1c) < 0) {
                *puVar21 = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x1d) < 0) {
                puVar21[1] = (short)*piVar6;
              }
              if ((int)(uVar22 << 0x1e) < 0) {
                puVar21[2] = (short)*piVar6;
              }
              if ((bVar1 & 1) != 0) {
                puVar21[3] = (short)*piVar6;
              }
              iVar11 = iVar11 + -1;
              iVar14 = iVar14 + 1;
              puVar7 = puVar21 + 8;
            } while (1 < iVar11);
            bVar1 = pbVar12[iVar14];
            uVar22 = (uint)bVar1;
            if ((int)(uVar22 << 0x18) < 0) {
              puVar21[4] = (short)*piVar6;
            }
            if (uVar15 != 1) {
              if ((int)(uVar22 << 0x19) < 0) {
                puVar21[5] = (short)*piVar6;
              }
              if (uVar15 != 2) {
                if ((int)(uVar22 << 0x1a) < 0) {
                  puVar21[6] = (short)*piVar6;
                }
                if (uVar15 != 3) {
                  if ((int)(uVar22 << 0x1b) < 0) {
                    puVar21[7] = (short)*piVar6;
                  }
                  if (uVar15 != 4) {
                    if ((int)(uVar22 << 0x1c) < 0) {
                      puVar21[8] = (short)*piVar6;
                    }
                    if (uVar15 != 5) {
                      if ((int)(uVar22 << 0x1d) < 0) {
                        puVar21[9] = (short)*piVar6;
                      }
                      if (uVar15 != 6 && (bVar1 & 2) != 0) {
                        puVar21[10] = (short)*piVar6;
                      }
                    }
                  }
                }
              }
            }
            pbVar12 = pbVar12 + iVar3;
            puVar20 = (undefined2 *)((int)puVar20 + iVar13);
          } while (0 < (int)uVar2);
        }
      }
    }
    else if (uVar15 == 0) {
      bVar23 = SBORROW4(uVar2,1);
      iVar14 = uVar2 - 1;
      if (0 < (int)uVar2) {
        bVar23 = SBORROW4(uVar22,8);
        iVar14 = uVar22 - 8;
      }
      if (iVar14 < 0 == bVar23) {
        piVar6 = param_1 + 0xb;
        if (iVar19 < param_3) {
          param_3 = iVar19;
        }
        piVar18 = (int *)((int)param_1 + 0x2e);
        if ((uVar2 & 1) != 0) {
          uVar2 = uVar2 - 1;
          iVar14 = iVar17 + 1;
          pbVar10 = pbVar12 + -1;
          puVar20 = (undefined2 *)(iVar11 + -0x10);
          do {
            pbVar10 = pbVar10 + 1;
            bVar1 = *pbVar10;
            uVar22 = (uint)bVar1;
            iVar14 = iVar14 + -1;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x18)) {
              piVar5 = piVar18;
            }
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x19)) {
              piVar4 = piVar18;
            }
            puVar20[8] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1a)) {
              piVar5 = piVar18;
            }
            puVar20[9] = (short)*piVar4;
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x1b)) {
              piVar4 = piVar18;
            }
            puVar20[10] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1c)) {
              piVar5 = piVar18;
            }
            puVar20[0xb] = (short)*piVar4;
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x1d)) {
              piVar4 = piVar18;
            }
            puVar20[0xc] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1e)) {
              piVar5 = piVar18;
            }
            puVar20[0xd] = (short)*piVar4;
            piVar4 = piVar6;
            if ((bVar1 & 1) == 0) {
              piVar4 = piVar18;
            }
            puVar20[0xe] = (short)*piVar5;
            puVar20[0xf] = (short)*piVar4;
            puVar20 = puVar20 + 8;
          } while (1 < iVar14);
          iVar11 = iVar11 + iVar13;
          pbVar12 = pbVar12 + iVar3;
        }
        if (param_3 + uVar9 != iVar19 + 1) {
          iVar17 = iVar17 + 1;
          pbVar10 = pbVar12 + -1;
          puVar20 = (undefined2 *)(iVar11 + -0x10);
          pbVar12 = pbVar12 + iVar3 + -1;
          puVar21 = (undefined2 *)(iVar13 + iVar11 + -0x10);
          iVar11 = iVar17;
          puVar7 = puVar20;
          pbVar8 = pbVar10;
          do {
            do {
              pbVar10 = pbVar10 + 1;
              bVar1 = *pbVar10;
              uVar22 = (uint)bVar1;
              iVar11 = iVar11 + -1;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x18)) {
                piVar5 = piVar18;
              }
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x19)) {
                piVar4 = piVar18;
              }
              puVar20[8] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1a)) {
                piVar5 = piVar18;
              }
              puVar20[9] = (short)*piVar4;
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x1b)) {
                piVar4 = piVar18;
              }
              puVar20[10] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1c)) {
                piVar5 = piVar18;
              }
              puVar20[0xb] = (short)*piVar4;
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x1d)) {
                piVar4 = piVar18;
              }
              puVar20[0xc] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1e)) {
                piVar5 = piVar18;
              }
              puVar20[0xd] = (short)*piVar4;
              piVar4 = piVar6;
              if ((bVar1 & 1) == 0) {
                piVar4 = piVar18;
              }
              puVar20[0xe] = (short)*piVar5;
              puVar20[0xf] = (short)*piVar4;
              puVar20 = puVar20 + 8;
            } while (1 < iVar11);
            iVar11 = iVar17;
            pbVar10 = pbVar12;
            puVar20 = puVar21;
            do {
              pbVar10 = pbVar10 + 1;
              bVar1 = *pbVar10;
              uVar22 = (uint)bVar1;
              iVar11 = iVar11 + -1;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x18)) {
                piVar5 = piVar18;
              }
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x19)) {
                piVar4 = piVar18;
              }
              puVar20[8] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1a)) {
                piVar5 = piVar18;
              }
              puVar20[9] = (short)*piVar4;
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x1b)) {
                piVar4 = piVar18;
              }
              puVar20[10] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1c)) {
                piVar5 = piVar18;
              }
              puVar20[0xb] = (short)*piVar4;
              piVar4 = piVar6;
              if (-1 < (int)(uVar22 << 0x1d)) {
                piVar4 = piVar18;
              }
              puVar20[0xc] = (short)*piVar5;
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1e)) {
                piVar5 = piVar18;
              }
              puVar20[0xd] = (short)*piVar4;
              piVar4 = piVar6;
              if ((bVar1 & 1) == 0) {
                piVar4 = piVar18;
              }
              puVar20[0xe] = (short)*piVar5;
              puVar20[0xf] = (short)*piVar4;
              puVar20 = puVar20 + 8;
            } while (1 < iVar11);
            pbVar10 = pbVar8 + iVar3 * 2;
            puVar20 = puVar7 + iVar13;
            pbVar12 = pbVar12 + iVar3 * 2;
            puVar21 = puVar21 + iVar13;
            bVar23 = 2 < (int)uVar2;
            iVar11 = iVar17;
            uVar2 = uVar2 - 2;
            puVar7 = puVar20;
            pbVar8 = pbVar10;
          } while (bVar23);
        }
      }
    }
    else if (0 < (int)uVar2) {
      piVar6 = param_1 + 0xb;
      piVar18 = (int *)((int)param_1 + 0x2e);
      if ((int)uVar22 < 8) {
        puVar20 = (undefined2 *)(iVar11 + 6);
        do {
          uVar22 = (uint)*pbVar12;
          piVar5 = piVar6;
          if (-1 < (int)(uVar22 << 0x18)) {
            piVar5 = piVar18;
          }
          puVar20[-3] = (short)*piVar5;
          if (uVar15 != 1) {
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x19)) {
              piVar5 = piVar18;
            }
            puVar20[-2] = (short)*piVar5;
            if (uVar15 != 2) {
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1a)) {
                piVar5 = piVar18;
              }
              puVar20[-1] = (short)*piVar5;
              if (uVar15 != 3) {
                piVar5 = piVar6;
                if (-1 < (int)(uVar22 << 0x1b)) {
                  piVar5 = piVar18;
                }
                *puVar20 = (short)*piVar5;
                if (uVar15 != 4) {
                  piVar5 = piVar6;
                  if (-1 < (int)(uVar22 << 0x1c)) {
                    piVar5 = piVar18;
                  }
                  puVar20[1] = (short)*piVar5;
                  if (uVar15 != 5) {
                    piVar5 = piVar6;
                    if (-1 < (int)(uVar22 << 0x1d)) {
                      piVar5 = piVar18;
                    }
                    puVar20[2] = (short)*piVar5;
                    if (uVar15 != 6) {
                      piVar5 = piVar6;
                      if (-1 < (int)(uVar22 << 0x1e)) {
                        piVar5 = piVar18;
                      }
                      puVar20[3] = (short)*piVar5;
                    }
                  }
                }
              }
            }
          }
          uVar2 = uVar2 - 1;
          pbVar12 = pbVar12 + iVar3;
          puVar20 = (undefined2 *)((int)puVar20 + iVar13);
        } while (0 < (int)uVar2);
      }
      else {
        pbVar12 = pbVar12 + -1;
        puVar20 = (undefined2 *)(iVar11 + 0xc);
        do {
          uVar2 = uVar2 - 1;
          puVar7 = puVar20;
          pbVar10 = pbVar12;
          iVar11 = iVar17 + 1;
          do {
            pbVar8 = pbVar10;
            puVar21 = puVar7;
            pbVar10 = pbVar8 + 1;
            bVar1 = *pbVar10;
            uVar22 = (uint)bVar1;
            iVar11 = iVar11 + -1;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x18)) {
              piVar5 = piVar18;
            }
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x19)) {
              piVar4 = piVar18;
            }
            puVar21[-6] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1a)) {
              piVar5 = piVar18;
            }
            puVar21[-5] = (short)*piVar4;
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x1b)) {
              piVar4 = piVar18;
            }
            puVar21[-4] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1c)) {
              piVar5 = piVar18;
            }
            puVar21[-3] = (short)*piVar4;
            piVar4 = piVar6;
            if (-1 < (int)(uVar22 << 0x1d)) {
              piVar4 = piVar18;
            }
            puVar21[-2] = (short)*piVar5;
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x1e)) {
              piVar5 = piVar18;
            }
            puVar21[-1] = (short)*piVar4;
            piVar4 = piVar6;
            if ((bVar1 & 1) == 0) {
              piVar4 = piVar18;
            }
            *puVar21 = (short)*piVar5;
            puVar21[1] = (short)*piVar4;
            puVar7 = puVar21 + 8;
          } while (1 < iVar11);
          uVar22 = (uint)pbVar8[2];
          piVar5 = piVar6;
          if (-1 < (int)(uVar22 << 0x18)) {
            piVar5 = piVar18;
          }
          puVar21[2] = (short)*piVar5;
          if (uVar15 != 1) {
            piVar5 = piVar6;
            if (-1 < (int)(uVar22 << 0x19)) {
              piVar5 = piVar18;
            }
            puVar21[3] = (short)*piVar5;
            if (uVar15 != 2) {
              piVar5 = piVar6;
              if (-1 < (int)(uVar22 << 0x1a)) {
                piVar5 = piVar18;
              }
              puVar21[4] = (short)*piVar5;
              if (uVar15 != 3) {
                piVar5 = piVar6;
                if (-1 < (int)(uVar22 << 0x1b)) {
                  piVar5 = piVar18;
                }
                puVar21[5] = (short)*piVar5;
                if (uVar15 != 4) {
                  piVar5 = piVar6;
                  if (-1 < (int)(uVar22 << 0x1c)) {
                    piVar5 = piVar18;
                  }
                  puVar21[6] = (short)*piVar5;
                  if (uVar15 != 5) {
                    piVar5 = piVar6;
                    if (-1 < (int)(uVar22 << 0x1d)) {
                      piVar5 = piVar18;
                    }
                    puVar21[7] = (short)*piVar5;
                    if (uVar15 != 6) {
                      piVar5 = piVar6;
                      if (-1 < (int)(uVar22 << 0x1e)) {
                        piVar5 = piVar18;
                      }
                      puVar21[8] = (short)*piVar5;
                    }
                  }
                }
              }
            }
          }
          pbVar12 = pbVar12 + iVar3;
          puVar20 = (undefined2 *)((int)puVar20 + iVar13);
        } while (0 < (int)uVar2);
      }
    }
    iStack_34 = param_2;
    FUN_68087780(param_1[1],&iStack_34);
  }
  return;
}

