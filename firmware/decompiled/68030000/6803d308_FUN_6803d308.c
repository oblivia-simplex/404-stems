// FUN_6803d308 @ 0x6803d308 (2828 bytes)

undefined4 FUN_6803d308(int param_1,int *param_2,uint param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined4 *puVar28;
  int iVar29;
  int iVar30;
  undefined4 *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined2 *puVar37;
  uint uVar38;
  undefined2 local_5c [2];
  undefined2 auStack_58 [2];
  undefined1 auStack_54 [16];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 0;
  }
  uVar38 = (uint)(short)param_2[1];
  iVar14 = (int)(short)param_2[2];
  uVar4 = (uint)*(short *)((int)param_2 + 6);
  iVar34 = (int)*(short *)(param_1 + 0xc);
  FUN_68094b88(&local_44,0,0,uVar38 - 1,uVar4 - 1);
  if (param_5 != (uint *)0x0) {
    iVar5 = FUN_6809b818(param_5,&local_44);
    if (iVar5 == 0) {
      return 0;
    }
    local_28 = param_5[3];
    local_2c = param_5[2];
    local_30 = param_5[1];
    local_34 = *param_5;
    FUN_68086f40(&local_34,&local_44);
    local_38 = param_5[3];
    local_3c = param_5[2];
    local_40 = param_5[1];
    local_44 = *param_5;
    uVar6 = FUN_6809b1f0(&local_44);
    uVar7 = FUN_6809da98(&local_44);
    if ((int)uVar6 < (int)uVar38) {
      uVar38 = uVar6;
    }
    if ((int)uVar7 < (int)uVar4) {
      uVar4 = uVar7;
    }
  }
  if (0x7fffffff < param_3) {
    local_44 = local_44 - param_3 & ~((int)(local_44 - param_3) >> 0x1f);
    local_3c = local_3c - param_3;
    param_3 = 0;
    if ((int)local_3c < 0) {
      return 0;
    }
  }
  uVar6 = local_44;
  if (0x7fffffff < param_4) {
    local_40 = local_40 - param_4 & ~((int)(local_40 - param_4) >> 0x1f);
    local_38 = local_38 - param_4;
    param_4 = 0;
    if ((int)local_38 < 0) {
      return 0;
    }
  }
  uVar7 = local_40;
  uVar15 = param_3 & 0xffff;
  iVar5 = (int)*(short *)(param_1 + 8);
  if ((int)uVar15 < iVar5) {
    param_4 = param_4 & 0xffff;
    iVar35 = (int)*(short *)(param_1 + 10);
    if ((int)param_4 < iVar35) {
      iVar8 = uVar38 + uVar15;
      iVar9 = uVar4 + param_4;
      if (iVar5 < iVar8) {
        uVar38 = iVar5 - uVar15;
      }
      if (iVar35 < iVar9) {
        uVar4 = iVar35 - param_4;
      }
      FUN_6809e710(auStack_54);
      FUN_6809e730(auStack_54,uVar38,uVar4);
      switch(*(undefined1 *)((int)param_2 + 10)) {
      case 1:
        if (*(char *)(param_1 + 0xe) == '\x10') {
          iVar9 = *(int *)(param_1 + 4);
          iVar35 = *param_2;
          FUN_68087740(auStack_58,0);
          FUN_68087740(local_5c,0xffffff);
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            pbVar24 = (byte *)(iVar35 + uVar7 * iVar14 + uVar6);
            if (iVar8 < iVar5) {
              iVar5 = iVar8;
            }
            puVar37 = (undefined2 *)(iVar9 + param_4 * iVar34 + uVar15 * 2);
            uVar6 = uVar38 & 3;
            do {
              uVar7 = 0x80;
              pbVar26 = pbVar24 + 1;
              uVar22 = (uint)*pbVar24;
              puVar18 = puVar37;
              puVar12 = puVar37;
              iVar35 = -(uVar38 & 0xfffffffc);
              if (2 < iVar5 + ~uVar15) {
                do {
                  while( true ) {
                    puVar18 = auStack_58;
                    if ((uVar22 & uVar7) == 0) {
                      puVar18 = local_5c;
                    }
                    uVar7 = uVar7 >> 1;
                    *puVar12 = *puVar18;
                    pbVar11 = pbVar26;
                    if (uVar7 == 0) {
                      pbVar11 = pbVar26 + 1;
                      uVar22 = (uint)*pbVar26;
                      uVar7 = 0x80;
                    }
                    puVar18 = auStack_58;
                    if ((uVar22 & uVar7) == 0) {
                      puVar18 = local_5c;
                    }
                    puVar12[1] = *puVar18;
                    if (uVar7 >> 1 == 0) {
                      pbVar26 = pbVar11 + 1;
                      uVar22 = (uint)*pbVar11;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar26 = pbVar11;
                    }
                    puVar18 = auStack_58;
                    if ((uVar22 & uVar7) == 0) {
                      puVar18 = local_5c;
                    }
                    puVar12[2] = *puVar18;
                    if (uVar7 >> 1 == 0) {
                      pbVar11 = pbVar26 + 1;
                      uVar22 = (uint)*pbVar26;
                      uVar7 = 0x80;
                    }
                    else {
                      uVar7 = uVar7 >> 1;
                      pbVar11 = pbVar26;
                    }
                    puVar18 = auStack_58;
                    if ((uVar22 & uVar7) == 0) {
                      puVar18 = local_5c;
                    }
                    puVar12[3] = *puVar18;
                    if (uVar7 >> 1 == 0) break;
                    uVar7 = uVar7 >> 1;
                    iVar35 = iVar35 + 4;
                    pbVar26 = pbVar11;
                    puVar18 = puVar12 + 4;
                    puVar12 = puVar12 + 4;
                    if (iVar35 == 0) goto LAB_6803da4e;
                  }
                  pbVar26 = pbVar11 + 1;
                  uVar22 = (uint)*pbVar11;
                  uVar7 = 0x80;
                  iVar35 = iVar35 + 4;
                  puVar18 = puVar12 + 4;
                  puVar12 = puVar12 + 4;
                } while (iVar35 != 0);
              }
LAB_6803da4e:
              if (uVar6 != 0) {
                puVar12 = auStack_58;
                if ((uVar22 & uVar7) == 0) {
                  puVar12 = local_5c;
                }
                *puVar18 = *puVar12;
                if (uVar7 >> 1 == 0) {
                  pbVar11 = pbVar26 + 1;
                  uVar22 = (uint)*pbVar26;
                  uVar7 = 0x80;
                }
                else {
                  uVar7 = uVar7 >> 1;
                  pbVar11 = pbVar26;
                }
                if (uVar6 != 1) {
                  puVar12 = auStack_58;
                  if ((uVar22 & uVar7) == 0) {
                    puVar12 = local_5c;
                  }
                  puVar18[1] = *puVar12;
                  if (uVar7 >> 1 == 0) {
                    uVar22 = (uint)*pbVar11;
                    uVar7 = 0x80;
                  }
                  else {
                    uVar7 = uVar7 >> 1;
                  }
                  if (uVar6 != 2) {
                    puVar12 = auStack_58;
                    if ((uVar22 & uVar7) == 0) {
                      puVar12 = local_5c;
                    }
                    puVar18[2] = *puVar12;
                  }
                }
              }
              uVar7 = uVar4 - 1;
              pbVar24 = pbVar24 + iVar14;
              puVar37 = (undefined2 *)((int)puVar37 + iVar34);
              bVar1 = 0 < (int)uVar4;
              uVar4 = uVar7;
            } while (uVar7 != 0 && bVar1);
          }
        }
        else if (*(char *)(param_1 + 0xe) == '\x01') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar35 = (int)uVar6 % 8;
            param_3 = param_3 & 7;
            pbVar24 = (byte *)(*param_2 +
                              uVar7 * iVar14 +
                              ((int)(uVar6 + ((uint)((int)uVar6 >> 0x1f) >> 0x1d)) >> 3));
            pbVar26 = (byte *)(*(int *)(param_1 + 4) + param_4 * iVar34 + (uVar15 >> 3));
            if (iVar8 < iVar5) {
              iVar5 = iVar8;
            }
            iVar8 = iVar35 + 1;
            if (6 < iVar35) {
              iVar8 = 0;
            }
            uVar6 = 0;
            if (param_3 != 7) {
              uVar6 = param_3 + 1;
            }
            iVar9 = iVar8 + 1;
            uVar7 = uVar38 & 3;
            if (6 < iVar8) {
              iVar9 = 0;
            }
            uVar22 = uVar6 + 1;
            if (6 < uVar6) {
              uVar22 = 0;
            }
            iVar33 = iVar9 + 1;
            if (6 < iVar9) {
              iVar33 = 0;
            }
            uVar16 = uVar22 + 1;
            if (6 < uVar22) {
              uVar16 = 0;
            }
            do {
              iVar30 = iVar35;
              uVar17 = param_3;
              uVar20 = uVar38;
              pbVar21 = pbVar26;
              pbVar11 = pbVar24;
              if (uVar7 != 0) {
                *pbVar26 = (((uint)*pbVar24 & 1 << (7U - iVar35 & 0xff)) != 0) << (param_3 ^ 7) |
                           *pbVar26 & ~(byte)(1 << (param_3 ^ 7));
                pbVar11 = pbVar24 + 1;
                if (iVar35 < 7) {
                  pbVar11 = pbVar24;
                }
                pbVar21 = pbVar26 + 1;
                if (param_3 != 7) {
                  pbVar21 = pbVar26;
                }
                iVar30 = iVar8;
                uVar17 = uVar6;
                uVar20 = uVar38 - 1;
                if (uVar7 != 1) {
                  *pbVar21 = (((uint)*pbVar11 & 1 << (7U - iVar8 & 0xff)) != 0) <<
                             (7 - uVar6 & 0xff) | *pbVar21 & ~(byte)(1 << (7 - uVar6 & 0xff));
                  if (6 < iVar8) {
                    pbVar11 = pbVar11 + 1;
                  }
                  if (6 < uVar6) {
                    pbVar21 = pbVar21 + 1;
                  }
                  iVar30 = iVar9;
                  uVar17 = uVar22;
                  uVar20 = uVar38 - 2;
                  if (uVar7 != 2) {
                    bVar2 = *pbVar11;
                    if (6 < iVar9) {
                      pbVar11 = pbVar11 + 1;
                    }
                    *pbVar21 = (((uint)bVar2 & 1 << (7U - iVar9 & 0xff)) != 0) <<
                               (7 - uVar22 & 0xff) | *pbVar21 & ~(byte)(1 << (7 - uVar22 & 0xff));
                    iVar30 = iVar33;
                    uVar17 = uVar16;
                    uVar20 = uVar38 - 3;
                    if (6 < uVar22) {
                      pbVar21 = pbVar21 + 1;
                    }
                  }
                }
              }
              if (2 < ~uVar15 + iVar5) {
                iVar36 = uVar20 + 4;
                do {
                  iVar32 = uVar17 + 1;
                  iVar36 = iVar36 + -4;
                  *pbVar21 = *pbVar21 & ~(byte)(1 << (7 - uVar17 & 0xff)) |
                             (byte)((*pbVar11 >> (7U - iVar30 & 0xff) & 1) << (7 - uVar17 & 0xff));
                  iVar25 = iVar30 + 1;
                  if (6 < iVar30) {
                    iVar25 = 0;
                    pbVar11 = pbVar11 + 1;
                  }
                  pbVar23 = pbVar21 + 1;
                  if ((int)uVar17 < 7) {
                    pbVar23 = pbVar21;
                  }
                  if (6 < (int)uVar17) {
                    iVar32 = 0;
                  }
                  iVar29 = iVar25 + 1;
                  iVar30 = iVar32 + 1;
                  *pbVar23 = (byte)((*pbVar11 >> (7U - iVar25 & 0xff) & 1) << (7U - iVar32 & 0xff))
                             | *pbVar23 & ~(byte)(1 << (7U - iVar32 & 0xff));
                  if (6 < iVar25) {
                    iVar29 = 0;
                    pbVar11 = pbVar11 + 1;
                  }
                  pbVar27 = pbVar23 + 1;
                  if (iVar32 < 7) {
                    pbVar27 = pbVar23;
                  }
                  if (6 < iVar32) {
                    iVar30 = 0;
                  }
                  *pbVar27 = *pbVar27 & ~(byte)(1 << (7U - iVar30 & 0xff)) |
                             (byte)((*pbVar11 >> (7U - iVar29 & 0xff) & 1) << (7U - iVar30 & 0xff));
                  iVar25 = iVar29 + 1;
                  if (6 < iVar29) {
                    iVar25 = 0;
                    pbVar11 = pbVar11 + 1;
                  }
                  iVar32 = iVar30 + 1;
                  pbVar21 = pbVar27 + 1;
                  if (iVar30 < 7) {
                    pbVar21 = pbVar27;
                  }
                  if (6 < iVar30) {
                    iVar32 = 0;
                  }
                  *pbVar21 = (byte)((*pbVar11 >> (7U - iVar25 & 0xff) & 1) << (7U - iVar32 & 0xff))
                             | *pbVar21 & ~(byte)(1 << (7U - iVar32 & 0xff));
                  iVar30 = iVar25 + 1;
                  if (6 < iVar25) {
                    iVar30 = 0;
                    pbVar11 = pbVar11 + 1;
                  }
                  uVar17 = iVar32 + 1;
                  if (6 < iVar32) {
                    uVar17 = 0;
                    pbVar21 = pbVar21 + 1;
                  }
                } while (4 < iVar36);
              }
              pbVar24 = pbVar24 + iVar14;
              uVar17 = uVar4 - 1;
              pbVar26 = pbVar26 + iVar34;
              bVar1 = 0 < (int)uVar4;
              uVar4 = uVar17;
            } while (uVar17 != 0 && bVar1);
          }
        }
        break;
      default:
        return 0;
      case 8:
        cVar3 = *(char *)(param_1 + 0xe);
        if (cVar3 == ' ') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar5 = *param_2 + uVar7 * iVar14 + uVar6;
            iVar35 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15 * 4;
            do {
              iVar8 = 0;
              do {
                uVar10 = FUN_68087878(iVar5 + iVar8);
                *(undefined4 *)(iVar35 + iVar8 * 4) = uVar10;
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar38);
              iVar5 = iVar5 + iVar14;
              iVar35 = iVar35 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
        else if (cVar3 == '\x10') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            if (iVar8 < iVar5) {
              iVar5 = iVar8;
            }
            iVar8 = *param_2 + uVar7 * iVar14 + uVar6;
            iVar35 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15 * 2;
            do {
              iVar9 = iVar35;
              iVar33 = iVar8;
              iVar30 = (iVar5 - uVar15) + 1;
              do {
                FUN_68087588(iVar9,iVar33);
                iVar30 = iVar30 + -1;
                iVar9 = iVar9 + 2;
                iVar33 = iVar33 + 1;
              } while (1 < iVar30);
              iVar8 = iVar8 + iVar14;
              iVar35 = iVar35 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
        else {
          if (cVar3 != '\b') {
            return 0;
          }
          iVar5 = *param_2;
          iVar8 = *(int *)(param_1 + 4);
          uVar10 = FUN_68084538(uVar38,8);
          if (0 < (int)uVar4) {
            iVar8 = iVar8 + param_4 * iVar34 + uVar15;
            if (iVar9 < iVar35) {
              iVar35 = iVar9;
            }
            uVar38 = uVar4 & 3;
            iVar5 = iVar5 + uVar7 * iVar14 + uVar6;
            if (uVar38 != 0) {
              thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
              iVar5 = iVar5 + iVar14;
              iVar8 = iVar8 + iVar34;
              if (uVar38 == 1) {
                uVar4 = uVar4 - 1;
              }
              else {
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar5 = iVar5 + iVar14;
                iVar8 = iVar8 + iVar34;
                if (uVar38 == 2) {
                  uVar4 = uVar4 - 2;
                }
                else {
                  uVar4 = uVar4 - 3;
                  thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                  iVar5 = iVar5 + iVar14;
                  iVar8 = iVar8 + iVar34;
                }
              }
            }
            if (2 < iVar35 + ~param_4) {
              iVar35 = uVar4 + 4;
              do {
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                thunk_EXT_FUN_0000f64e(iVar8 + iVar34,iVar5 + iVar14,uVar10);
                iVar8 = iVar8 + iVar34 + iVar34;
                iVar5 = iVar5 + iVar14 + iVar14;
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar8 = iVar8 + iVar34;
                iVar5 = iVar5 + iVar14;
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar35 = iVar35 + -4;
                iVar8 = iVar8 + iVar34;
                iVar5 = iVar5 + iVar14;
              } while (4 < iVar35);
            }
          }
        }
        break;
      case 0x10:
        cVar3 = *(char *)(param_1 + 0xe);
        if (cVar3 == ' ') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar5 = *param_2 + uVar7 * iVar14 + uVar6 * 2;
            iVar35 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15 * 4;
            do {
              iVar9 = 0;
              iVar8 = iVar5;
              do {
                uVar10 = FUN_68087928(iVar8);
                *(undefined4 *)(iVar35 + iVar9 * 4) = uVar10;
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 2;
              } while (iVar9 < (int)uVar38);
              iVar5 = iVar5 + iVar14;
              iVar35 = iVar35 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
        else if (cVar3 == '\x10') {
          iVar5 = *param_2;
          iVar8 = *(int *)(param_1 + 4);
          uVar10 = FUN_68084538(uVar38,0x10);
          if (0 < (int)uVar4) {
            iVar8 = iVar8 + param_4 * iVar34 + uVar15 * 2;
            if (iVar9 < iVar35) {
              iVar35 = iVar9;
            }
            uVar38 = uVar4 & 3;
            iVar5 = iVar5 + iVar14 * uVar7 + uVar6 * 2;
            if (uVar38 != 0) {
              thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
              iVar5 = iVar5 + iVar14;
              iVar8 = iVar8 + iVar34;
              if (uVar38 == 1) {
                uVar4 = uVar4 - 1;
              }
              else {
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar5 = iVar5 + iVar14;
                iVar8 = iVar8 + iVar34;
                if (uVar38 == 2) {
                  uVar4 = uVar4 - 2;
                }
                else {
                  uVar4 = uVar4 - 3;
                  thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                  iVar5 = iVar5 + iVar14;
                  iVar8 = iVar8 + iVar34;
                }
              }
            }
            if (2 < iVar35 + ~param_4) {
              iVar35 = uVar4 + 4;
              do {
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                thunk_EXT_FUN_0000f64e(iVar8 + iVar34,iVar5 + iVar14,uVar10);
                iVar8 = iVar8 + iVar34 + iVar34;
                iVar5 = iVar5 + iVar14 + iVar14;
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar8 = iVar8 + iVar34;
                iVar5 = iVar5 + iVar14;
                thunk_EXT_FUN_0000f64e(iVar8,iVar5,uVar10);
                iVar35 = iVar35 + -4;
                iVar8 = iVar8 + iVar34;
                iVar5 = iVar5 + iVar14;
              } while (4 < iVar35);
            }
          }
        }
        else {
          if (cVar3 != '\b') {
            return 0;
          }
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar35 = *param_2 + uVar7 * iVar14 + uVar6 * 2;
            iVar5 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15;
            do {
              iVar9 = 0;
              iVar8 = iVar35;
              do {
                uVar10 = FUN_68087928(iVar8);
                FUN_68084a20(iVar5 + iVar9,uVar10);
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 2;
              } while (iVar9 < (int)uVar38);
              iVar35 = iVar35 + iVar14;
              iVar5 = iVar5 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
        break;
      case 0x20:
        cVar3 = *(char *)(param_1 + 0xe);
        if (cVar3 == ' ') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            puVar13 = (undefined4 *)(uVar7 * iVar14 + uVar6 * 4 + *param_2);
            if (iVar8 < iVar5) {
              iVar5 = iVar8;
            }
            puVar19 = (undefined4 *)(param_4 * iVar34 + uVar15 * 4 + *(int *)(param_1 + 4));
            uVar6 = uVar38 & 3;
            do {
              puVar28 = puVar13;
              puVar31 = puVar19;
              if (2 < iVar5 + ~uVar15) {
                iVar35 = 0;
                iVar8 = -(uVar38 & 0xfffffffc);
                do {
                  *(undefined4 *)((int)puVar19 + iVar35) = *(undefined4 *)((int)puVar13 + iVar35);
                  *(undefined4 *)((int)puVar19 + iVar35 + 4) =
                       *(undefined4 *)((int)puVar13 + iVar35 + 4);
                  *(undefined4 *)((int)puVar19 + iVar35 + 8) =
                       *(undefined4 *)((int)puVar13 + iVar35 + 8);
                  iVar8 = iVar8 + 4;
                  iVar9 = iVar35 + 0x10;
                  *(undefined4 *)((int)puVar19 + iVar35 + 0xc) =
                       *(undefined4 *)((int)puVar13 + iVar35 + 0xc);
                  iVar35 = iVar9;
                } while (iVar8 != 0);
                puVar28 = (undefined4 *)(iVar9 + (int)puVar13);
                puVar31 = (undefined4 *)((int)puVar19 + iVar9);
              }
              if (((uVar6 != 0) && (*puVar31 = *puVar28, uVar6 != 1)) &&
                 (puVar31[1] = puVar28[1], uVar6 != 2)) {
                puVar31[2] = puVar28[2];
              }
              uVar7 = uVar4 - 1;
              puVar13 = (undefined4 *)((int)puVar13 + iVar14);
              puVar19 = (undefined4 *)((int)puVar19 + iVar34);
              bVar1 = 0 < (int)uVar4;
              uVar4 = uVar7;
            } while (uVar7 != 0 && bVar1);
          }
        }
        else if (cVar3 == '\x10') {
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar35 = *param_2 + uVar7 * iVar14 + uVar6 * 4;
            iVar5 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15 * 2;
            do {
              iVar33 = 0;
              iVar8 = iVar5;
              iVar9 = iVar35;
              do {
                FUN_67ff8108(iVar8,iVar9);
                iVar33 = iVar33 + 1;
                iVar8 = iVar8 + 2;
                iVar9 = iVar9 + 4;
              } while (iVar33 < (int)uVar38);
              iVar35 = iVar35 + iVar14;
              iVar5 = iVar5 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
        else {
          if (cVar3 != '\b') {
            return 0;
          }
          uVar22 = uVar4;
          if (0 < (int)uVar4) {
            uVar22 = uVar38;
          }
          if (0 < (int)uVar22) {
            iVar5 = *param_2 + uVar7 * iVar14 + uVar6 * 4;
            iVar35 = *(int *)(param_1 + 4) + param_4 * iVar34 + uVar15;
            do {
              iVar8 = 0;
              do {
                FUN_68084a20(iVar35 + iVar8,*(undefined4 *)(iVar5 + iVar8 * 4));
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar38);
              iVar5 = iVar5 + iVar14;
              iVar35 = iVar35 + iVar34;
              bVar1 = 1 < (int)uVar4;
              uVar4 = uVar4 - 1;
            } while (bVar1);
          }
        }
      }
      FUN_68087780(param_1,auStack_54);
      return 1;
    }
  }
  return 0;
}

