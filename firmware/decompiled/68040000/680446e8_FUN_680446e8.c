// FUN_680446e8 @ 0x680446e8 (126 bytes)

int * FUN_680446e8(int *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  undefined1 *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  undefined1 *puVar29;
  char *pcVar30;
  uint uVar31;
  byte bVar32;
  int iVar33;
  uint uVar34;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  char acStack_3c [4];
  char acStack_38 [4];
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  
  piStack_34 = param_2;
  piStack_30 = param_3;
  switch(*(undefined1 *)((int)param_4 + 10)) {
  case 1:
    break;
  case 2:
    piVar5 = param_1;
    if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
       (piVar5 = (int *)(uint)*(byte *)((int)param_4 + 10), piVar5 == (int *)0x2)) {
      pbVar13 = (byte *)*param_4;
      if (pbVar13 == (byte *)0x0) {
        piStack_2c = (int *)((int)param_2 + (short)param_4[1] + -1);
        iStack_28 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&piStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&piStack_34);
        piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return piVar5;
      }
      piVar28 = (int *)param_1[2];
      uVar31 = (uint)(short)param_4[1];
      uStack_40 = (uint)*(short *)(param_1[1] + 0xc);
      piVar5 = (int *)(int)*(short *)((int)param_4 + 6);
      if ((int)param_2 < (int)piVar28) {
        uVar9 = (int)piVar28 - (int)param_2;
        if ((int)uVar31 <= (int)uVar9) {
          return piVar5;
        }
        uVar31 = uVar31 - uVar9;
        param_2 = piVar28;
      }
      else {
        uVar9 = 0;
      }
      uVar23 = (param_1[4] - (int)param_2) + 1;
      piVar28 = (int *)((param_1[5] - (int)param_3) + 1);
      if ((int)uVar23 < (int)uVar31) {
        uVar31 = uVar23;
      }
      if ((int)piVar28 < (int)piVar5) {
        piVar5 = piVar28;
      }
      iVar33 = (int)(short)param_4[2];
      piStack_2c = (int *)((int)param_2 + (uVar31 - 1));
      iStack_28 = (int)param_3 + (int)piVar5 + -1;
      piVar28 = (int *)param_1[3];
      if ((int)param_3 < (int)piVar28) {
        piVar5 = (int *)((int)piVar5 - ((int)piVar28 - (int)param_3));
        if ((int)piVar5 < 0) {
          return piVar5;
        }
        pbVar13 = pbVar13 + ((int)piVar28 - (int)param_3) * iVar33;
        param_3 = piVar28;
      }
      iVar27 = (int)piVar5 + -1;
      puVar29 = (undefined1 *)((int)param_2 + *(int *)(param_1[1] + 4) + (int)param_3 * uStack_40);
      if ((int)uVar9 < 1) {
        if (0 < (int)piVar5) {
          if ((int)uVar31 < 4) {
            uVar9 = uVar31 & 3;
            do {
              if (0 < (int)uVar31) {
                bVar32 = *pbVar13;
                uVar23 = 6;
                puVar16 = puVar29;
                if (2 < uVar31 - 1) {
                  uVar19 = 0;
                  do {
                    uVar8 = uVar23 - 6;
                    puVar29[uVar19] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar23 & 0xff) & 3) + 0x2e);
                    puVar29[uVar19 + 1] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar23 - 2 & 0xff) & 3) + 0x2e);
                    uVar7 = uVar19 + 4;
                    puVar29[uVar19 + 2] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar23 - 4 & 0xff) & 3) + 0x2e);
                    uVar23 = uVar23 - 8;
                    puVar29[uVar19 + 3] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                    uVar19 = uVar7;
                  } while ((uVar31 & 0xfffffffc) != uVar7);
                  puVar16 = puVar29 + uVar7;
                }
                if (((uVar9 != 0) &&
                    (*puVar16 = *(undefined1 *)
                                 ((int)param_1 + (bVar32 >> (uVar23 & 0xff) & 3) + 0x2e), uVar9 != 1
                    )) && (puVar16[1] = *(undefined1 *)
                                         ((int)param_1 + (bVar32 >> (uVar23 - 2 & 0xff) & 3) + 0x2e)
                          , uVar9 != 2)) {
                  puVar16[2] = *(undefined1 *)
                                ((int)param_1 + (bVar32 >> (uVar23 - 4 & 0xff) & 3) + 0x2e);
                }
              }
              puVar29 = puVar29 + uStack_40;
              pbVar13 = pbVar13 + iVar33;
              bVar1 = 0 < iVar27;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
          else {
            pbVar13 = pbVar13 + -1;
            uVar9 = uVar31;
            pbVar17 = pbVar13;
            puVar16 = puVar29;
            do {
              do {
                pbVar18 = pbVar17;
                uVar19 = uVar9;
                pbVar17 = pbVar18 + 1;
                bVar32 = *pbVar17;
                uVar23 = (uint)bVar32;
                puVar22 = puVar29 + 4;
                *puVar29 = *(undefined1 *)((int)param_1 + (bVar32 >> 6) + 0x2e);
                puVar29[1] = *(undefined1 *)((int)param_1 + ((uVar23 & 0x3f) >> 4) + 0x2e);
                puVar29[2] = *(undefined1 *)((int)param_1 + ((uVar23 & 0xf) >> 2) + 0x2e);
                uVar9 = uVar19 - 4;
                puVar29[3] = *(undefined1 *)((int)param_1 + (uVar23 & 3) + 0x2e);
                puVar29 = puVar22;
              } while (7 < (int)uVar19);
              if (4 < (int)uVar19) {
                uVar23 = 1;
                if (1 < (int)uVar9) {
                  uVar23 = uVar9;
                }
                bVar32 = pbVar18[2];
                if (uVar23 - 1 < 3) {
                  uVar7 = 6;
                }
                else {
                  if ((int)uVar9 < 2) {
                    uVar9 = 0;
                  }
                  uVar7 = 6;
                  uVar19 = 0;
                  do {
                    uVar34 = uVar7 - 6;
                    puVar22[uVar19] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar7 & 0xff) & 3) + 0x2e);
                    puVar22[uVar19 + 1] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar7 - 2 & 0xff) & 3) + 0x2e);
                    uVar8 = uVar19 + 4;
                    puVar22[uVar19 + 2] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar7 - 4 & 0xff) & 3) + 0x2e);
                    uVar7 = uVar7 - 8;
                    puVar22[uVar19 + 3] =
                         *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    uVar19 = uVar8;
                  } while ((uVar9 & 0xfffffffc) != uVar8);
                  puVar22 = puVar22 + uVar8;
                }
                uVar23 = uVar23 & 3;
                if (((uVar23 != 0) &&
                    (*puVar22 = *(undefined1 *)
                                 ((int)param_1 + (bVar32 >> (uVar7 & 0xff) & 3) + 0x2e), uVar23 != 1
                    )) && (puVar22[1] = *(undefined1 *)
                                         ((int)param_1 + (bVar32 >> (uVar7 - 2 & 0xff) & 3) + 0x2e),
                          uVar23 != 2)) {
                  puVar22[2] = *(undefined1 *)
                                ((int)param_1 + (bVar32 >> (uVar7 - 4 & 0xff) & 3) + 0x2e);
                }
              }
              puVar29 = puVar16 + uStack_40;
              pbVar13 = pbVar13 + iVar33;
              bVar1 = 0 < iVar27;
              uVar9 = uVar31;
              pbVar17 = pbVar13;
              puVar16 = puVar29;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
        }
      }
      else if (0 < (int)piVar5) {
        uVar19 = uVar9 & 3;
        uVar23 = uVar9;
        if (3 < (int)uVar9) {
          uVar23 = uVar19;
        }
        uVar7 = uVar31 - 1;
        if ((int)uVar23 < 1) {
          uVar19 = uVar31 & 3;
          uVar23 = uVar31 & 0xfffffffc;
          if ((int)uVar9 < 4) {
            do {
              if (0 < (int)uVar31) {
                pbVar17 = pbVar13 + 1;
                bVar32 = *pbVar13;
                if (uVar7 < 3) {
                  uVar8 = 6;
                  puVar16 = puVar29;
                }
                else {
                  uVar8 = 6;
                  uVar9 = 0;
                  do {
                    while( true ) {
                      uVar34 = uVar9;
                      puVar29[uVar34] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                      if ((int)uVar8 < 2) {
                        bVar32 = *pbVar17;
                        uVar8 = 6;
                        pbVar18 = pbVar17 + 1;
                      }
                      else {
                        uVar8 = uVar8 - 2;
                        pbVar18 = pbVar17;
                      }
                      puVar29[uVar34 + 1] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                      if ((int)uVar8 < 2) {
                        bVar32 = *pbVar18;
                        uVar8 = 6;
                        pbVar18 = pbVar18 + 1;
                      }
                      else {
                        uVar8 = uVar8 - 2;
                      }
                      puVar29[uVar34 + 2] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                      if ((int)uVar8 < 2) {
                        bVar32 = *pbVar18;
                        uVar8 = 6;
                        pbVar18 = pbVar18 + 1;
                      }
                      else {
                        uVar8 = uVar8 - 2;
                      }
                      puVar29[uVar34 + 3] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                      if ((int)uVar8 < 2) break;
                      uVar8 = uVar8 - 2;
                      uVar9 = uVar34 + 4;
                      pbVar17 = pbVar18;
                      if (uVar23 == uVar34 + 4) goto LAB_68045b00;
                    }
                    pbVar17 = pbVar18 + 1;
                    bVar32 = *pbVar18;
                    uVar8 = 6;
                    uVar9 = uVar34 + 4;
                  } while (uVar23 != uVar34 + 4);
LAB_68045b00:
                  puVar16 = puVar29 + uVar34 + 4;
                }
                if (uVar19 != 0) {
                  *puVar16 = *(undefined1 *)((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                  if ((int)uVar8 < 2) {
                    bVar32 = *pbVar17;
                    uVar8 = 6;
                    pbVar17 = pbVar17 + 1;
                  }
                  else {
                    uVar8 = uVar8 - 2;
                  }
                  if (uVar19 != 1) {
                    puVar16[1] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                    if ((int)uVar8 < 2) {
                      bVar32 = *pbVar17;
                      uVar8 = 6;
                    }
                    else {
                      uVar8 = uVar8 - 2;
                    }
                    if (uVar19 != 2) {
                      puVar16[2] = *(undefined1 *)
                                    ((int)param_1 + (bVar32 >> (uVar8 & 0xff) & 3) + 0x2e);
                    }
                  }
                }
              }
              puVar29 = puVar29 + uStack_40;
              pbVar13 = pbVar13 + iVar33;
              bVar1 = 0 < iVar27;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
          else {
            do {
              if (0 < (int)uVar31) {
                pbVar17 = pbVar13 + (uVar9 >> 2) + 1;
                bVar32 = pbVar13[uVar9 >> 2];
                if (uVar7 < 3) {
                  uVar34 = 6;
                  puVar16 = puVar29;
                }
                else {
                  uVar34 = 6;
                  uVar8 = 0;
                  do {
                    while( true ) {
                      uVar6 = uVar8;
                      puVar29[uVar6] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                      if ((int)uVar34 < 2) {
                        bVar32 = *pbVar17;
                        uVar34 = 6;
                        pbVar18 = pbVar17 + 1;
                      }
                      else {
                        uVar34 = uVar34 - 2;
                        pbVar18 = pbVar17;
                      }
                      puVar29[uVar6 + 1] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                      if ((int)uVar34 < 2) {
                        bVar32 = *pbVar18;
                        uVar34 = 6;
                        pbVar18 = pbVar18 + 1;
                      }
                      else {
                        uVar34 = uVar34 - 2;
                      }
                      puVar29[uVar6 + 2] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                      if ((int)uVar34 < 2) {
                        bVar32 = *pbVar18;
                        uVar34 = 6;
                        pbVar18 = pbVar18 + 1;
                      }
                      else {
                        uVar34 = uVar34 - 2;
                      }
                      puVar29[uVar6 + 3] =
                           *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                      if ((int)uVar34 < 2) break;
                      uVar34 = uVar34 - 2;
                      uVar8 = uVar6 + 4;
                      pbVar17 = pbVar18;
                      if (uVar23 == uVar6 + 4) goto LAB_680459c4;
                    }
                    pbVar17 = pbVar18 + 1;
                    bVar32 = *pbVar18;
                    uVar34 = 6;
                    uVar8 = uVar6 + 4;
                  } while (uVar23 != uVar6 + 4);
LAB_680459c4:
                  puVar16 = puVar29 + uVar6 + 4;
                }
                if (uVar19 != 0) {
                  *puVar16 = *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                  if ((int)uVar34 < 2) {
                    bVar32 = *pbVar17;
                    uVar34 = 6;
                    pbVar17 = pbVar17 + 1;
                  }
                  else {
                    uVar34 = uVar34 - 2;
                  }
                  if (uVar19 != 1) {
                    puVar16[1] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    if ((int)uVar34 < 2) {
                      bVar32 = *pbVar17;
                      uVar34 = 6;
                    }
                    else {
                      uVar34 = uVar34 - 2;
                    }
                    if (uVar19 != 2) {
                      puVar16[2] = *(undefined1 *)
                                    ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    }
                  }
                }
              }
              puVar29 = puVar29 + uStack_40;
              pbVar13 = pbVar13 + iVar33;
              bVar1 = 0 < iVar27;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
        }
        else {
          uVar8 = uVar31 & 3;
          do {
            pbVar17 = pbVar13;
            if (3 < (int)uVar9) {
              pbVar17 = pbVar13 + (uVar9 >> 2);
            }
            uVar34 = 6;
            pbVar18 = pbVar17 + 1;
            bVar32 = *pbVar17;
            iVar15 = uVar19 - uVar23;
            if (2 < uVar23 - 1) {
LAB_68045578:
              do {
                if ((int)uVar34 < 2) {
                  bVar32 = *pbVar18;
                  iVar20 = 6;
                  pbVar18 = pbVar18 + 1;
LAB_68045588:
                  iVar20 = iVar20 + -2;
                  pbVar17 = pbVar18;
                  if (1 < iVar20) goto LAB_6804558e;
                  pbVar17 = pbVar18 + 1;
                  bVar32 = *pbVar18;
                  iVar20 = 6;
                }
                else {
                  iVar20 = uVar34 - 2;
                  if (1 < iVar20) goto LAB_68045588;
                  pbVar17 = pbVar18 + 1;
                  bVar32 = *pbVar18;
                  iVar20 = 6;
LAB_6804558e:
                  iVar20 = iVar20 + -2;
                  if (iVar20 < 2) {
                    pbVar18 = pbVar17 + 1;
                    bVar32 = *pbVar17;
                    uVar34 = 6;
                    iVar15 = iVar15 + 4;
                    if (iVar15 == 0) break;
                    goto LAB_68045578;
                  }
                }
                uVar34 = iVar20 - 2;
                iVar15 = iVar15 + 4;
                pbVar18 = pbVar17;
              } while (iVar15 != 0);
            }
            pbVar17 = pbVar18;
            if (uVar19 != 0) {
              if ((int)uVar34 < 2) {
                pbVar17 = pbVar18 + 1;
                bVar32 = *pbVar18;
                uVar34 = 6;
              }
              else {
                uVar34 = uVar34 - 2;
              }
              if (uVar19 != 1) {
                if ((int)uVar34 < 2) {
                  bVar32 = *pbVar17;
                  uVar34 = 6;
                  pbVar17 = pbVar17 + 1;
                }
                else {
                  uVar34 = uVar34 - 2;
                }
                if (uVar19 != 2) {
                  if ((int)uVar34 < 2) {
                    bVar32 = *pbVar17;
                    uVar34 = 6;
                    pbVar17 = pbVar17 + 1;
                  }
                  else {
                    uVar34 = uVar34 - 2;
                  }
                }
              }
            }
            if (0 < (int)uVar31) {
              uVar6 = uVar7;
              puVar16 = puVar29;
              if (uVar8 != 0) {
                *puVar29 = *(undefined1 *)((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                if ((int)uVar34 < 2) {
                  pbVar18 = pbVar17 + 1;
                  bVar32 = *pbVar17;
                  uVar34 = 6;
                }
                else {
                  uVar34 = uVar34 - 2;
                  pbVar18 = pbVar17;
                }
                uVar6 = uVar31 - 2;
                puVar16 = puVar29 + 1;
                pbVar17 = pbVar18;
                if (uVar8 != 1) {
                  puVar29[1] = *(undefined1 *)
                                ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                  if ((int)uVar34 < 2) {
                    pbVar17 = pbVar18 + 1;
                    bVar32 = *pbVar18;
                    uVar34 = 6;
                  }
                  else {
                    uVar34 = uVar34 - 2;
                  }
                  if (uVar8 == 2) {
                    uVar6 = uVar31 - 3;
                    puVar16 = puVar29 + 2;
                  }
                  else {
                    puVar29[2] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    uVar6 = uVar31 - 4;
                    puVar16 = puVar29 + 3;
                    if ((int)uVar34 < 2) {
                      bVar32 = *pbVar17;
                      uVar34 = 6;
                      pbVar17 = pbVar17 + 1;
                    }
                    else {
                      uVar34 = uVar34 - 2;
                    }
                  }
                }
              }
              if (2 < uVar7) {
                iVar15 = uVar6 + 4;
                do {
                  while( true ) {
                    *puVar16 = *(undefined1 *)
                                ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    if ((int)uVar34 < 2) {
                      bVar32 = *pbVar17;
                      uVar34 = 6;
                      pbVar18 = pbVar17 + 1;
                    }
                    else {
                      uVar34 = uVar34 - 2;
                      pbVar18 = pbVar17;
                    }
                    puVar16[1] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    if ((int)uVar34 < 2) {
                      bVar32 = *pbVar18;
                      uVar34 = 6;
                      pbVar18 = pbVar18 + 1;
                    }
                    else {
                      uVar34 = uVar34 - 2;
                    }
                    puVar16[2] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    if ((int)uVar34 < 2) {
                      bVar32 = *pbVar18;
                      uVar34 = 6;
                      pbVar18 = pbVar18 + 1;
                    }
                    else {
                      uVar34 = uVar34 - 2;
                    }
                    puVar16[3] = *(undefined1 *)
                                  ((int)param_1 + (bVar32 >> (uVar34 & 0xff) & 3) + 0x2e);
                    if ((int)uVar34 < 2) break;
                    uVar34 = uVar34 - 2;
                    iVar15 = iVar15 + -4;
                    puVar16 = puVar16 + 4;
                    pbVar17 = pbVar18;
                    if (iVar15 < 4) goto LAB_68045530;
                  }
                  pbVar17 = pbVar18 + 1;
                  bVar32 = *pbVar18;
                  uVar34 = 6;
                  iVar15 = iVar15 + -4;
                  puVar16 = puVar16 + 4;
                } while (3 < iVar15);
              }
            }
LAB_68045530:
            puVar29 = puVar29 + uStack_40;
            pbVar13 = pbVar13 + iVar33;
            bVar1 = 0 < iVar27;
            iVar27 = iVar27 + -1;
          } while (bVar1);
        }
      }
      piStack_34 = param_2;
      piVar5 = (int *)FUN_68087780(param_1[1],&piStack_34);
    }
    return piVar5;
  default:
    (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
    iStack_28 = (int)param_2 + (short)param_4[1] + -1;
    iStack_24 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
    piStack_30 = param_2;
    piStack_2c = param_3;
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xc4))(param_1,&piStack_30);
    (**(code **)(*param_1 + 0xbc))(param_1,&piStack_30);
    piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
    return piVar5;
  case 8:
    piVar5 = (int *)param_1[4];
    if ((((int)param_2 <= (int)piVar5) && ((int)param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\b')) {
      iVar33 = *param_4;
      if (iVar33 == 0) {
        piStack_2c = (int *)((int)param_2 + (short)param_4[1] + -1);
        iStack_28 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&piStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&piStack_34);
        piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return piVar5;
      }
      piVar28 = (int *)param_1[2];
      uVar31 = (uint)(short)param_4[1];
      iVar27 = (int)*(short *)(param_1[1] + 0xc);
      if ((int)param_2 < (int)piVar28) {
        uStack_40 = (int)piVar28 - (int)param_2;
        if ((int)uVar31 <= (int)uStack_40) {
          return piVar5;
        }
        uVar31 = uVar31 - uStack_40;
        param_2 = piVar28;
      }
      else {
        uStack_40 = 0;
      }
      uVar9 = (int)piVar5 + (1 - (int)param_2);
      uVar23 = (param_1[5] - (int)param_3) + 1;
      if ((int)uVar9 < (int)uVar31) {
        uVar31 = uVar9;
      }
      uVar9 = (int)*(short *)((int)param_4 + 6);
      if ((int)uVar23 < (int)*(short *)((int)param_4 + 6)) {
        uVar9 = uVar23;
      }
      iVar15 = (int)(short)param_4[2];
      piStack_2c = (int *)((int)param_2 + (uVar31 - 1));
      iStack_28 = (int)param_3 + (uVar9 - 1);
      piVar5 = (int *)param_1[3];
      if ((int)param_3 < (int)piVar5) {
        uVar9 = uVar9 - ((int)piVar5 - (int)param_3);
        if ((int)uVar9 < 0) {
          return piVar5;
        }
        iVar33 = ((int)piVar5 - (int)param_3) * iVar15 + iVar33;
        param_3 = piVar5;
      }
      pcVar30 = (char *)((int)param_2 + *(int *)(param_1[1] + 4) + (int)param_3 * iVar27);
      if ((int)uVar31 < 8) {
        uVar23 = uVar9;
        if (0 < (int)uVar9) {
          uVar23 = uVar31;
        }
        if (0 < (int)uVar23) {
          uVar23 = uVar31 & 3;
          do {
            pcVar12 = (char *)(iVar33 + uStack_40);
            uVar19 = uVar31;
            pcVar21 = pcVar12;
            pcVar14 = pcVar30;
            if (uVar23 != 0) {
              pcVar21 = pcVar12 + 1;
              pcVar14 = pcVar30 + 1;
              if (*pcVar12 != '|') {
                *pcVar30 = *pcVar12;
              }
              uVar19 = uVar31 - 1;
              if (uVar23 != 1) {
                if (*pcVar21 != '|') {
                  *pcVar14 = *pcVar21;
                }
                pcVar14 = pcVar30 + 2;
                uVar19 = uVar31 - 2;
                pcVar21 = pcVar12 + 2;
                if (uVar23 != 2) {
                  cVar4 = pcVar12[2];
                  if (cVar4 != '|') {
                    *pcVar14 = cVar4;
                  }
                  uVar19 = uVar31 - 3;
                  pcVar21 = pcVar12 + 3;
                  pcVar14 = pcVar30 + 3;
                }
              }
            }
            if (2 < uVar31 - 1) {
              iVar20 = uVar19 + 4;
              pcVar14 = pcVar14 + 1;
              do {
                iVar20 = iVar20 + -4;
                if (*pcVar21 != '|') {
                  pcVar14[-1] = *pcVar21;
                }
                if (pcVar21[1] != '|') {
                  *pcVar14 = pcVar21[1];
                }
                if (pcVar21[2] != '|') {
                  pcVar14[1] = pcVar21[2];
                }
                pcVar12 = pcVar21 + 3;
                pcVar21 = pcVar21 + 4;
                if (*pcVar12 != '|') {
                  pcVar14[2] = *pcVar12;
                }
                pcVar14 = pcVar14 + 4;
              } while (4 < iVar20);
            }
            uVar19 = uVar9 - 1;
            pcVar30 = pcVar30 + iVar27;
            iVar33 = iVar33 + iVar15;
            bVar1 = 0 < (int)uVar9;
            uVar9 = uVar19;
          } while (uVar19 != 0 && bVar1);
        }
      }
      else if (0 < (int)uVar9) {
        iVar33 = iVar33 + uStack_40;
        do {
          iVar20 = ((int)uVar31 >> 3) + 1;
          iVar24 = 0;
          do {
            iVar26 = iVar24;
            pcVar21 = pcVar30 + iVar26;
            iVar20 = iVar20 + -1;
            if (*(char *)(iVar33 + iVar26) != '|') {
              *pcVar21 = *(char *)(iVar33 + iVar26);
            }
            iVar25 = iVar33 + iVar26;
            iVar24 = iVar26 + 8;
            if (*(char *)(iVar25 + 1) != '|') {
              pcVar21[1] = *(char *)(iVar25 + 1);
            }
            if (*(char *)(iVar25 + 2) != '|') {
              pcVar21[2] = *(char *)(iVar25 + 2);
            }
            if (*(char *)(iVar25 + 3) != '|') {
              pcVar21[3] = *(char *)(iVar25 + 3);
            }
            if (*(char *)(iVar25 + 4) != '|') {
              pcVar21[4] = *(char *)(iVar25 + 4);
            }
            if (*(char *)(iVar25 + 5) != '|') {
              pcVar21[5] = *(char *)(iVar25 + 5);
            }
            if (*(char *)(iVar25 + 6) != '|') {
              pcVar21[6] = *(char *)(iVar25 + 6);
            }
            if (*(char *)(iVar25 + 7) != '|') {
              pcVar21[7] = *(char *)(iVar25 + 7);
            }
          } while (1 < iVar20);
          uVar23 = uVar31 + 8 & 7;
          if (uVar23 != 0) {
            if (*(char *)(iVar33 + iVar24) != '|') {
              pcVar30[iVar24] = *(char *)(iVar33 + iVar24);
            }
            if (1 < uVar23) {
              iVar24 = iVar33 + iVar24;
              if (*(char *)(iVar24 + 1) != '|') {
                pcVar30[iVar26 + 9] = *(char *)(iVar24 + 1);
              }
              if (2 < uVar23) {
                if (*(char *)(iVar24 + 2) != '|') {
                  pcVar30[iVar26 + 10] = *(char *)(iVar24 + 2);
                }
                if (3 < uVar23) {
                  if (*(char *)(iVar24 + 3) != '|') {
                    pcVar30[iVar26 + 0xb] = *(char *)(iVar24 + 3);
                  }
                  if (4 < uVar23) {
                    if (*(char *)(iVar24 + 4) != '|') {
                      pcVar30[iVar26 + 0xc] = *(char *)(iVar24 + 4);
                    }
                    if (5 < uVar23) {
                      if (*(char *)(iVar24 + 5) != '|') {
                        pcVar30[iVar26 + 0xd] = *(char *)(iVar24 + 5);
                      }
                      if ((uVar23 == 7) && (*(char *)(iVar24 + 6) != '|')) {
                        pcVar30[iVar26 + 0xe] = *(char *)(iVar24 + 6);
                      }
                    }
                  }
                }
              }
            }
          }
          pcVar30 = pcVar30 + iVar27;
          iVar33 = iVar33 + iVar15;
          bVar1 = 1 < (int)uVar9;
          uVar9 = uVar9 - 1;
        } while (bVar1);
      }
      piStack_34 = param_2;
      piVar5 = (int *)FUN_68087780(param_1[1],&piStack_34);
    }
    return piVar5;
  case 0x10:
    piVar5 = param_1;
    if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
       (piVar5 = (int *)(uint)*(byte *)((int)param_4 + 10), piVar5 == (int *)&MemManage)) {
      iVar33 = *param_4;
      if (iVar33 == 0) {
        piStack_2c = (int *)((int)param_2 + (short)param_4[1] + -1);
        iStack_28 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,&uStack_40);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&piStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&piStack_34);
        piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,&uStack_40);
        return piVar5;
      }
      piVar5 = (int *)param_1[1];
      piVar28 = (int *)param_1[2];
      iVar15 = (int)(short)param_4[1];
      iVar27 = piVar5[3];
      if ((int)param_2 < (int)piVar28) {
        iStack_48 = (int)piVar28 - (int)param_2;
        if (iVar15 <= iStack_48) {
          return piVar5;
        }
        iVar15 = iVar15 - iStack_48;
        param_2 = piVar28;
      }
      else {
        iStack_48 = 0;
      }
      iVar24 = (param_1[4] - (int)param_2) + 1;
      iVar20 = (param_1[5] - (int)param_3) + 1;
      if (iVar24 < iVar15) {
        iVar15 = iVar24;
      }
      iVar24 = (int)*(short *)((int)param_4 + 6);
      if (iVar20 < *(short *)((int)param_4 + 6)) {
        iVar24 = iVar20;
      }
      iVar20 = param_4[2];
      piStack_2c = (int *)((int)param_2 + iVar15 + -1);
      iStack_28 = (int)param_3 + iVar24 + -1;
      piVar28 = (int *)param_1[3];
      if ((int)param_3 < (int)piVar28) {
        iVar24 = iVar24 - ((int)piVar28 - (int)param_3);
        if (iVar24 < 0) {
          return piVar5;
        }
        iVar33 = ((int)piVar28 - (int)param_3) * (int)(short)iVar20 + iVar33;
        param_3 = piVar28;
      }
      iVar26 = iVar24;
      if (0 < iVar24) {
        iVar26 = iVar15;
      }
      piStack_34 = param_2;
      if (0 < iVar26) {
        pcVar30 = (char *)((int)param_2 + piVar5[1] + (int)param_3 * (int)(short)iVar27);
        do {
          iVar25 = iVar33 + iStack_48 * 2;
          iVar26 = iVar15 + 1;
          pcVar21 = pcVar30;
          do {
            FUN_68159068(iVar25,&uStack_40);
            FUN_68068798(acStack_38,uStack_40 & 0xff,uStack_40._1_1_,uStack_40._2_1_);
            iVar26 = iVar26 + -1;
            iVar25 = iVar25 + 2;
            if (acStack_38[0] != '|') {
              *pcVar21 = acStack_38[0];
            }
            pcVar21 = pcVar21 + 1;
          } while (1 < iVar26);
          pcVar30 = pcVar30 + (short)iVar27;
          iVar33 = iVar33 + (short)iVar20;
          bVar1 = 1 < iVar24;
          iVar24 = iVar24 + -1;
        } while (bVar1);
        piVar5 = (int *)param_1[1];
      }
      piVar5 = (int *)FUN_68087780(piVar5,&piStack_34);
    }
    return piVar5;
  case 0x20:
    piVar5 = param_1;
    if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
       (piVar5 = (int *)(uint)*(byte *)((int)param_4 + 10), piVar5 == (int *)&Reserved2)) {
      iVar33 = *param_4;
      if (iVar33 == 0) {
        piStack_2c = (int *)((int)param_2 + (short)param_4[1] + -1);
        iStack_28 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&piStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&piStack_34);
        piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return piVar5;
      }
      piVar5 = (int *)param_1[1];
      piVar28 = (int *)param_1[2];
      iVar27 = (int)(short)param_4[1];
      uStack_40 = (uint)(short)piVar5[3];
      if ((int)param_2 < (int)piVar28) {
        if (iVar27 <= (int)piVar28 - (int)param_2) {
          return piVar5;
        }
        iVar27 = iVar27 - ((int)piVar28 - (int)param_2);
        piStack_34 = piVar28;
      }
      iVar15 = (param_1[4] - (int)piStack_34) + 1;
      iVar20 = (param_1[5] - (int)param_3) + 1;
      if (iVar15 < iVar27) {
        iVar27 = iVar15;
      }
      iVar15 = (int)*(short *)((int)param_4 + 6);
      if (iVar20 < *(short *)((int)param_4 + 6)) {
        iVar15 = iVar20;
      }
      iVar20 = param_4[2];
      piStack_2c = (int *)((int)piStack_34 + iVar27 + -1);
      iStack_28 = (int)param_3 + iVar15 + -1;
      piVar28 = (int *)param_1[3];
      if ((int)param_3 < (int)piVar28) {
        iVar15 = iVar15 - ((int)piVar28 - (int)param_3);
        if (iVar15 < 0) {
          return piVar5;
        }
        iVar33 = ((int)piVar28 - (int)param_3) * (int)(short)iVar20 + iVar33;
        param_3 = piVar28;
      }
      iVar24 = iVar15;
      if (0 < iVar15) {
        iVar24 = iVar27;
      }
      if (0 < iVar24) {
        puVar29 = (undefined1 *)((int)piStack_34 * 4 + (int)param_2 * -4 + iVar33 + 1);
        pcVar30 = (char *)((int)piStack_34 + piVar5[1] + (int)param_3 * uStack_40);
        do {
          puVar16 = puVar29;
          pcVar21 = pcVar30;
          iVar33 = iVar27 + 1;
          do {
            FUN_68068798(acStack_3c,puVar16[1],*puVar16,puVar16[-1]);
            iVar33 = iVar33 + -1;
            puVar16 = puVar16 + 4;
            if (acStack_3c[0] != '|') {
              *pcVar21 = acStack_3c[0];
            }
            pcVar21 = pcVar21 + 1;
          } while (1 < iVar33);
          pcVar30 = pcVar30 + uStack_40;
          puVar29 = puVar29 + (short)iVar20;
          bVar1 = 1 < iVar15;
          iVar15 = iVar15 + -1;
        } while (bVar1);
        piVar5 = (int *)param_1[1];
      }
      piVar5 = (int *)FUN_68087780(piVar5,&piStack_34);
    }
    return piVar5;
  }
  piVar5 = param_1;
  if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
     (piVar5 = (int *)(uint)*(byte *)((int)param_4 + 10), piVar5 == (int *)0x1)) {
    pbVar13 = (byte *)*param_4;
    if (pbVar13 == (byte *)0x0) {
      piStack_2c = (int *)((int)param_2 + (short)param_4[1] + -1);
      iStack_28 = (int)param_3 + *(short *)((int)param_4 + 6) + -1;
      (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&piStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&piStack_34);
      piVar5 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
      return piVar5;
    }
    piVar5 = (int *)param_1[2];
    uVar2 = (undefined1)param_1[0xb];
    uVar31 = (uint)(short)param_4[1];
    uVar3 = *(undefined1 *)((int)param_1 + 0x2d);
    uStack_40 = (uint)*(short *)(param_1[1] + 0xc);
    if ((int)param_2 < (int)piVar5) {
      piStack_4c = (int *)((int)piVar5 - (int)param_2);
      if ((int)uVar31 <= (int)piStack_4c) {
        return piStack_4c;
      }
      uVar31 = uVar31 - (int)piStack_4c;
      param_2 = piVar5;
    }
    else {
      piStack_4c = (int *)0x0;
    }
    uVar9 = (param_1[4] - (int)param_2) + 1;
    iVar33 = (param_1[5] - (int)param_3) + 1;
    if ((int)uVar9 < (int)uVar31) {
      uVar31 = uVar9;
    }
    iVar27 = (int)*(short *)((int)param_4 + 6);
    if (iVar33 < *(short *)((int)param_4 + 6)) {
      iVar27 = iVar33;
    }
    piVar5 = (int *)param_1[3];
    piStack_2c = (int *)((int)param_2 + (uVar31 - 1));
    iStack_28 = (int)param_3 + iVar27 + -1;
    iVar33 = (int)(short)param_4[2];
    if ((int)param_3 < (int)piVar5) {
      param_3 = (int *)((int)piVar5 - (int)param_3);
      iVar27 = iVar27 - (int)param_3;
      if (iVar27 < 0) {
        return param_3;
      }
      pbVar13 = pbVar13 + (int)param_3 * iVar33;
      param_3 = piVar5;
    }
    uVar9 = param_1[9];
    uVar23 = param_1[10];
    puVar29 = (undefined1 *)((int)param_2 + *(int *)(param_1[1] + 4) + (int)param_3 * uStack_40);
    if ((int)(uVar9 | uVar23) < 0) {
      if ((int)piStack_4c < 1) {
        if (0 < iVar27) {
          uVar19 = uVar31 & 3;
          do {
            if (0 < (int)uVar31) {
              pbVar17 = pbVar13 + 1;
              uVar7 = (uint)*pbVar13;
              if ((int)uVar9 < 0) {
                if (-1 < (int)uVar23) {
                  uVar34 = 0x80;
                  uVar8 = uVar31;
                  puVar16 = puVar29;
                  do {
                    uVar6 = uVar7 & uVar34;
                    uVar34 = uVar34 >> 1;
                    if (uVar6 == 0) {
                      *puVar16 = uVar3;
                    }
                    pbVar18 = pbVar17;
                    if (uVar34 == 0) {
                      pbVar18 = pbVar17 + 1;
                      uVar7 = (uint)*pbVar17;
                      uVar34 = 0x80;
                    }
                    uVar8 = uVar8 - 1;
                    puVar16 = puVar16 + 1;
                    pbVar17 = pbVar18;
                  } while (0 < (int)uVar8);
                }
              }
              else if ((int)uVar23 < 0) {
                uVar34 = 0x80;
                puVar16 = puVar29;
                uVar8 = uVar31;
                do {
                  uVar6 = uVar7 & uVar34;
                  uVar34 = uVar34 >> 1;
                  if (uVar6 != 0) {
                    *puVar16 = uVar2;
                  }
                  pbVar18 = pbVar17;
                  if (uVar34 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar7 = (uint)*pbVar17;
                    uVar34 = 0x80;
                  }
                  uVar8 = uVar8 - 1;
                  puVar16 = puVar16 + 1;
                  pbVar17 = pbVar18;
                } while (0 < (int)uVar8);
              }
              else {
                uVar8 = 0x80;
                puVar16 = puVar29;
                if (2 < uVar31 - 1) {
                  uVar34 = 0;
                  do {
                    while( true ) {
                      uVar6 = uVar34;
                      uVar34 = uVar8 >> 1;
                      uVar10 = uVar2;
                      if ((uVar7 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar29[uVar6] = uVar10;
                      pbVar18 = pbVar17;
                      if (uVar34 == 0) {
                        pbVar18 = pbVar17 + 1;
                        uVar7 = (uint)*pbVar17;
                        uVar34 = 0x80;
                      }
                      uVar10 = uVar2;
                      if ((uVar7 & uVar34) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar29[uVar6 + 1] = uVar10;
                      if (uVar34 >> 1 == 0) {
                        pbVar17 = pbVar18 + 1;
                        uVar7 = (uint)*pbVar18;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                        pbVar17 = pbVar18;
                      }
                      uVar10 = uVar2;
                      if ((uVar7 & uVar34) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar29[uVar6 + 2] = uVar10;
                      if (uVar34 >> 1 == 0) {
                        pbVar18 = pbVar17 + 1;
                        uVar7 = (uint)*pbVar17;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                        pbVar18 = pbVar17;
                      }
                      uVar10 = uVar2;
                      if ((uVar7 & uVar34) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar29[uVar6 + 3] = uVar10;
                      if (uVar34 >> 1 == 0) break;
                      uVar8 = uVar34 >> 1;
                      pbVar17 = pbVar18;
                      uVar34 = uVar6 + 4;
                      if ((uVar31 & 0xfffffffc) == uVar6 + 4) goto LAB_6804510e;
                    }
                    pbVar17 = pbVar18 + 1;
                    uVar7 = (uint)*pbVar18;
                    uVar8 = 0x80;
                    uVar34 = uVar6 + 4;
                  } while ((uVar31 & 0xfffffffc) != uVar6 + 4);
LAB_6804510e:
                  puVar16 = puVar29 + uVar6 + 4;
                }
                if (uVar19 != 0) {
                  uVar10 = uVar2;
                  if ((uVar7 & uVar8) == 0) {
                    uVar10 = uVar3;
                  }
                  *puVar16 = uVar10;
                  if (uVar8 >> 1 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar7 = (uint)*pbVar17;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar18 = pbVar17;
                  }
                  if (uVar19 != 1) {
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar16[1] = uVar10;
                    if (uVar8 >> 1 == 0) {
                      uVar7 = (uint)*pbVar18;
                      uVar8 = 0x80;
                    }
                    else {
                      uVar8 = uVar8 >> 1;
                    }
                    if (uVar19 != 2) {
                      uVar10 = uVar2;
                      if ((uVar7 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar16[2] = uVar10;
                    }
                  }
                }
              }
            }
            iVar15 = iVar27 + -1;
            puVar29 = puVar29 + uStack_40;
            pbVar13 = pbVar13 + iVar33;
            bVar1 = 0 < iVar27;
            iVar27 = iVar15;
          } while (iVar15 != 0 && bVar1);
        }
      }
      else if (0 < iVar27) {
        piVar5 = piStack_4c;
        if (7 < (int)piStack_4c) {
          piVar5 = (int *)((uint)piStack_4c & 7);
        }
        uVar7 = (uint)piVar5 & 3;
        uVar19 = uVar31 & 3;
        do {
          pbVar17 = pbVar13;
          if (7 < (int)piStack_4c) {
            pbVar17 = pbVar13 + ((uint)piStack_4c >> 3);
          }
          pbVar18 = pbVar17 + 1;
          uVar8 = (uint)*pbVar17;
          if ((int)piVar5 < 1) {
LAB_68044d04:
            uVar34 = 0x80;
          }
          else {
            uVar34 = 0x80;
            iVar15 = -((uint)piVar5 & 0xfffffffc);
            if (2 < (int)piVar5 - 1U) {
LAB_68044c76:
              do {
                if (uVar34 >> 1 == 0) {
                  pbVar17 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  uVar6 = 0x80;
LAB_68044c84:
                  uVar11 = uVar6 >> 1;
                  if (uVar6 >> 2 != 0) goto LAB_68044ca8;
                  uVar8 = (uint)*pbVar17;
                  uVar34 = 0x80;
                  pbVar18 = pbVar17 + 1;
                }
                else {
                  uVar6 = uVar34 >> 1;
                  pbVar17 = pbVar18;
                  if (uVar34 >> 2 != 0) goto LAB_68044c84;
                  pbVar17 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  uVar11 = 0x80;
LAB_68044ca8:
                  uVar34 = uVar11 >> 1;
                  pbVar18 = pbVar17;
                  if (uVar11 >> 2 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar8 = (uint)*pbVar17;
                    uVar34 = 0x80;
                    iVar15 = iVar15 + 4;
                    if (iVar15 == 0) break;
                    goto LAB_68044c76;
                  }
                }
                uVar34 = uVar34 >> 1;
                iVar15 = iVar15 + 4;
              } while (iVar15 != 0);
            }
            if (uVar7 != 0) {
              if (uVar34 >> 1 == 0) {
                uVar8 = (uint)*pbVar18;
                uVar34 = 0x80;
                pbVar18 = pbVar18 + 1;
              }
              else {
                uVar34 = uVar34 >> 1;
              }
              if (uVar7 != 1) {
                if (uVar34 >> 1 == 0) {
                  pbVar17 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  uVar34 = 0x80;
                }
                else {
                  uVar34 = uVar34 >> 1;
                  pbVar17 = pbVar18;
                }
                pbVar18 = pbVar17;
                if (uVar7 != 2) {
                  if (uVar34 >> 1 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar8 = (uint)*pbVar17;
                    goto LAB_68044d04;
                  }
                  uVar34 = uVar34 >> 1;
                }
              }
            }
          }
          if (0 < (int)uVar31) {
            if ((int)uVar9 < 0) {
              uVar6 = uVar31;
              puVar16 = puVar29;
              if (-1 < (int)uVar23) {
                do {
                  while( true ) {
                    if ((uVar34 & uVar8) == 0) {
                      *puVar16 = uVar3;
                    }
                    if (uVar34 >> 1 == 0) break;
                    uVar34 = uVar34 >> 1;
                    uVar6 = uVar6 - 1;
                    puVar16 = puVar16 + 1;
                    if ((int)uVar6 < 1) goto LAB_68044c30;
                  }
                  uVar8 = (uint)*pbVar18;
                  uVar34 = 0x80;
                  uVar6 = uVar6 - 1;
                  pbVar18 = pbVar18 + 1;
                  puVar16 = puVar16 + 1;
                } while (0 < (int)uVar6);
              }
            }
            else {
              uVar6 = uVar31;
              puVar16 = puVar29;
              if ((int)uVar23 < 0) {
                do {
                  while( true ) {
                    if ((uVar34 & uVar8) != 0) {
                      *puVar16 = uVar2;
                    }
                    if (uVar34 >> 1 == 0) break;
                    uVar34 = uVar34 >> 1;
                    uVar6 = uVar6 - 1;
                    puVar16 = puVar16 + 1;
                    if ((int)uVar6 < 1) goto LAB_68044c30;
                  }
                  uVar8 = (uint)*pbVar18;
                  uVar34 = 0x80;
                  uVar6 = uVar6 - 1;
                  pbVar18 = pbVar18 + 1;
                  puVar16 = puVar16 + 1;
                } while (0 < (int)uVar6);
              }
              else {
                uVar6 = uVar31 - 1;
                if (uVar19 != 0) {
                  uVar10 = uVar2;
                  if ((uVar34 & uVar8) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16 = puVar29 + 1;
                  *puVar29 = uVar10;
                  if (uVar34 >> 1 == 0) {
                    uVar8 = (uint)*pbVar18;
                    uVar34 = 0x80;
                    pbVar18 = pbVar18 + 1;
                  }
                  else {
                    uVar34 = uVar34 >> 1;
                  }
                  uVar6 = uVar31 - 2;
                  if (uVar19 != 1) {
                    uVar10 = uVar2;
                    if ((uVar34 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[1] = uVar10;
                    if (uVar34 >> 1 == 0) {
                      pbVar17 = pbVar18 + 1;
                      uVar8 = (uint)*pbVar18;
                      uVar34 = 0x80;
                    }
                    else {
                      uVar34 = uVar34 >> 1;
                      pbVar17 = pbVar18;
                    }
                    pbVar18 = pbVar17;
                    if (uVar19 == 2) {
                      puVar16 = puVar29 + 2;
                      uVar6 = uVar31 - 3;
                    }
                    else {
                      uVar10 = uVar2;
                      if ((uVar34 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar29[2] = uVar10;
                      puVar16 = puVar29 + 3;
                      uVar6 = uVar31 - 4;
                      if (uVar34 >> 1 == 0) {
                        pbVar18 = pbVar17 + 1;
                        uVar8 = (uint)*pbVar17;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                      }
                    }
                  }
                }
                if (2 < uVar31 - 1) {
                  iVar15 = uVar6 + 4;
                  do {
                    while( true ) {
                      uVar10 = uVar2;
                      if ((uVar34 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      *puVar16 = uVar10;
                      if (uVar34 >> 1 == 0) {
                        pbVar17 = pbVar18 + 1;
                        uVar8 = (uint)*pbVar18;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                        pbVar17 = pbVar18;
                      }
                      uVar10 = uVar2;
                      if ((uVar34 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar16[1] = uVar10;
                      if (uVar34 >> 1 == 0) {
                        pbVar18 = pbVar17 + 1;
                        uVar8 = (uint)*pbVar17;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                        pbVar18 = pbVar17;
                      }
                      uVar10 = uVar2;
                      if ((uVar34 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar16[2] = uVar10;
                      if (uVar34 >> 1 == 0) {
                        pbVar17 = pbVar18 + 1;
                        uVar8 = (uint)*pbVar18;
                        uVar34 = 0x80;
                      }
                      else {
                        uVar34 = uVar34 >> 1;
                        pbVar17 = pbVar18;
                      }
                      uVar10 = uVar2;
                      if ((uVar34 & uVar8) == 0) {
                        uVar10 = uVar3;
                      }
                      puVar16[3] = uVar10;
                      if (uVar34 >> 1 == 0) break;
                      uVar34 = uVar34 >> 1;
                      iVar15 = iVar15 + -4;
                      puVar16 = puVar16 + 4;
                      pbVar18 = pbVar17;
                      if (iVar15 < 4) goto LAB_68044c30;
                    }
                    pbVar18 = pbVar17 + 1;
                    uVar8 = (uint)*pbVar17;
                    uVar34 = 0x80;
                    iVar15 = iVar15 + -4;
                    puVar16 = puVar16 + 4;
                  } while (3 < iVar15);
                }
              }
            }
          }
LAB_68044c30:
          iVar15 = iVar27 + -1;
          puVar29 = puVar29 + uStack_40;
          pbVar13 = pbVar13 + iVar33;
          bVar1 = 0 < iVar27;
          iVar27 = iVar15;
        } while (iVar15 != 0 && bVar1);
      }
    }
    else if ((int)piStack_4c < 1) {
      if ((0 < iVar27) && (0 < (int)uVar31)) {
        uVar9 = uVar31 & 3;
        do {
          uVar19 = 0x80;
          pbVar17 = pbVar13 + 1;
          uVar23 = (uint)*pbVar13;
          puVar16 = puVar29;
          if (2 < uVar31 - 1) {
            uVar7 = 0;
            do {
              while( true ) {
                uVar8 = uVar7;
                uVar7 = uVar19 >> 1;
                uVar10 = uVar2;
                if ((uVar23 & uVar19) == 0) {
                  uVar10 = uVar3;
                }
                puVar29[uVar8] = uVar10;
                pbVar18 = pbVar17;
                if (uVar7 == 0) {
                  pbVar18 = pbVar17 + 1;
                  uVar23 = (uint)*pbVar17;
                  uVar7 = 0x80;
                }
                uVar10 = uVar2;
                if ((uVar23 & uVar7) == 0) {
                  uVar10 = uVar3;
                }
                puVar29[uVar8 + 1] = uVar10;
                if (uVar7 >> 1 == 0) {
                  pbVar17 = pbVar18 + 1;
                  uVar23 = (uint)*pbVar18;
                  uVar7 = 0x80;
                }
                else {
                  uVar7 = uVar7 >> 1;
                  pbVar17 = pbVar18;
                }
                uVar10 = uVar2;
                if ((uVar23 & uVar7) == 0) {
                  uVar10 = uVar3;
                }
                puVar29[uVar8 + 2] = uVar10;
                if (uVar7 >> 1 == 0) {
                  pbVar18 = pbVar17 + 1;
                  uVar23 = (uint)*pbVar17;
                  uVar7 = 0x80;
                }
                else {
                  uVar7 = uVar7 >> 1;
                  pbVar18 = pbVar17;
                }
                uVar10 = uVar2;
                if ((uVar23 & uVar7) == 0) {
                  uVar10 = uVar3;
                }
                puVar29[uVar8 + 3] = uVar10;
                if (uVar7 >> 1 == 0) break;
                uVar19 = uVar7 >> 1;
                pbVar17 = pbVar18;
                uVar7 = uVar8 + 4;
                if ((uVar31 & 0xfffffffc) == uVar8 + 4) goto LAB_68044f7a;
              }
              pbVar17 = pbVar18 + 1;
              uVar23 = (uint)*pbVar18;
              uVar19 = 0x80;
              uVar7 = uVar8 + 4;
            } while ((uVar31 & 0xfffffffc) != uVar8 + 4);
LAB_68044f7a:
            puVar16 = puVar29 + uVar8 + 4;
          }
          if (uVar9 != 0) {
            uVar10 = uVar2;
            if ((uVar23 & uVar19) == 0) {
              uVar10 = uVar3;
            }
            *puVar16 = uVar10;
            if (uVar19 >> 1 == 0) {
              uVar23 = (uint)*pbVar17;
              uVar19 = 0x80;
              pbVar17 = pbVar17 + 1;
            }
            else {
              uVar19 = uVar19 >> 1;
            }
            if (uVar9 != 1) {
              uVar10 = uVar2;
              if ((uVar23 & uVar19) == 0) {
                uVar10 = uVar3;
              }
              puVar16[1] = uVar10;
              if (uVar19 >> 1 == 0) {
                uVar23 = (uint)*pbVar17;
                uVar19 = 0x80;
              }
              else {
                uVar19 = uVar19 >> 1;
              }
              if (uVar9 != 2) {
                uVar10 = uVar2;
                if ((uVar23 & uVar19) == 0) {
                  uVar10 = uVar3;
                }
                puVar16[2] = uVar10;
              }
            }
          }
          iVar15 = iVar27 + -1;
          puVar29 = puVar29 + uStack_40;
          pbVar13 = pbVar13 + iVar33;
          bVar1 = 0 < iVar27;
          iVar27 = iVar15;
        } while (iVar15 != 0 && bVar1);
      }
    }
    else if (0 < iVar27) {
      piVar5 = piStack_4c;
      if (7 < (int)piStack_4c) {
        piVar5 = (int *)((uint)piStack_4c & 7);
      }
      iVar27 = iVar27 + -1;
      uVar9 = uVar31 - 1;
      if ((int)piVar5 < 1) {
        uVar23 = uVar31 & 3;
        uVar19 = uVar31 & 0xfffffffc;
        if ((int)piStack_4c < 8) {
          do {
            if (0 < (int)uVar31) {
              uVar7 = 0x80;
              pbVar17 = pbVar13 + 1;
              uVar8 = (uint)*pbVar13;
              puVar16 = puVar29;
              if (2 < uVar9) {
                uVar34 = 0;
                do {
                  while( true ) {
                    uVar6 = uVar34;
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar18 = pbVar17 + 1;
                      uVar8 = (uint)*pbVar17;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar18 = pbVar17;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 1] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar17 = pbVar18 + 1;
                      uVar8 = (uint)*pbVar18;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar17 = pbVar18;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 2] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar18 = pbVar17 + 1;
                      uVar8 = (uint)*pbVar17;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar18 = pbVar17;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 3] = uVar10;
                    if (uVar7 >> 1 == 0) break;
                    uVar7 = uVar7 >> 1;
                    pbVar17 = pbVar18;
                    uVar34 = uVar6 + 4;
                    if (uVar19 == uVar6 + 4) goto LAB_68045342;
                  }
                  pbVar17 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  uVar7 = 0x80;
                  uVar34 = uVar6 + 4;
                } while (uVar19 != uVar6 + 4);
LAB_68045342:
                puVar16 = puVar29 + uVar6 + 4;
              }
              if (uVar23 != 0) {
                uVar10 = uVar2;
                if ((uVar7 & uVar8) == 0) {
                  uVar10 = uVar3;
                }
                *puVar16 = uVar10;
                if (uVar7 >> 1 == 0) {
                  pbVar18 = pbVar17 + 1;
                  uVar8 = (uint)*pbVar17;
                  uVar7 = 0x80;
                }
                else {
                  uVar7 = uVar7 >> 1;
                  pbVar18 = pbVar17;
                }
                if (uVar23 != 1) {
                  uVar10 = uVar2;
                  if ((uVar7 & uVar8) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16[1] = uVar10;
                  if (uVar7 >> 1 == 0) {
                    uVar8 = (uint)*pbVar18;
                    uVar7 = 0x80;
                  }
                  else {
                    uVar7 = uVar7 >> 1;
                  }
                  if (uVar23 != 2) {
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar16[2] = uVar10;
                  }
                }
              }
            }
            puVar29 = puVar29 + uStack_40;
            pbVar13 = pbVar13 + iVar33;
            bVar1 = 0 < iVar27;
            iVar27 = iVar27 + -1;
          } while (bVar1);
        }
        else {
          do {
            if (0 < (int)uVar31) {
              uVar7 = 0x80;
              pbVar17 = pbVar13 + ((uint)piStack_4c >> 3) + 1;
              uVar8 = (uint)pbVar13[(uint)piStack_4c >> 3];
              puVar16 = puVar29;
              if (2 < uVar9) {
                uVar34 = 0;
                do {
                  while( true ) {
                    uVar6 = uVar34;
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar18 = pbVar17 + 1;
                      uVar8 = (uint)*pbVar17;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar18 = pbVar17;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 1] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar17 = pbVar18 + 1;
                      uVar8 = (uint)*pbVar18;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar17 = pbVar18;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 2] = uVar10;
                    if (uVar7 >> 1 == 0) {
                      pbVar18 = pbVar17 + 1;
                      uVar8 = (uint)*pbVar17;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar18 = pbVar17;
                    }
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar29[uVar6 + 3] = uVar10;
                    if (uVar7 >> 1 == 0) break;
                    uVar7 = uVar7 >> 1;
                    pbVar17 = pbVar18;
                    uVar34 = uVar6 + 4;
                    if (uVar19 == uVar6 + 4) goto LAB_68045236;
                  }
                  pbVar17 = pbVar18 + 1;
                  uVar8 = (uint)*pbVar18;
                  uVar7 = 0x80;
                  uVar34 = uVar6 + 4;
                } while (uVar19 != uVar6 + 4);
LAB_68045236:
                puVar16 = puVar29 + uVar6 + 4;
              }
              if (uVar23 != 0) {
                uVar10 = uVar2;
                if ((uVar7 & uVar8) == 0) {
                  uVar10 = uVar3;
                }
                *puVar16 = uVar10;
                if (uVar7 >> 1 == 0) {
                  pbVar18 = pbVar17 + 1;
                  uVar8 = (uint)*pbVar17;
                  uVar7 = 0x80;
                }
                else {
                  uVar7 = uVar7 >> 1;
                  pbVar18 = pbVar17;
                }
                if (uVar23 != 1) {
                  uVar10 = uVar2;
                  if ((uVar7 & uVar8) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16[1] = uVar10;
                  if (uVar7 >> 1 == 0) {
                    uVar8 = (uint)*pbVar18;
                    uVar7 = 0x80;
                  }
                  else {
                    uVar7 = uVar7 >> 1;
                  }
                  if (uVar23 != 2) {
                    uVar10 = uVar2;
                    if ((uVar7 & uVar8) == 0) {
                      uVar10 = uVar3;
                    }
                    puVar16[2] = uVar10;
                  }
                }
              }
            }
            puVar29 = puVar29 + uStack_40;
            pbVar13 = pbVar13 + iVar33;
            bVar1 = 0 < iVar27;
            iVar27 = iVar27 + -1;
          } while (bVar1);
        }
      }
      else {
        uVar23 = (uint)piVar5 & 3;
        uVar19 = uVar31 & 3;
        do {
          pbVar17 = pbVar13;
          if (7 < (int)piStack_4c) {
            pbVar17 = pbVar13 + ((uint)piStack_4c >> 3);
          }
          uVar8 = 0x80;
          pbVar18 = pbVar17 + 1;
          uVar7 = (uint)*pbVar17;
          iVar15 = -((uint)piVar5 & 0xfffffffc);
          if (2 < (int)piVar5 - 1U) {
LAB_68044a1e:
            do {
              if (uVar8 >> 1 == 0) {
                pbVar17 = pbVar18 + 1;
                uVar7 = (uint)*pbVar18;
                uVar34 = 0x80;
LAB_68044a2c:
                uVar6 = uVar34 >> 1;
                if (uVar34 >> 2 != 0) goto LAB_68044a50;
                uVar7 = (uint)*pbVar17;
                uVar8 = 0x80;
                pbVar18 = pbVar17 + 1;
              }
              else {
                uVar34 = uVar8 >> 1;
                pbVar17 = pbVar18;
                if (uVar8 >> 2 != 0) goto LAB_68044a2c;
                pbVar17 = pbVar18 + 1;
                uVar7 = (uint)*pbVar18;
                uVar6 = 0x80;
LAB_68044a50:
                uVar8 = uVar6 >> 1;
                pbVar18 = pbVar17;
                if (uVar6 >> 2 == 0) {
                  pbVar18 = pbVar17 + 1;
                  uVar7 = (uint)*pbVar17;
                  uVar8 = 0x80;
                  iVar15 = iVar15 + 4;
                  if (iVar15 == 0) break;
                  goto LAB_68044a1e;
                }
              }
              uVar8 = uVar8 >> 1;
              iVar15 = iVar15 + 4;
            } while (iVar15 != 0);
          }
          if (uVar23 != 0) {
            if (uVar8 >> 1 == 0) {
              uVar7 = (uint)*pbVar18;
              uVar8 = 0x80;
              pbVar18 = pbVar18 + 1;
            }
            else {
              uVar8 = uVar8 >> 1;
            }
            if (uVar23 != 1) {
              if (uVar8 >> 1 == 0) {
                uVar7 = (uint)*pbVar18;
                uVar8 = 0x80;
                pbVar18 = pbVar18 + 1;
              }
              else {
                uVar8 = uVar8 >> 1;
              }
              if (uVar23 != 2) {
                if (uVar8 >> 1 == 0) {
                  uVar7 = (uint)*pbVar18;
                  uVar8 = 0x80;
                  pbVar18 = pbVar18 + 1;
                }
                else {
                  uVar8 = uVar8 >> 1;
                }
              }
            }
          }
          if (0 < (int)uVar31) {
            uVar34 = uVar9;
            pbVar17 = pbVar18;
            puVar16 = puVar29;
            if (uVar19 != 0) {
              uVar10 = uVar2;
              if ((uVar8 & uVar7) == 0) {
                uVar10 = uVar3;
              }
              puVar16 = puVar29 + 1;
              *puVar29 = uVar10;
              if (uVar8 >> 1 == 0) {
                uVar7 = (uint)*pbVar18;
                uVar8 = 0x80;
                pbVar18 = pbVar18 + 1;
              }
              else {
                uVar8 = uVar8 >> 1;
              }
              uVar34 = uVar31 - 2;
              pbVar17 = pbVar18;
              if (uVar19 != 1) {
                uVar10 = uVar2;
                if ((uVar8 & uVar7) == 0) {
                  uVar10 = uVar3;
                }
                puVar29[1] = uVar10;
                if (uVar8 >> 1 == 0) {
                  uVar7 = (uint)*pbVar18;
                  uVar8 = 0x80;
                  pbVar18 = pbVar18 + 1;
                }
                else {
                  uVar8 = uVar8 >> 1;
                }
                pbVar17 = pbVar18;
                if (uVar19 == 2) {
                  puVar16 = puVar29 + 2;
                  uVar34 = uVar31 - 3;
                }
                else {
                  uVar10 = uVar2;
                  if ((uVar8 & uVar7) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16 = puVar29 + 3;
                  puVar29[2] = uVar10;
                  uVar34 = uVar31 - 4;
                  if (uVar8 >> 1 == 0) {
                    pbVar17 = pbVar18 + 1;
                    uVar7 = (uint)*pbVar18;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                  }
                }
              }
            }
            if (2 < uVar9) {
              iVar15 = uVar34 + 4;
              do {
                while( true ) {
                  uVar10 = uVar2;
                  if ((uVar8 & uVar7) == 0) {
                    uVar10 = uVar3;
                  }
                  *puVar16 = uVar10;
                  if (uVar8 >> 1 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar7 = (uint)*pbVar17;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar18 = pbVar17;
                  }
                  uVar10 = uVar2;
                  if ((uVar8 & uVar7) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16[1] = uVar10;
                  if (uVar8 >> 1 == 0) {
                    pbVar17 = pbVar18 + 1;
                    uVar7 = (uint)*pbVar18;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar17 = pbVar18;
                  }
                  uVar10 = uVar2;
                  if ((uVar8 & uVar7) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16[2] = uVar10;
                  if (uVar8 >> 1 == 0) {
                    pbVar18 = pbVar17 + 1;
                    uVar7 = (uint)*pbVar17;
                    uVar8 = 0x80;
                  }
                  else {
                    uVar8 = uVar8 >> 1;
                    pbVar18 = pbVar17;
                  }
                  uVar10 = uVar2;
                  if ((uVar8 & uVar7) == 0) {
                    uVar10 = uVar3;
                  }
                  puVar16[3] = uVar10;
                  if (uVar8 >> 1 == 0) break;
                  uVar8 = uVar8 >> 1;
                  iVar15 = iVar15 + -4;
                  puVar16 = puVar16 + 4;
                  pbVar17 = pbVar18;
                  if (iVar15 < 4) goto LAB_680449dc;
                }
                pbVar17 = pbVar18 + 1;
                uVar7 = (uint)*pbVar18;
                uVar8 = 0x80;
                iVar15 = iVar15 + -4;
                puVar16 = puVar16 + 4;
              } while (3 < iVar15);
            }
          }
LAB_680449dc:
          puVar29 = puVar29 + uStack_40;
          pbVar13 = pbVar13 + iVar33;
          bVar1 = 0 < iVar27;
          iVar27 = iVar27 + -1;
        } while (bVar1);
      }
    }
    piStack_34 = param_2;
    piVar5 = (int *)FUN_68087780(param_1[1],&piStack_34);
  }
  return piVar5;
}

