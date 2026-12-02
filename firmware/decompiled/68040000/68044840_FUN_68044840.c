// FUN_68044840 @ 0x68044840 (2846 bytes)

int * FUN_68044840(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  int *piStack_4c;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  piVar4 = param_1;
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (piVar4 = (int *)(uint)*(byte *)((int)param_4 + 10), piVar4 == (int *)0x1)) {
    pbVar5 = (byte *)*param_4;
    iStack_30 = param_3;
    if (pbVar5 == (byte *)0x0) {
      iStack_2c = *(short *)(param_4 + 1) + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      iStack_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      piVar4 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return piVar4;
    }
    iVar19 = param_1[2];
    uVar2 = (undefined1)param_1[0xb];
    uVar20 = (uint)*(short *)(param_4 + 1);
    uVar3 = *(undefined1 *)((int)param_1 + 0x2d);
    iVar6 = (int)*(short *)(param_1[1] + 0xc);
    if (param_2 < iVar19) {
      piStack_4c = (int *)(iVar19 - param_2);
      if ((int)uVar20 <= (int)piStack_4c) {
        return piStack_4c;
      }
      uVar20 = uVar20 - (int)piStack_4c;
      param_2 = iVar19;
    }
    else {
      piStack_4c = (int *)0x0;
    }
    uVar7 = (param_1[4] - param_2) + 1;
    iVar19 = (param_1[5] - param_3) + 1;
    if ((int)uVar7 < (int)uVar20) {
      uVar20 = uVar7;
    }
    iVar17 = (int)*(short *)((int)param_4 + 6);
    if (iVar19 < *(short *)((int)param_4 + 6)) {
      iVar17 = iVar19;
    }
    iVar16 = param_1[3];
    iStack_2c = param_2 + uVar20 + -1;
    iStack_28 = param_3 + iVar17 + -1;
    iVar19 = (int)*(short *)(param_4 + 2);
    if (param_3 < iVar16) {
      piVar4 = (int *)(iVar16 - param_3);
      iVar17 = iVar17 - (int)piVar4;
      if (iVar17 < 0) {
        return piVar4;
      }
      pbVar5 = pbVar5 + (int)piVar4 * iVar19;
      param_3 = iVar16;
    }
    uVar7 = param_1[9];
    uVar14 = param_1[10];
    puVar23 = (undefined1 *)(param_3 * iVar6 + param_2 + *(int *)(param_1[1] + 4));
    if ((int)(uVar7 | uVar14) < 0) {
      if ((int)piStack_4c < 1) {
        if (0 < iVar17) {
          uVar15 = uVar20 & 3;
          do {
            if (0 < (int)uVar20) {
              pbVar21 = pbVar5 + 1;
              uVar12 = (uint)*pbVar5;
              if ((int)uVar7 < 0) {
                if (-1 < (int)uVar14) {
                  uVar9 = 0x80;
                  uVar8 = uVar20;
                  puVar18 = puVar23;
                  do {
                    uVar10 = uVar12 & uVar9;
                    uVar9 = uVar9 >> 1;
                    if (uVar10 == 0) {
                      *puVar18 = uVar3;
                    }
                    pbVar22 = pbVar21;
                    if (uVar9 == 0) {
                      pbVar22 = pbVar21 + 1;
                      uVar12 = (uint)*pbVar21;
                      uVar9 = 0x80;
                    }
                    uVar8 = uVar8 - 1;
                    puVar18 = puVar18 + 1;
                    pbVar21 = pbVar22;
                  } while (0 < (int)uVar8);
                }
              }
              else if ((int)uVar14 < 0) {
                uVar9 = 0x80;
                puVar18 = puVar23;
                uVar8 = uVar20;
                do {
                  uVar10 = uVar12 & uVar9;
                  uVar9 = uVar9 >> 1;
                  if (uVar10 != 0) {
                    *puVar18 = uVar2;
                  }
                  pbVar22 = pbVar21;
                  if (uVar9 == 0) {
                    pbVar22 = pbVar21 + 1;
                    uVar12 = (uint)*pbVar21;
                    uVar9 = 0x80;
                  }
                  uVar8 = uVar8 - 1;
                  puVar18 = puVar18 + 1;
                  pbVar21 = pbVar22;
                } while (0 < (int)uVar8);
              }
              else {
                uVar8 = 0x80;
                puVar18 = puVar23;
                if (2 < uVar20 - 1) {
                  uVar9 = 0;
                  do {
                    while( true ) {
                      uVar10 = uVar9;
                      uVar9 = uVar8 >> 1;
                      uVar11 = uVar2;
                      if ((uVar12 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar23[uVar10] = uVar11;
                      pbVar22 = pbVar21;
                      if (uVar9 == 0) {
                        pbVar22 = pbVar21 + 1;
                        uVar12 = (uint)*pbVar21;
                        uVar9 = 0x80;
                      }
                      uVar11 = uVar2;
                      if ((uVar12 & uVar9) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar23[uVar10 + 1] = uVar11;
                      if (uVar9 >> 1 == 0) {
                        pbVar21 = pbVar22 + 1;
                        uVar12 = (uint)*pbVar22;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                        pbVar21 = pbVar22;
                      }
                      uVar11 = uVar2;
                      if ((uVar12 & uVar9) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar23[uVar10 + 2] = uVar11;
                      if (uVar9 >> 1 == 0) {
                        pbVar22 = pbVar21 + 1;
                        uVar12 = (uint)*pbVar21;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                        pbVar22 = pbVar21;
                      }
                      uVar11 = uVar2;
                      if ((uVar12 & uVar9) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar23[uVar10 + 3] = uVar11;
                      if (uVar9 >> 1 == 0) break;
                      uVar8 = uVar9 >> 1;
                      pbVar21 = pbVar22;
                      uVar9 = uVar10 + 4;
                      if ((uVar20 & 0xfffffffc) == uVar10 + 4) goto LAB_6804510e;
                    }
                    pbVar21 = pbVar22 + 1;
                    uVar12 = (uint)*pbVar22;
                    uVar8 = 0x80;
                    uVar9 = uVar10 + 4;
                  } while ((uVar20 & 0xfffffffc) != uVar10 + 4);
LAB_6804510e:
                  puVar18 = puVar23 + uVar10 + 4;
                }
                if (uVar15 != 0) {
                  uVar11 = uVar2;
                  if ((uVar12 & uVar8) == 0) {
                    uVar11 = uVar3;
                  }
                  *puVar18 = uVar11;
                  if (uVar8 >> 1 == 0) {
                    pbVar22 = pbVar21 + 1;
                    uVar12 = (uint)*pbVar21;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar22 = pbVar21;
                  }
                  if (uVar15 != 1) {
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar18[1] = uVar11;
                    if (uVar8 >> 1 == 0) {
                      uVar12 = (uint)*pbVar22;
                      uVar8 = 0x80;
                    }
                    else {
                      uVar8 = uVar8 >> 1;
                    }
                    if (uVar15 != 2) {
                      uVar11 = uVar2;
                      if ((uVar12 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar18[2] = uVar11;
                    }
                  }
                }
              }
            }
            iVar16 = iVar17 + -1;
            puVar23 = puVar23 + iVar6;
            pbVar5 = pbVar5 + iVar19;
            bVar1 = 0 < iVar17;
            iVar17 = iVar16;
          } while (iVar16 != 0 && bVar1);
        }
      }
      else if (0 < iVar17) {
        piVar4 = piStack_4c;
        if (7 < (int)piStack_4c) {
          piVar4 = (int *)((uint)piStack_4c & 7);
        }
        uVar12 = (uint)piVar4 & 3;
        uVar15 = uVar20 & 3;
        do {
          pbVar21 = pbVar5;
          if (7 < (int)piStack_4c) {
            pbVar21 = pbVar5 + ((uint)piStack_4c >> 3);
          }
          pbVar22 = pbVar21 + 1;
          uVar8 = (uint)*pbVar21;
          if ((int)piVar4 < 1) {
LAB_68044d04:
            uVar9 = 0x80;
          }
          else {
            uVar9 = 0x80;
            iVar16 = -((uint)piVar4 & 0xfffffffc);
            if (2 < (int)piVar4 - 1U) {
              do {
                while (uVar9 >> 1 == 0) {
                  pbVar21 = pbVar22 + 1;
                  uVar8 = (uint)*pbVar22;
                  uVar10 = 0x80;
LAB_68044c84:
                  uVar13 = uVar10 >> 1;
                  if (uVar10 >> 2 != 0) goto LAB_68044ca8;
                  uVar8 = (uint)*pbVar21;
                  uVar9 = 0x80;
                  pbVar22 = pbVar21 + 1;
LAB_68044c70:
                  uVar9 = uVar9 >> 1;
                  iVar16 = iVar16 + 4;
                  if (iVar16 == 0) goto LAB_68044cba;
                }
                uVar10 = uVar9 >> 1;
                pbVar21 = pbVar22;
                if (uVar9 >> 2 != 0) goto LAB_68044c84;
                pbVar21 = pbVar22 + 1;
                uVar8 = (uint)*pbVar22;
                uVar13 = 0x80;
LAB_68044ca8:
                uVar9 = uVar13 >> 1;
                pbVar22 = pbVar21;
                if (uVar13 >> 2 != 0) goto LAB_68044c70;
                pbVar22 = pbVar21 + 1;
                uVar8 = (uint)*pbVar21;
                uVar9 = 0x80;
                iVar16 = iVar16 + 4;
              } while (iVar16 != 0);
            }
LAB_68044cba:
            if (uVar12 != 0) {
              if (uVar9 >> 1 == 0) {
                uVar8 = (uint)*pbVar22;
                uVar9 = 0x80;
                pbVar22 = pbVar22 + 1;
              }
              else {
                uVar9 = uVar9 >> 1;
              }
              if (uVar12 != 1) {
                if (uVar9 >> 1 == 0) {
                  pbVar21 = pbVar22 + 1;
                  uVar8 = (uint)*pbVar22;
                  uVar9 = 0x80;
                }
                else {
                  uVar9 = uVar9 >> 1;
                  pbVar21 = pbVar22;
                }
                pbVar22 = pbVar21;
                if (uVar12 != 2) {
                  if (uVar9 >> 1 == 0) {
                    pbVar22 = pbVar21 + 1;
                    uVar8 = (uint)*pbVar21;
                    goto LAB_68044d04;
                  }
                  uVar9 = uVar9 >> 1;
                }
              }
            }
          }
          if (0 < (int)uVar20) {
            if ((int)uVar7 < 0) {
              uVar10 = uVar20;
              puVar18 = puVar23;
              if (-1 < (int)uVar14) {
                do {
                  while( true ) {
                    if ((uVar9 & uVar8) == 0) {
                      *puVar18 = uVar3;
                    }
                    if (uVar9 >> 1 == 0) break;
                    uVar9 = uVar9 >> 1;
                    uVar10 = uVar10 - 1;
                    puVar18 = puVar18 + 1;
                    if ((int)uVar10 < 1) goto LAB_68044c30;
                  }
                  uVar8 = (uint)*pbVar22;
                  uVar9 = 0x80;
                  uVar10 = uVar10 - 1;
                  pbVar22 = pbVar22 + 1;
                  puVar18 = puVar18 + 1;
                } while (0 < (int)uVar10);
              }
            }
            else {
              uVar10 = uVar20;
              puVar18 = puVar23;
              if ((int)uVar14 < 0) {
                do {
                  while( true ) {
                    if ((uVar9 & uVar8) != 0) {
                      *puVar18 = uVar2;
                    }
                    if (uVar9 >> 1 == 0) break;
                    uVar9 = uVar9 >> 1;
                    uVar10 = uVar10 - 1;
                    puVar18 = puVar18 + 1;
                    if ((int)uVar10 < 1) goto LAB_68044c30;
                  }
                  uVar8 = (uint)*pbVar22;
                  uVar9 = 0x80;
                  uVar10 = uVar10 - 1;
                  pbVar22 = pbVar22 + 1;
                  puVar18 = puVar18 + 1;
                } while (0 < (int)uVar10);
              }
              else {
                uVar10 = uVar20 - 1;
                if (uVar15 != 0) {
                  uVar11 = uVar2;
                  if ((uVar9 & uVar8) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18 = puVar23 + 1;
                  *puVar23 = uVar11;
                  if (uVar9 >> 1 == 0) {
                    uVar8 = (uint)*pbVar22;
                    uVar9 = 0x80;
                    pbVar22 = pbVar22 + 1;
                  }
                  else {
                    uVar9 = uVar9 >> 1;
                  }
                  uVar10 = uVar20 - 2;
                  if (uVar15 != 1) {
                    uVar11 = uVar2;
                    if ((uVar9 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[1] = uVar11;
                    if (uVar9 >> 1 == 0) {
                      pbVar21 = pbVar22 + 1;
                      uVar8 = (uint)*pbVar22;
                      uVar9 = 0x80;
                    }
                    else {
                      uVar9 = uVar9 >> 1;
                      pbVar21 = pbVar22;
                    }
                    pbVar22 = pbVar21;
                    if (uVar15 == 2) {
                      puVar18 = puVar23 + 2;
                      uVar10 = uVar20 - 3;
                    }
                    else {
                      uVar11 = uVar2;
                      if ((uVar9 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar23[2] = uVar11;
                      puVar18 = puVar23 + 3;
                      uVar10 = uVar20 - 4;
                      if (uVar9 >> 1 == 0) {
                        pbVar22 = pbVar21 + 1;
                        uVar8 = (uint)*pbVar21;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                      }
                    }
                  }
                }
                if (2 < uVar20 - 1) {
                  iVar16 = uVar10 + 4;
                  do {
                    while( true ) {
                      uVar11 = uVar2;
                      if ((uVar9 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      *puVar18 = uVar11;
                      if (uVar9 >> 1 == 0) {
                        pbVar21 = pbVar22 + 1;
                        uVar8 = (uint)*pbVar22;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                        pbVar21 = pbVar22;
                      }
                      uVar11 = uVar2;
                      if ((uVar9 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar18[1] = uVar11;
                      if (uVar9 >> 1 == 0) {
                        pbVar22 = pbVar21 + 1;
                        uVar8 = (uint)*pbVar21;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                        pbVar22 = pbVar21;
                      }
                      uVar11 = uVar2;
                      if ((uVar9 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar18[2] = uVar11;
                      if (uVar9 >> 1 == 0) {
                        pbVar21 = pbVar22 + 1;
                        uVar8 = (uint)*pbVar22;
                        uVar9 = 0x80;
                      }
                      else {
                        uVar9 = uVar9 >> 1;
                        pbVar21 = pbVar22;
                      }
                      uVar11 = uVar2;
                      if ((uVar9 & uVar8) == 0) {
                        uVar11 = uVar3;
                      }
                      puVar18[3] = uVar11;
                      if (uVar9 >> 1 == 0) break;
                      uVar9 = uVar9 >> 1;
                      iVar16 = iVar16 + -4;
                      puVar18 = puVar18 + 4;
                      pbVar22 = pbVar21;
                      if (iVar16 < 4) goto LAB_68044c30;
                    }
                    pbVar22 = pbVar21 + 1;
                    uVar8 = (uint)*pbVar21;
                    uVar9 = 0x80;
                    iVar16 = iVar16 + -4;
                    puVar18 = puVar18 + 4;
                  } while (3 < iVar16);
                }
              }
            }
          }
LAB_68044c30:
          iVar16 = iVar17 + -1;
          puVar23 = puVar23 + iVar6;
          pbVar5 = pbVar5 + iVar19;
          bVar1 = 0 < iVar17;
          iVar17 = iVar16;
        } while (iVar16 != 0 && bVar1);
      }
    }
    else if ((int)piStack_4c < 1) {
      if ((0 < iVar17) && (0 < (int)uVar20)) {
        uVar7 = uVar20 & 3;
        do {
          uVar15 = 0x80;
          pbVar21 = pbVar5 + 1;
          uVar14 = (uint)*pbVar5;
          puVar18 = puVar23;
          if (2 < uVar20 - 1) {
            uVar12 = 0;
            do {
              while( true ) {
                uVar8 = uVar12;
                uVar12 = uVar15 >> 1;
                uVar11 = uVar2;
                if ((uVar14 & uVar15) == 0) {
                  uVar11 = uVar3;
                }
                puVar23[uVar8] = uVar11;
                pbVar22 = pbVar21;
                if (uVar12 == 0) {
                  pbVar22 = pbVar21 + 1;
                  uVar14 = (uint)*pbVar21;
                  uVar12 = 0x80;
                }
                uVar11 = uVar2;
                if ((uVar14 & uVar12) == 0) {
                  uVar11 = uVar3;
                }
                puVar23[uVar8 + 1] = uVar11;
                if (uVar12 >> 1 == 0) {
                  pbVar21 = pbVar22 + 1;
                  uVar14 = (uint)*pbVar22;
                  uVar12 = 0x80;
                }
                else {
                  uVar12 = uVar12 >> 1;
                  pbVar21 = pbVar22;
                }
                uVar11 = uVar2;
                if ((uVar14 & uVar12) == 0) {
                  uVar11 = uVar3;
                }
                puVar23[uVar8 + 2] = uVar11;
                if (uVar12 >> 1 == 0) {
                  pbVar22 = pbVar21 + 1;
                  uVar14 = (uint)*pbVar21;
                  uVar12 = 0x80;
                }
                else {
                  uVar12 = uVar12 >> 1;
                  pbVar22 = pbVar21;
                }
                uVar11 = uVar2;
                if ((uVar14 & uVar12) == 0) {
                  uVar11 = uVar3;
                }
                puVar23[uVar8 + 3] = uVar11;
                if (uVar12 >> 1 == 0) break;
                uVar15 = uVar12 >> 1;
                pbVar21 = pbVar22;
                uVar12 = uVar8 + 4;
                if ((uVar20 & 0xfffffffc) == uVar8 + 4) goto LAB_68044f7a;
              }
              pbVar21 = pbVar22 + 1;
              uVar14 = (uint)*pbVar22;
              uVar15 = 0x80;
              uVar12 = uVar8 + 4;
            } while ((uVar20 & 0xfffffffc) != uVar8 + 4);
LAB_68044f7a:
            puVar18 = puVar23 + uVar8 + 4;
          }
          if (uVar7 != 0) {
            uVar11 = uVar2;
            if ((uVar14 & uVar15) == 0) {
              uVar11 = uVar3;
            }
            *puVar18 = uVar11;
            if (uVar15 >> 1 == 0) {
              uVar14 = (uint)*pbVar21;
              uVar15 = 0x80;
              pbVar21 = pbVar21 + 1;
            }
            else {
              uVar15 = uVar15 >> 1;
            }
            if (uVar7 != 1) {
              uVar11 = uVar2;
              if ((uVar14 & uVar15) == 0) {
                uVar11 = uVar3;
              }
              puVar18[1] = uVar11;
              if (uVar15 >> 1 == 0) {
                uVar14 = (uint)*pbVar21;
                uVar15 = 0x80;
              }
              else {
                uVar15 = uVar15 >> 1;
              }
              if (uVar7 != 2) {
                uVar11 = uVar2;
                if ((uVar14 & uVar15) == 0) {
                  uVar11 = uVar3;
                }
                puVar18[2] = uVar11;
              }
            }
          }
          iVar16 = iVar17 + -1;
          puVar23 = puVar23 + iVar6;
          pbVar5 = pbVar5 + iVar19;
          bVar1 = 0 < iVar17;
          iVar17 = iVar16;
        } while (iVar16 != 0 && bVar1);
      }
    }
    else if (0 < iVar17) {
      piVar4 = piStack_4c;
      if (7 < (int)piStack_4c) {
        piVar4 = (int *)((uint)piStack_4c & 7);
      }
      iVar17 = iVar17 + -1;
      uVar7 = uVar20 - 1;
      if ((int)piVar4 < 1) {
        uVar14 = uVar20 & 3;
        uVar15 = uVar20 & 0xfffffffc;
        if ((int)piStack_4c < 8) {
          do {
            if (0 < (int)uVar20) {
              uVar12 = 0x80;
              pbVar21 = pbVar5 + 1;
              uVar8 = (uint)*pbVar5;
              puVar18 = puVar23;
              if (2 < uVar7) {
                uVar9 = 0;
                do {
                  while( true ) {
                    uVar10 = uVar9;
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar22 = pbVar21 + 1;
                      uVar8 = (uint)*pbVar21;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar22 = pbVar21;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 1] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar21 = pbVar22 + 1;
                      uVar8 = (uint)*pbVar22;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar21 = pbVar22;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 2] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar22 = pbVar21 + 1;
                      uVar8 = (uint)*pbVar21;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar22 = pbVar21;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 3] = uVar11;
                    if (uVar12 >> 1 == 0) break;
                    uVar12 = uVar12 >> 1;
                    pbVar21 = pbVar22;
                    uVar9 = uVar10 + 4;
                    if (uVar15 == uVar10 + 4) goto LAB_68045342;
                  }
                  pbVar21 = pbVar22 + 1;
                  uVar8 = (uint)*pbVar22;
                  uVar12 = 0x80;
                  uVar9 = uVar10 + 4;
                } while (uVar15 != uVar10 + 4);
LAB_68045342:
                puVar18 = puVar23 + uVar10 + 4;
              }
              if (uVar14 != 0) {
                uVar11 = uVar2;
                if ((uVar12 & uVar8) == 0) {
                  uVar11 = uVar3;
                }
                *puVar18 = uVar11;
                if (uVar12 >> 1 == 0) {
                  pbVar22 = pbVar21 + 1;
                  uVar8 = (uint)*pbVar21;
                  uVar12 = 0x80;
                }
                else {
                  uVar12 = uVar12 >> 1;
                  pbVar22 = pbVar21;
                }
                if (uVar14 != 1) {
                  uVar11 = uVar2;
                  if ((uVar12 & uVar8) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18[1] = uVar11;
                  if (uVar12 >> 1 == 0) {
                    uVar8 = (uint)*pbVar22;
                    uVar12 = 0x80;
                  }
                  else {
                    uVar12 = uVar12 >> 1;
                  }
                  if (uVar14 != 2) {
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar18[2] = uVar11;
                  }
                }
              }
            }
            puVar23 = puVar23 + iVar6;
            pbVar5 = pbVar5 + iVar19;
            bVar1 = 0 < iVar17;
            iVar17 = iVar17 + -1;
          } while (bVar1);
        }
        else {
          do {
            if (0 < (int)uVar20) {
              uVar12 = 0x80;
              pbVar21 = pbVar5 + ((uint)piStack_4c >> 3) + 1;
              uVar8 = (uint)pbVar5[(uint)piStack_4c >> 3];
              puVar18 = puVar23;
              if (2 < uVar7) {
                uVar9 = 0;
                do {
                  while( true ) {
                    uVar10 = uVar9;
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar22 = pbVar21 + 1;
                      uVar8 = (uint)*pbVar21;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar22 = pbVar21;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 1] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar21 = pbVar22 + 1;
                      uVar8 = (uint)*pbVar22;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar21 = pbVar22;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 2] = uVar11;
                    if (uVar12 >> 1 == 0) {
                      pbVar22 = pbVar21 + 1;
                      uVar8 = (uint)*pbVar21;
                      uVar12 = 0x80;
                    }
                    else {
                      uVar12 = uVar12 >> 1;
                      pbVar22 = pbVar21;
                    }
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar23[uVar10 + 3] = uVar11;
                    if (uVar12 >> 1 == 0) break;
                    uVar12 = uVar12 >> 1;
                    pbVar21 = pbVar22;
                    uVar9 = uVar10 + 4;
                    if (uVar15 == uVar10 + 4) goto LAB_68045236;
                  }
                  pbVar21 = pbVar22 + 1;
                  uVar8 = (uint)*pbVar22;
                  uVar12 = 0x80;
                  uVar9 = uVar10 + 4;
                } while (uVar15 != uVar10 + 4);
LAB_68045236:
                puVar18 = puVar23 + uVar10 + 4;
              }
              if (uVar14 != 0) {
                uVar11 = uVar2;
                if ((uVar12 & uVar8) == 0) {
                  uVar11 = uVar3;
                }
                *puVar18 = uVar11;
                if (uVar12 >> 1 == 0) {
                  pbVar22 = pbVar21 + 1;
                  uVar8 = (uint)*pbVar21;
                  uVar12 = 0x80;
                }
                else {
                  uVar12 = uVar12 >> 1;
                  pbVar22 = pbVar21;
                }
                if (uVar14 != 1) {
                  uVar11 = uVar2;
                  if ((uVar12 & uVar8) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18[1] = uVar11;
                  if (uVar12 >> 1 == 0) {
                    uVar8 = (uint)*pbVar22;
                    uVar12 = 0x80;
                  }
                  else {
                    uVar12 = uVar12 >> 1;
                  }
                  if (uVar14 != 2) {
                    uVar11 = uVar2;
                    if ((uVar12 & uVar8) == 0) {
                      uVar11 = uVar3;
                    }
                    puVar18[2] = uVar11;
                  }
                }
              }
            }
            puVar23 = puVar23 + iVar6;
            pbVar5 = pbVar5 + iVar19;
            bVar1 = 0 < iVar17;
            iVar17 = iVar17 + -1;
          } while (bVar1);
        }
      }
      else {
        uVar14 = (uint)piVar4 & 3;
        uVar15 = uVar20 & 3;
        do {
          pbVar21 = pbVar5;
          if (7 < (int)piStack_4c) {
            pbVar21 = pbVar5 + ((uint)piStack_4c >> 3);
          }
          uVar8 = 0x80;
          pbVar22 = pbVar21 + 1;
          uVar12 = (uint)*pbVar21;
          iVar16 = -((uint)piVar4 & 0xfffffffc);
          if (2 < (int)piVar4 - 1U) {
            do {
              while (uVar8 >> 1 == 0) {
                pbVar21 = pbVar22 + 1;
                uVar12 = (uint)*pbVar22;
                uVar9 = 0x80;
LAB_68044a2c:
                uVar10 = uVar9 >> 1;
                if (uVar9 >> 2 != 0) goto LAB_68044a50;
                uVar12 = (uint)*pbVar21;
                uVar8 = 0x80;
                pbVar22 = pbVar21 + 1;
LAB_68044a18:
                uVar8 = uVar8 >> 1;
                iVar16 = iVar16 + 4;
                if (iVar16 == 0) goto LAB_68044a64;
              }
              uVar9 = uVar8 >> 1;
              pbVar21 = pbVar22;
              if (uVar8 >> 2 != 0) goto LAB_68044a2c;
              pbVar21 = pbVar22 + 1;
              uVar12 = (uint)*pbVar22;
              uVar10 = 0x80;
LAB_68044a50:
              uVar8 = uVar10 >> 1;
              pbVar22 = pbVar21;
              if (uVar10 >> 2 != 0) goto LAB_68044a18;
              pbVar22 = pbVar21 + 1;
              uVar12 = (uint)*pbVar21;
              uVar8 = 0x80;
              iVar16 = iVar16 + 4;
            } while (iVar16 != 0);
          }
LAB_68044a64:
          if (uVar14 != 0) {
            if (uVar8 >> 1 == 0) {
              uVar12 = (uint)*pbVar22;
              uVar8 = 0x80;
              pbVar22 = pbVar22 + 1;
            }
            else {
              uVar8 = uVar8 >> 1;
            }
            if (uVar14 != 1) {
              if (uVar8 >> 1 == 0) {
                uVar12 = (uint)*pbVar22;
                uVar8 = 0x80;
                pbVar22 = pbVar22 + 1;
              }
              else {
                uVar8 = uVar8 >> 1;
              }
              if (uVar14 != 2) {
                if (uVar8 >> 1 == 0) {
                  uVar12 = (uint)*pbVar22;
                  uVar8 = 0x80;
                  pbVar22 = pbVar22 + 1;
                }
                else {
                  uVar8 = uVar8 >> 1;
                }
              }
            }
          }
          if (0 < (int)uVar20) {
            uVar9 = uVar7;
            pbVar21 = pbVar22;
            puVar18 = puVar23;
            if (uVar15 != 0) {
              uVar11 = uVar2;
              if ((uVar8 & uVar12) == 0) {
                uVar11 = uVar3;
              }
              puVar18 = puVar23 + 1;
              *puVar23 = uVar11;
              if (uVar8 >> 1 == 0) {
                uVar12 = (uint)*pbVar22;
                uVar8 = 0x80;
                pbVar22 = pbVar22 + 1;
              }
              else {
                uVar8 = uVar8 >> 1;
              }
              uVar9 = uVar20 - 2;
              pbVar21 = pbVar22;
              if (uVar15 != 1) {
                uVar11 = uVar2;
                if ((uVar8 & uVar12) == 0) {
                  uVar11 = uVar3;
                }
                puVar23[1] = uVar11;
                if (uVar8 >> 1 == 0) {
                  uVar12 = (uint)*pbVar22;
                  uVar8 = 0x80;
                  pbVar22 = pbVar22 + 1;
                }
                else {
                  uVar8 = uVar8 >> 1;
                }
                pbVar21 = pbVar22;
                if (uVar15 == 2) {
                  puVar18 = puVar23 + 2;
                  uVar9 = uVar20 - 3;
                }
                else {
                  uVar11 = uVar2;
                  if ((uVar8 & uVar12) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18 = puVar23 + 3;
                  puVar23[2] = uVar11;
                  uVar9 = uVar20 - 4;
                  if (uVar8 >> 1 == 0) {
                    pbVar21 = pbVar22 + 1;
                    uVar12 = (uint)*pbVar22;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                  }
                }
              }
            }
            if (2 < uVar7) {
              iVar16 = uVar9 + 4;
              do {
                while( true ) {
                  uVar11 = uVar2;
                  if ((uVar8 & uVar12) == 0) {
                    uVar11 = uVar3;
                  }
                  *puVar18 = uVar11;
                  if (uVar8 >> 1 == 0) {
                    pbVar22 = pbVar21 + 1;
                    uVar12 = (uint)*pbVar21;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar22 = pbVar21;
                  }
                  uVar11 = uVar2;
                  if ((uVar8 & uVar12) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18[1] = uVar11;
                  if (uVar8 >> 1 == 0) {
                    pbVar21 = pbVar22 + 1;
                    uVar12 = (uint)*pbVar22;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar21 = pbVar22;
                  }
                  uVar11 = uVar2;
                  if ((uVar8 & uVar12) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18[2] = uVar11;
                  if (uVar8 >> 1 == 0) {
                    pbVar22 = pbVar21 + 1;
                    uVar12 = (uint)*pbVar21;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar22 = pbVar21;
                  }
                  uVar11 = uVar2;
                  if ((uVar8 & uVar12) == 0) {
                    uVar11 = uVar3;
                  }
                  puVar18[3] = uVar11;
                  if (uVar8 >> 1 == 0) break;
                  uVar8 = uVar8 >> 1;
                  iVar16 = iVar16 + -4;
                  puVar18 = puVar18 + 4;
                  pbVar21 = pbVar22;
                  if (iVar16 < 4) goto LAB_680449dc;
                }
                pbVar21 = pbVar22 + 1;
                uVar12 = (uint)*pbVar22;
                uVar8 = 0x80;
                iVar16 = iVar16 + -4;
                puVar18 = puVar18 + 4;
              } while (3 < iVar16);
            }
          }
LAB_680449dc:
          puVar23 = puVar23 + iVar6;
          pbVar5 = pbVar5 + iVar19;
          bVar1 = 0 < iVar17;
          iVar17 = iVar17 + -1;
        } while (bVar1);
      }
    }
    iStack_34 = param_2;
    piVar4 = (int *)FUN_68087780(param_1[1],&iStack_34);
  }
  return piVar4;
}

