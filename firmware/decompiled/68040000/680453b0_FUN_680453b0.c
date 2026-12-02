// FUN_680453b0 @ 0x680453b0 (2182 bytes)

void FUN_680453b0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  byte bVar19;
  int iVar20;
  uint uVar21;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x02')) {
    pbVar9 = (byte *)*param_4;
    iStack_30 = param_3;
    if (pbVar9 == (byte *)0x0) {
      iStack_2c = *(short *)(param_4 + 1) + param_2 + -1;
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
    iVar20 = param_1[2];
    uVar18 = (uint)*(short *)(param_4 + 1);
    iVar2 = (int)*(short *)(param_1[1] + 0xc);
    if (param_2 < iVar20) {
      uVar10 = iVar20 - param_2;
      if ((int)uVar18 <= (int)uVar10) {
        return;
      }
      uVar18 = uVar18 - uVar10;
      param_2 = iVar20;
    }
    else {
      uVar10 = 0;
    }
    uVar14 = (param_1[4] - param_2) + 1;
    iVar20 = (param_1[5] - param_3) + 1;
    if ((int)uVar14 < (int)uVar18) {
      uVar18 = uVar14;
    }
    iVar3 = (int)*(short *)((int)param_4 + 6);
    if (iVar20 < *(short *)((int)param_4 + 6)) {
      iVar3 = iVar20;
    }
    iVar20 = (int)*(short *)(param_4 + 2);
    iStack_2c = param_2 + uVar18 + -1;
    iStack_28 = param_3 + iVar3 + -1;
    iVar15 = param_1[3];
    if (param_3 < iVar15) {
      iVar3 = iVar3 - (iVar15 - param_3);
      if (iVar3 < 0) {
        return;
      }
      pbVar9 = pbVar9 + (iVar15 - param_3) * iVar20;
      param_3 = iVar15;
    }
    iVar15 = iVar3 + -1;
    puVar17 = (undefined1 *)(param_3 * iVar2 + param_2 + *(int *)(param_1[1] + 4));
    if ((int)uVar10 < 1) {
      if (0 < iVar3) {
        if ((int)uVar18 < 4) {
          uVar10 = uVar18 & 3;
          do {
            if (0 < (int)uVar18) {
              bVar19 = *pbVar9;
              uVar14 = 6;
              puVar6 = puVar17;
              if (2 < uVar18 - 1) {
                uVar8 = 0;
                do {
                  uVar5 = uVar14 - 6;
                  puVar17[uVar8] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar14 & 0xff) & 3) + 0x2e);
                  puVar17[uVar8 + 1] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar14 - 2 & 0xff) & 3) + 0x2e);
                  uVar4 = uVar8 + 4;
                  puVar17[uVar8 + 2] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar14 - 4 & 0xff) & 3) + 0x2e);
                  uVar14 = uVar14 - 8;
                  puVar17[uVar8 + 3] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                  uVar8 = uVar4;
                } while ((uVar18 & 0xfffffffc) != uVar4);
                puVar6 = puVar17 + uVar4;
              }
              if (((uVar10 != 0) &&
                  (*puVar6 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar14 & 0xff) & 3) + 0x2e),
                  uVar10 != 1)) &&
                 (puVar6[1] = *(undefined1 *)
                               ((int)param_1 + (bVar19 >> (uVar14 - 2 & 0xff) & 3) + 0x2e),
                 uVar10 != 2)) {
                puVar6[2] = *(undefined1 *)
                             ((int)param_1 + (bVar19 >> (uVar14 - 4 & 0xff) & 3) + 0x2e);
              }
            }
            puVar17 = puVar17 + iVar2;
            pbVar9 = pbVar9 + iVar20;
            bVar1 = 0 < iVar15;
            iVar15 = iVar15 + -1;
          } while (bVar1);
        }
        else {
          pbVar9 = pbVar9 + -1;
          uVar10 = uVar18;
          pbVar11 = pbVar9;
          puVar6 = puVar17;
          do {
            do {
              pbVar12 = pbVar11;
              uVar8 = uVar10;
              pbVar11 = pbVar12 + 1;
              bVar19 = *pbVar11;
              uVar14 = (uint)bVar19;
              puVar16 = puVar17 + 4;
              *puVar17 = *(undefined1 *)((int)param_1 + (bVar19 >> 6) + 0x2e);
              puVar17[1] = *(undefined1 *)((int)param_1 + ((uVar14 & 0x3f) >> 4) + 0x2e);
              puVar17[2] = *(undefined1 *)((int)param_1 + ((uVar14 & 0xf) >> 2) + 0x2e);
              uVar10 = uVar8 - 4;
              puVar17[3] = *(undefined1 *)((int)param_1 + (uVar14 & 3) + 0x2e);
              puVar17 = puVar16;
            } while (7 < (int)uVar8);
            if (4 < (int)uVar8) {
              uVar14 = 1;
              if (1 < (int)uVar10) {
                uVar14 = uVar10;
              }
              bVar19 = pbVar12[2];
              if (uVar14 - 1 < 3) {
                uVar4 = 6;
              }
              else {
                if ((int)uVar10 < 2) {
                  uVar10 = 0;
                }
                uVar4 = 6;
                uVar8 = 0;
                do {
                  uVar21 = uVar4 - 6;
                  puVar16[uVar8] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar4 & 0xff) & 3) + 0x2e);
                  puVar16[uVar8 + 1] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar4 - 2 & 0xff) & 3) + 0x2e);
                  uVar5 = uVar8 + 4;
                  puVar16[uVar8 + 2] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar4 - 4 & 0xff) & 3) + 0x2e);
                  uVar4 = uVar4 - 8;
                  puVar16[uVar8 + 3] =
                       *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                  uVar8 = uVar5;
                } while ((uVar10 & 0xfffffffc) != uVar5);
                puVar16 = puVar16 + uVar5;
              }
              uVar14 = uVar14 & 3;
              if (((uVar14 != 0) &&
                  (*puVar16 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar4 & 0xff) & 3) + 0x2e),
                  uVar14 != 1)) &&
                 (puVar16[1] = *(undefined1 *)
                                ((int)param_1 + (bVar19 >> (uVar4 - 2 & 0xff) & 3) + 0x2e),
                 uVar14 != 2)) {
                puVar16[2] = *(undefined1 *)
                              ((int)param_1 + (bVar19 >> (uVar4 - 4 & 0xff) & 3) + 0x2e);
              }
            }
            puVar17 = puVar6 + iVar2;
            pbVar9 = pbVar9 + iVar20;
            bVar1 = 0 < iVar15;
            uVar10 = uVar18;
            pbVar11 = pbVar9;
            puVar6 = puVar17;
            iVar15 = iVar15 + -1;
          } while (bVar1);
        }
      }
    }
    else if (0 < iVar3) {
      uVar8 = uVar10 & 3;
      uVar14 = uVar10;
      if (3 < (int)uVar10) {
        uVar14 = uVar8;
      }
      uVar4 = uVar18 - 1;
      if ((int)uVar14 < 1) {
        uVar8 = uVar18 & 3;
        uVar14 = uVar18 & 0xfffffffc;
        if ((int)uVar10 < 4) {
          do {
            if (0 < (int)uVar18) {
              pbVar11 = pbVar9 + 1;
              bVar19 = *pbVar9;
              if (uVar4 < 3) {
                uVar5 = 6;
                puVar6 = puVar17;
              }
              else {
                uVar5 = 6;
                uVar10 = 0;
                do {
                  while( true ) {
                    uVar21 = uVar10;
                    puVar17[uVar21] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                    if ((int)uVar5 < 2) {
                      bVar19 = *pbVar11;
                      uVar5 = 6;
                      pbVar12 = pbVar11 + 1;
                    }
                    else {
                      uVar5 = uVar5 - 2;
                      pbVar12 = pbVar11;
                    }
                    puVar17[uVar21 + 1] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                    if ((int)uVar5 < 2) {
                      bVar19 = *pbVar12;
                      uVar5 = 6;
                      pbVar12 = pbVar12 + 1;
                    }
                    else {
                      uVar5 = uVar5 - 2;
                    }
                    puVar17[uVar21 + 2] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                    if ((int)uVar5 < 2) {
                      bVar19 = *pbVar12;
                      uVar5 = 6;
                      pbVar12 = pbVar12 + 1;
                    }
                    else {
                      uVar5 = uVar5 - 2;
                    }
                    puVar17[uVar21 + 3] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                    if ((int)uVar5 < 2) break;
                    uVar5 = uVar5 - 2;
                    uVar10 = uVar21 + 4;
                    pbVar11 = pbVar12;
                    if (uVar14 == uVar21 + 4) goto LAB_68045b00;
                  }
                  pbVar11 = pbVar12 + 1;
                  bVar19 = *pbVar12;
                  uVar5 = 6;
                  uVar10 = uVar21 + 4;
                } while (uVar14 != uVar21 + 4);
LAB_68045b00:
                puVar6 = puVar17 + uVar21 + 4;
              }
              if (uVar8 != 0) {
                *puVar6 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                if ((int)uVar5 < 2) {
                  bVar19 = *pbVar11;
                  uVar5 = 6;
                  pbVar11 = pbVar11 + 1;
                }
                else {
                  uVar5 = uVar5 - 2;
                }
                if (uVar8 != 1) {
                  puVar6[1] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                  if ((int)uVar5 < 2) {
                    bVar19 = *pbVar11;
                    uVar5 = 6;
                  }
                  else {
                    uVar5 = uVar5 - 2;
                  }
                  if (uVar8 != 2) {
                    puVar6[2] = *(undefined1 *)
                                 ((int)param_1 + (bVar19 >> (uVar5 & 0xff) & 3) + 0x2e);
                  }
                }
              }
            }
            puVar17 = puVar17 + iVar2;
            pbVar9 = pbVar9 + iVar20;
            bVar1 = 0 < iVar15;
            iVar15 = iVar15 + -1;
          } while (bVar1);
        }
        else {
          do {
            if (0 < (int)uVar18) {
              pbVar11 = pbVar9 + (uVar10 >> 2) + 1;
              bVar19 = pbVar9[uVar10 >> 2];
              if (uVar4 < 3) {
                uVar21 = 6;
                puVar6 = puVar17;
              }
              else {
                uVar21 = 6;
                uVar5 = 0;
                do {
                  while( true ) {
                    uVar13 = uVar5;
                    puVar17[uVar13] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                    if ((int)uVar21 < 2) {
                      bVar19 = *pbVar11;
                      uVar21 = 6;
                      pbVar12 = pbVar11 + 1;
                    }
                    else {
                      uVar21 = uVar21 - 2;
                      pbVar12 = pbVar11;
                    }
                    puVar17[uVar13 + 1] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                    if ((int)uVar21 < 2) {
                      bVar19 = *pbVar12;
                      uVar21 = 6;
                      pbVar12 = pbVar12 + 1;
                    }
                    else {
                      uVar21 = uVar21 - 2;
                    }
                    puVar17[uVar13 + 2] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                    if ((int)uVar21 < 2) {
                      bVar19 = *pbVar12;
                      uVar21 = 6;
                      pbVar12 = pbVar12 + 1;
                    }
                    else {
                      uVar21 = uVar21 - 2;
                    }
                    puVar17[uVar13 + 3] =
                         *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                    if ((int)uVar21 < 2) break;
                    uVar21 = uVar21 - 2;
                    uVar5 = uVar13 + 4;
                    pbVar11 = pbVar12;
                    if (uVar14 == uVar13 + 4) goto LAB_680459c4;
                  }
                  pbVar11 = pbVar12 + 1;
                  bVar19 = *pbVar12;
                  uVar21 = 6;
                  uVar5 = uVar13 + 4;
                } while (uVar14 != uVar13 + 4);
LAB_680459c4:
                puVar6 = puVar17 + uVar13 + 4;
              }
              if (uVar8 != 0) {
                *puVar6 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                if ((int)uVar21 < 2) {
                  bVar19 = *pbVar11;
                  uVar21 = 6;
                  pbVar11 = pbVar11 + 1;
                }
                else {
                  uVar21 = uVar21 - 2;
                }
                if (uVar8 != 1) {
                  puVar6[1] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e)
                  ;
                  if ((int)uVar21 < 2) {
                    bVar19 = *pbVar11;
                    uVar21 = 6;
                  }
                  else {
                    uVar21 = uVar21 - 2;
                  }
                  if (uVar8 != 2) {
                    puVar6[2] = *(undefined1 *)
                                 ((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                  }
                }
              }
            }
            puVar17 = puVar17 + iVar2;
            pbVar9 = pbVar9 + iVar20;
            bVar1 = 0 < iVar15;
            iVar15 = iVar15 + -1;
          } while (bVar1);
        }
      }
      else {
        uVar5 = uVar18 & 3;
        do {
          pbVar11 = pbVar9;
          if (3 < (int)uVar10) {
            pbVar11 = pbVar9 + (uVar10 >> 2);
          }
          uVar21 = 6;
          pbVar12 = pbVar11 + 1;
          bVar19 = *pbVar11;
          iVar3 = uVar8 - uVar14;
          if (2 < uVar14 - 1) {
LAB_68045578:
            do {
              if ((int)uVar21 < 2) {
                bVar19 = *pbVar12;
                iVar7 = 6;
                pbVar12 = pbVar12 + 1;
LAB_68045588:
                iVar7 = iVar7 + -2;
                pbVar11 = pbVar12;
                if (1 < iVar7) goto LAB_6804558e;
                pbVar11 = pbVar12 + 1;
                bVar19 = *pbVar12;
                iVar7 = 6;
              }
              else {
                iVar7 = uVar21 - 2;
                if (1 < iVar7) goto LAB_68045588;
                pbVar11 = pbVar12 + 1;
                bVar19 = *pbVar12;
                iVar7 = 6;
LAB_6804558e:
                iVar7 = iVar7 + -2;
                if (iVar7 < 2) {
                  pbVar12 = pbVar11 + 1;
                  bVar19 = *pbVar11;
                  uVar21 = 6;
                  iVar3 = iVar3 + 4;
                  if (iVar3 == 0) break;
                  goto LAB_68045578;
                }
              }
              uVar21 = iVar7 - 2;
              iVar3 = iVar3 + 4;
              pbVar12 = pbVar11;
            } while (iVar3 != 0);
          }
          pbVar11 = pbVar12;
          if (uVar8 != 0) {
            if ((int)uVar21 < 2) {
              pbVar11 = pbVar12 + 1;
              bVar19 = *pbVar12;
              uVar21 = 6;
            }
            else {
              uVar21 = uVar21 - 2;
            }
            if (uVar8 != 1) {
              if ((int)uVar21 < 2) {
                bVar19 = *pbVar11;
                uVar21 = 6;
                pbVar11 = pbVar11 + 1;
              }
              else {
                uVar21 = uVar21 - 2;
              }
              if (uVar8 != 2) {
                if ((int)uVar21 < 2) {
                  bVar19 = *pbVar11;
                  uVar21 = 6;
                  pbVar11 = pbVar11 + 1;
                }
                else {
                  uVar21 = uVar21 - 2;
                }
              }
            }
          }
          if (0 < (int)uVar18) {
            uVar13 = uVar4;
            puVar6 = puVar17;
            if (uVar5 != 0) {
              *puVar17 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
              if ((int)uVar21 < 2) {
                pbVar12 = pbVar11 + 1;
                bVar19 = *pbVar11;
                uVar21 = 6;
              }
              else {
                uVar21 = uVar21 - 2;
                pbVar12 = pbVar11;
              }
              uVar13 = uVar18 - 2;
              puVar6 = puVar17 + 1;
              pbVar11 = pbVar12;
              if (uVar5 != 1) {
                puVar17[1] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                if ((int)uVar21 < 2) {
                  pbVar11 = pbVar12 + 1;
                  bVar19 = *pbVar12;
                  uVar21 = 6;
                }
                else {
                  uVar21 = uVar21 - 2;
                }
                if (uVar5 == 2) {
                  uVar13 = uVar18 - 3;
                  puVar6 = puVar17 + 2;
                }
                else {
                  puVar17[2] = *(undefined1 *)
                                ((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                  uVar13 = uVar18 - 4;
                  puVar6 = puVar17 + 3;
                  if ((int)uVar21 < 2) {
                    bVar19 = *pbVar11;
                    uVar21 = 6;
                    pbVar11 = pbVar11 + 1;
                  }
                  else {
                    uVar21 = uVar21 - 2;
                  }
                }
              }
            }
            if (2 < uVar4) {
              iVar3 = uVar13 + 4;
              do {
                while( true ) {
                  *puVar6 = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e);
                  if ((int)uVar21 < 2) {
                    bVar19 = *pbVar11;
                    uVar21 = 6;
                    pbVar12 = pbVar11 + 1;
                  }
                  else {
                    uVar21 = uVar21 - 2;
                    pbVar12 = pbVar11;
                  }
                  puVar6[1] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e)
                  ;
                  if ((int)uVar21 < 2) {
                    bVar19 = *pbVar12;
                    uVar21 = 6;
                    pbVar12 = pbVar12 + 1;
                  }
                  else {
                    uVar21 = uVar21 - 2;
                  }
                  puVar6[2] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e)
                  ;
                  if ((int)uVar21 < 2) {
                    bVar19 = *pbVar12;
                    uVar21 = 6;
                    pbVar12 = pbVar12 + 1;
                  }
                  else {
                    uVar21 = uVar21 - 2;
                  }
                  puVar6[3] = *(undefined1 *)((int)param_1 + (bVar19 >> (uVar21 & 0xff) & 3) + 0x2e)
                  ;
                  if ((int)uVar21 < 2) break;
                  uVar21 = uVar21 - 2;
                  iVar3 = iVar3 + -4;
                  puVar6 = puVar6 + 4;
                  pbVar11 = pbVar12;
                  if (iVar3 < 4) goto LAB_68045530;
                }
                pbVar11 = pbVar12 + 1;
                bVar19 = *pbVar12;
                uVar21 = 6;
                iVar3 = iVar3 + -4;
                puVar6 = puVar6 + 4;
              } while (3 < iVar3);
            }
          }
LAB_68045530:
          puVar17 = puVar17 + iVar2;
          pbVar9 = pbVar9 + iVar20;
          bVar1 = 0 < iVar15;
          iVar15 = iVar15 + -1;
        } while (bVar1);
      }
    }
    iStack_34 = param_2;
    FUN_68087780(param_1[1],&iStack_34);
  }
  return;
}

