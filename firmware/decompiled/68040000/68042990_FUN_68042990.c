// FUN_68042990 @ 0x68042990 (3048 bytes)

void FUN_68042990(int *param_1,uint param_2,int param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  uint uVar33;
  int local_5c;
  int local_58;
  byte *local_44;
  undefined1 auStack_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if ((((int)param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) < '\x02')) {
    iVar26 = *param_4;
    local_30 = param_3;
    if (iVar26 == 0) {
      local_2c = (int)(short)param_4[1] + param_2 + -1;
      local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      local_34 = param_2;
      (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
      (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
      return;
    }
    uVar27 = param_1[2];
    iVar21 = (int)*(short *)(param_1[1] + 0xc);
    iVar22 = (int)(short)param_4[1];
    if ((int)param_2 < (int)uVar27) {
      param_2 = uVar27 - param_2;
      if (iVar22 <= (int)param_2) {
        return;
      }
      iVar22 = iVar22 - param_2;
      local_5c = (int)param_2 >> 1;
      uVar33 = param_2 & 1;
      param_2 = uVar27;
    }
    else {
      uVar33 = 0;
      local_5c = 0;
    }
    iVar4 = (param_1[4] - param_2) + 1;
    iVar28 = (param_1[5] - param_3) + 1;
    if (iVar4 < iVar22) {
      iVar22 = iVar4;
    }
    local_58 = (int)*(short *)((int)param_4 + 6);
    if (iVar28 < *(short *)((int)param_4 + 6)) {
      local_58 = iVar28;
    }
    local_2c = param_2 + iVar22 + -1;
    local_28 = param_3 + local_58 + -1;
    iVar4 = param_1[3];
    iVar28 = (int)(short)param_4[2];
    if (param_3 < iVar4) {
      local_58 = local_58 - (iVar4 - param_3);
      if (local_58 < 0) {
        return;
      }
      iVar26 = (iVar4 - param_3) * iVar28 + iVar26;
      param_3 = iVar4;
    }
    uVar27 = param_2 & 1;
    iVar12 = iVar28 * 4;
    uVar23 = iVar22 + uVar27;
    local_44 = (byte *)(*(int *)(param_1[1] + 4) + param_3 * iVar21 + ((int)param_2 >> 1));
    iVar4 = param_1[0x3e];
    iVar22 = (int)(uVar23 - 2) >> 1;
    if (param_1[0x3d] < 0) {
      if (iVar4 < 0) {
        return;
      }
      puVar11 = (undefined1 *)((int)param_1 + 0x2e);
      iVar32 = 0x2e;
      puVar7 = puVar11;
      if (uVar27 == 0) {
        iVar32 = 0x2f;
        puVar7 = (undefined1 *)((int)param_1 + 0x2f);
      }
      if (uVar33 == 0) {
        iVar32 = 0x2e;
        puVar7 = puVar11;
      }
      if (0 < local_58) {
        pbVar29 = puVar7 + 1;
        uVar14 = 1;
        iVar4 = *(int *)(iVar4 * 4 + 0x7c217548);
        uVar9 = 8 - (uVar27 ^ uVar33);
        pbVar30 = (byte *)((int)param_1 + 0x6f);
        pbVar13 = (byte *)((int)param_1 + 0xb1);
        if (-1 < iVar28) {
          uVar14 = iVar28 + 2;
        }
        bVar3 = *(byte *)(uVar27 + 0x8023d1a2);
        uVar10 = uVar14 & 3;
        bVar20 = *(byte *)(uVar27 + 0x802175d8);
        iVar19 = iVar26 + local_5c;
        do {
          pbVar31 = (byte *)(iVar26 + local_5c);
          if ((uVar27 ^ uVar33) == 0) {
            if (-2 < iVar28) {
              pbVar6 = pbVar30;
              if (2 < uVar14 - 1) {
                uVar24 = 0;
                do {
                  iVar18 = iVar19 + uVar24;
                  pbVar30[uVar24] = *(byte *)(iVar19 + uVar24);
                  uVar16 = uVar24 + 4;
                  pbVar30[uVar24 + 1] = *(byte *)(iVar18 + 1);
                  pbVar30[uVar24 + 2] = *(byte *)(iVar18 + 2);
                  pbVar30[uVar24 + 3] = *(byte *)(iVar18 + 3);
                  uVar24 = uVar16;
                } while ((uVar14 & 0xfffffffc) != uVar16);
                pbVar6 = pbVar30 + uVar16;
                pbVar31 = (byte *)(uVar16 + iVar19);
              }
              if (((uVar10 != 0) && (*pbVar6 = *pbVar31, uVar10 != 1)) &&
                 (pbVar6[1] = pbVar31[1], uVar10 != 2)) {
                pbVar6[2] = pbVar31[2];
              }
            }
          }
          else if (-2 < iVar28) {
            if (uVar14 - 1 < 3) {
              uVar16 = 0;
              pbVar6 = pbVar30;
            }
            else {
              uVar16 = 0;
              uVar24 = 0;
              do {
                bVar2 = *(byte *)(iVar19 + uVar24);
                iVar18 = iVar19 + uVar24;
                pbVar30[uVar24] = (byte)(uVar16 << (uVar9 & 0xff)) & 0x80 | bVar2 >> 1;
                bVar25 = *(byte *)(iVar18 + 1);
                uVar17 = uVar24 + 4;
                pbVar30[uVar24 + 1] = bVar2 << (uVar9 & 0xff) & 0x80 | bVar25 >> 1;
                bVar2 = *(byte *)(iVar18 + 2);
                pbVar30[uVar24 + 2] = bVar25 << (uVar9 & 0xff) & 0x80 | bVar2 >> 1;
                uVar16 = (uint)*(byte *)(iVar18 + 3);
                pbVar30[uVar24 + 3] = bVar2 << (uVar9 & 0xff) & 0x80 | *(byte *)(iVar18 + 3) >> 1;
                uVar24 = uVar17;
              } while ((uVar14 & 0xfffffffc) != uVar17);
              pbVar6 = pbVar30 + uVar17;
              pbVar31 = (byte *)(uVar17 + iVar19);
            }
            if (uVar10 != 0) {
              bVar25 = *pbVar31;
              *pbVar6 = (byte)(uVar16 << (uVar9 & 0xff)) & 0x80 | bVar25 >> 1;
              if (uVar10 != 1) {
                bVar2 = pbVar31[1];
                pbVar6[1] = bVar25 << (uVar9 & 0xff) & 0x80 | bVar2 >> 1;
                if (uVar10 != 2) {
                  pbVar6[2] = bVar2 << (uVar9 & 0xff) & 0x80 | pbVar31[2] >> 1;
                }
              }
            }
          }
          if (-1 < iVar28) {
            uVar24 = (uint)*pbVar30;
            iVar5 = 1;
            puVar7 = puVar11;
            pbVar31 = (byte *)(param_1 + 0x1c);
            iVar18 = iVar12 + 1;
            do {
              if (iVar5 == 3) {
                uVar16 = (uVar24 & 0xf) >> 2;
                iVar5 = 4;
              }
              else if (iVar5 == 2) {
                uVar16 = (uVar24 & 0x3f) >> 4;
                iVar5 = 3;
              }
              else if (iVar5 == 1) {
                uVar16 = uVar24 >> 6;
                iVar5 = 2;
              }
              else {
                uVar16 = uVar24 & 3;
                uVar24 = (uint)*pbVar31;
                iVar5 = 1;
                pbVar31 = pbVar31 + 1;
              }
              iVar18 = iVar18 + -1;
              *puVar7 = *(undefined1 *)(iVar4 + uVar16);
              puVar7[0x82] = ~*(byte *)(uVar16 + 0x8021750c);
              puVar7 = puVar7 + 1;
            } while (0 < iVar18);
          }
          *local_44 = *(byte *)((int)param_1 + iVar32) & ~*(byte *)(param_1 + 0x2c) & bVar3 |
                      *local_44 & (bVar20 | *(byte *)(param_1 + 0x2c));
          if (1 < (int)uVar23) {
            pbVar31 = pbVar29;
            pbVar6 = pbVar13;
            pbVar15 = local_44;
            if (3 < (int)uVar23) {
              iVar18 = 0;
              iVar5 = iVar22 + 1;
              do {
                iVar5 = iVar5 + -1;
                iVar8 = iVar18 + 1;
                local_44[iVar18 + 1] =
                     pbVar29[iVar18] & ~pbVar13[iVar18] | local_44[iVar18 + 1] & pbVar13[iVar18];
                iVar18 = iVar8;
              } while (1 < iVar5);
              pbVar31 = pbVar29 + iVar8;
              pbVar6 = pbVar13 + iVar8;
              pbVar15 = local_44 + iVar8;
            }
            if ((uVar23 & 1) != 0) {
              pbVar15[1] = *pbVar31 & ~*pbVar6 & 0xf0 | (*pbVar6 | 0xf) & pbVar15[1];
            }
          }
          iVar18 = local_58 + -1;
          iVar26 = iVar26 + iVar28;
          iVar19 = iVar19 + iVar28;
          local_44 = local_44 + iVar21;
          bVar1 = 0 < local_58;
          local_58 = iVar18;
        } while (iVar18 != 0 && bVar1);
      }
    }
    else {
      iVar32 = *(int *)(param_1[0x3d] * 4 + 0x640435a4);
      if (iVar4 < 0) {
        puVar11 = (undefined1 *)((int)param_1 + 0x2e);
        iVar4 = 0x2e;
        puVar7 = puVar11;
        if (uVar27 == 0) {
          iVar4 = 0x2f;
          puVar7 = (undefined1 *)((int)param_1 + 0x2f);
        }
        if (uVar33 == 0) {
          iVar4 = 0x2e;
          puVar7 = puVar11;
        }
        if (0 < local_58) {
          uVar9 = 1;
          uVar14 = 8 - (uVar27 ^ uVar33);
          pbVar30 = (byte *)((int)param_1 + 0x6f);
          pbVar13 = (byte *)((int)param_1 + 0xb1);
          pbVar29 = puVar7 + 1;
          if (-1 < iVar28) {
            uVar9 = iVar28 + 2;
          }
          uVar10 = uVar9 & 3;
          bVar3 = *(byte *)(uVar27 + 0x802175d8);
          bVar20 = *(byte *)(uVar27 + 0x8023d1a2);
          iVar19 = iVar26 + local_5c;
          do {
            pbVar31 = (byte *)(iVar26 + local_5c);
            if ((uVar27 ^ uVar33) == 0) {
              if (-2 < iVar28) {
                pbVar6 = pbVar30;
                if (2 < uVar9 - 1) {
                  uVar24 = 0;
                  do {
                    iVar18 = iVar19 + uVar24;
                    pbVar30[uVar24] = *(byte *)(iVar19 + uVar24);
                    uVar16 = uVar24 + 4;
                    pbVar30[uVar24 + 1] = *(byte *)(iVar18 + 1);
                    pbVar30[uVar24 + 2] = *(byte *)(iVar18 + 2);
                    pbVar30[uVar24 + 3] = *(byte *)(iVar18 + 3);
                    uVar24 = uVar16;
                  } while ((uVar9 & 0xfffffffc) != uVar16);
                  pbVar6 = pbVar30 + uVar16;
                  pbVar31 = (byte *)(uVar16 + iVar19);
                }
                if (((uVar10 != 0) && (*pbVar6 = *pbVar31, uVar10 != 1)) &&
                   (pbVar6[1] = pbVar31[1], uVar10 != 2)) {
                  pbVar6[2] = pbVar31[2];
                }
              }
            }
            else if (-2 < iVar28) {
              if (uVar9 - 1 < 3) {
                uVar16 = 0;
                pbVar6 = pbVar30;
              }
              else {
                uVar16 = 0;
                uVar24 = 0;
                do {
                  bVar2 = *(byte *)(iVar19 + uVar24);
                  iVar18 = iVar19 + uVar24;
                  pbVar30[uVar24] = (byte)(uVar16 << (uVar14 & 0xff)) & 0x80 | bVar2 >> 1;
                  bVar25 = *(byte *)(iVar18 + 1);
                  uVar17 = uVar24 + 4;
                  pbVar30[uVar24 + 1] = bVar2 << (uVar14 & 0xff) & 0x80 | bVar25 >> 1;
                  bVar2 = *(byte *)(iVar18 + 2);
                  pbVar30[uVar24 + 2] = bVar25 << (uVar14 & 0xff) & 0x80 | bVar2 >> 1;
                  uVar16 = (uint)*(byte *)(iVar18 + 3);
                  pbVar30[uVar24 + 3] = bVar2 << (uVar14 & 0xff) & 0x80 | *(byte *)(iVar18 + 3) >> 1
                  ;
                  uVar24 = uVar17;
                } while ((uVar9 & 0xfffffffc) != uVar17);
                pbVar6 = pbVar30 + uVar17;
                pbVar31 = (byte *)(uVar17 + iVar19);
              }
              if (uVar10 != 0) {
                bVar25 = *pbVar31;
                *pbVar6 = (byte)(uVar16 << (uVar14 & 0xff)) & 0x80 | bVar25 >> 1;
                if (uVar10 != 1) {
                  bVar2 = pbVar31[1];
                  pbVar6[1] = bVar25 << (uVar14 & 0xff) & 0x80 | bVar2 >> 1;
                  if (uVar10 != 2) {
                    pbVar6[2] = bVar2 << (uVar14 & 0xff) & 0x80 | pbVar31[2] >> 1;
                  }
                }
              }
            }
            if (-1 < iVar28) {
              uVar24 = (uint)*pbVar30;
              iVar5 = 1;
              puVar7 = puVar11;
              pbVar31 = (byte *)(param_1 + 0x1c);
              iVar18 = iVar12 + 1;
              do {
                if (iVar5 == 3) {
                  uVar16 = (uVar24 & 0xf) >> 2;
                  iVar5 = 4;
                }
                else if (iVar5 == 2) {
                  uVar16 = (uVar24 & 0x3f) >> 4;
                  iVar5 = 3;
                }
                else if (iVar5 == 1) {
                  uVar16 = uVar24 >> 6;
                  iVar5 = 2;
                }
                else {
                  uVar16 = uVar24 & 3;
                  uVar24 = (uint)*pbVar31;
                  iVar5 = 1;
                  pbVar31 = pbVar31 + 1;
                }
                iVar18 = iVar18 + -1;
                *puVar7 = *(undefined1 *)(iVar32 + uVar16);
                puVar7[0x82] = *(undefined1 *)(uVar16 + 0x8021750c);
                puVar7 = puVar7 + 1;
              } while (0 < iVar18);
            }
            *local_44 = *(byte *)((int)param_1 + iVar4) & ~*(byte *)(param_1 + 0x2c) & bVar20 |
                        *local_44 & (bVar3 | *(byte *)(param_1 + 0x2c));
            if (1 < (int)uVar23) {
              pbVar31 = pbVar13;
              pbVar6 = pbVar29;
              pbVar15 = local_44;
              if (3 < (int)uVar23) {
                iVar18 = 0;
                iVar5 = iVar22 + 1;
                do {
                  iVar5 = iVar5 + -1;
                  iVar8 = iVar18 + 1;
                  local_44[iVar18 + 1] =
                       pbVar29[iVar18] & ~pbVar13[iVar18] | local_44[iVar18 + 1] & pbVar13[iVar18];
                  iVar18 = iVar8;
                } while (1 < iVar5);
                pbVar31 = pbVar13 + iVar8;
                pbVar6 = pbVar29 + iVar8;
                pbVar15 = local_44 + iVar8;
              }
              if ((uVar23 & 1) != 0) {
                pbVar15[1] = *pbVar6 & ~*pbVar31 & 0xf0 | (*pbVar31 | 0xf) & pbVar15[1];
              }
            }
            iVar18 = local_58 + -1;
            iVar26 = iVar26 + iVar28;
            iVar19 = iVar19 + iVar28;
            local_44 = local_44 + iVar21;
            bVar1 = 0 < local_58;
            local_58 = iVar18;
          } while (iVar18 != 0 && bVar1);
        }
      }
      else {
        pbVar13 = (byte *)((int)param_1 + 0x2e);
        pbVar29 = pbVar13;
        if (uVar27 == 0) {
          pbVar29 = (byte *)((int)param_1 + 0x2f);
        }
        if (uVar33 == 0) {
          pbVar29 = pbVar13;
        }
        if (0 < local_58) {
          uVar14 = 1;
          iVar4 = *(int *)(iVar4 * 4 + 0x7c217548);
          uVar9 = uVar23 & 1;
          pbVar31 = (byte *)((int)param_1 + 0x6f);
          pbVar30 = (byte *)(uVar27 + 0x8023d1a2);
          if (-1 < iVar28) {
            uVar14 = iVar28 + 2;
          }
          bVar3 = *(byte *)(uVar27 + 0x802175d8);
          uVar10 = uVar14 & 3;
          if ((uVar27 ^ uVar33) == 0) {
            iVar19 = iVar26 + local_5c;
            local_58 = local_58 + -1;
            do {
              if (-2 < iVar28) {
                if (uVar14 - 1 < 3) {
                  pbVar15 = (byte *)(iVar26 + local_5c);
                  pbVar6 = pbVar31;
                }
                else {
                  uVar27 = 0;
                  do {
                    iVar18 = iVar19 + uVar27;
                    pbVar31[uVar27] = *(byte *)(iVar19 + uVar27);
                    uVar33 = uVar27 + 4;
                    pbVar31[uVar27 + 1] = *(byte *)(iVar18 + 1);
                    pbVar31[uVar27 + 2] = *(byte *)(iVar18 + 2);
                    pbVar31[uVar27 + 3] = *(byte *)(iVar18 + 3);
                    uVar27 = uVar33;
                  } while ((uVar14 & 0xfffffffc) != uVar33);
                  pbVar6 = pbVar31 + uVar33;
                  pbVar15 = (byte *)(uVar33 + iVar19);
                }
                if (((uVar10 != 0) && (*pbVar6 = *pbVar15, uVar10 != 1)) &&
                   (pbVar6[1] = pbVar15[1], uVar10 != 2)) {
                  pbVar6[2] = pbVar15[2];
                }
              }
              if (-1 < iVar28) {
                uVar27 = (uint)*pbVar31;
                iVar5 = 1;
                pbVar6 = (byte *)(param_1 + 0x1c);
                iVar18 = iVar12;
                pbVar15 = pbVar13;
                do {
                  if (iVar5 == 1) {
                    iVar5 = 2;
                    uVar33 = uVar27 >> 6;
                  }
                  else if (iVar5 == 2) {
                    uVar33 = (uVar27 & 0x3f) >> 4;
                    iVar5 = 3;
                  }
                  else if (iVar5 == 3) {
                    uVar33 = (uVar27 & 0xf) >> 2;
                    iVar5 = 4;
                  }
                  else {
                    uVar33 = uVar27 & 3;
                    uVar27 = (uint)*pbVar6;
                    iVar5 = 1;
                    pbVar6 = pbVar6 + 1;
                  }
                  iVar18 = iVar18 + -1;
                  *pbVar15 = *(byte *)(iVar4 + uVar33) | *(byte *)(iVar32 + uVar33);
                  pbVar15 = pbVar15 + 1;
                } while (-1 < iVar18);
              }
              if ((int)uVar23 < 2) {
                bVar25 = (*(byte *)(uVar9 + 0x8023d1a2) | bVar3) & *local_44;
                bVar20 = *pbVar29;
                pbVar6 = pbVar30;
                pbVar15 = local_44;
LAB_6804340e:
                *pbVar15 = *pbVar6 & bVar20 | bVar25;
              }
              else {
                pbVar15 = local_44 + 1;
                *local_44 = *local_44 & bVar3 | *pbVar29 & *pbVar30;
                pbVar6 = pbVar29 + 1;
                if (3 < (int)uVar23) {
                  iVar5 = 0;
                  iVar18 = 0;
                  do {
                    iVar8 = iVar18;
                    local_44[iVar8 + 1] = pbVar29[iVar8 + 1];
                    if (iVar22 + iVar5 < 2) {
                      pbVar15 = pbVar15 + 1;
                      pbVar6 = pbVar29 + iVar8 + 2;
                      goto LAB_6804357c;
                    }
                    local_44[iVar8 + 2] = pbVar29[iVar8 + 2];
                    if (iVar22 + -2 == iVar8) {
                      pbVar15 = pbVar15 + 2;
                      pbVar6 = pbVar29 + iVar8 + 3;
                      goto LAB_6804357c;
                    }
                    local_44[iVar8 + 3] = pbVar29[iVar8 + 3];
                    if (iVar22 + iVar5 < 4) {
                      pbVar15 = pbVar15 + 3;
                      pbVar6 = pbVar29 + iVar8 + 4;
                      goto LAB_6804357c;
                    }
                    pbVar15 = pbVar15 + 4;
                    iVar5 = iVar5 + -4;
                    local_44[iVar8 + 4] = pbVar29[iVar8 + 4];
                    iVar18 = iVar8 + 4;
                  } while (iVar22 != iVar8 + 4);
                  pbVar15 = local_44 + iVar8 + 5;
                  pbVar6 = pbVar29 + iVar8 + 5;
                }
LAB_6804357c:
                if (uVar9 != 0) {
                  bVar20 = 0xf0;
                  bVar25 = *pbVar15 & 0xf;
                  goto LAB_6804340e;
                }
              }
              iVar26 = iVar26 + iVar28;
              iVar19 = iVar19 + iVar28;
              local_44 = local_44 + iVar21;
              bVar1 = 0 < local_58;
              local_58 = local_58 + -1;
            } while (bVar1);
          }
          else {
            uVar27 = 8 - (uVar27 ^ uVar33);
            iVar19 = iVar26 + local_5c;
            local_58 = local_58 + -1;
            do {
              if (-2 < iVar28) {
                if (uVar14 - 1 < 3) {
                  pbVar15 = (byte *)(iVar26 + local_5c);
                  uVar33 = 0;
                  pbVar6 = pbVar31;
                }
                else {
                  uVar33 = 0;
                  uVar24 = 0;
                  do {
                    bVar25 = *(byte *)(iVar19 + uVar24);
                    iVar18 = iVar19 + uVar24;
                    pbVar31[uVar24] = (byte)(uVar33 << (uVar27 & 0xff)) & 0x80 | bVar25 >> 1;
                    bVar20 = *(byte *)(iVar18 + 1);
                    uVar16 = uVar24 + 4;
                    pbVar31[uVar24 + 1] = bVar25 << (uVar27 & 0xff) & 0x80 | bVar20 >> 1;
                    bVar25 = *(byte *)(iVar18 + 2);
                    pbVar31[uVar24 + 2] = bVar20 << (uVar27 & 0xff) & 0x80 | bVar25 >> 1;
                    uVar33 = (uint)*(byte *)(iVar18 + 3);
                    pbVar31[uVar24 + 3] =
                         bVar25 << (uVar27 & 0xff) & 0x80 | *(byte *)(iVar18 + 3) >> 1;
                    uVar24 = uVar16;
                  } while ((uVar14 & 0xfffffffc) != uVar16);
                  pbVar15 = (byte *)(uVar16 + iVar19);
                  pbVar6 = pbVar31 + uVar16;
                }
                if (uVar10 != 0) {
                  bVar20 = *pbVar15;
                  *pbVar6 = (byte)(uVar33 << (uVar27 & 0xff)) & 0x80 | bVar20 >> 1;
                  if (uVar10 != 1) {
                    bVar25 = pbVar15[1];
                    pbVar6[1] = bVar20 << (uVar27 & 0xff) & 0x80 | bVar25 >> 1;
                    if (uVar10 != 2) {
                      pbVar6[2] = bVar25 << (uVar27 & 0xff) & 0x80 | pbVar15[2] >> 1;
                    }
                  }
                }
              }
              if (-1 < iVar28) {
                uVar33 = (uint)*pbVar31;
                iVar5 = 1;
                iVar18 = iVar12;
                pbVar6 = pbVar13;
                pbVar15 = (byte *)(param_1 + 0x1c);
                do {
                  if (iVar5 == 3) {
                    uVar24 = (uVar33 & 0xf) >> 2;
                    iVar5 = 4;
                  }
                  else if (iVar5 == 2) {
                    uVar24 = (uVar33 & 0x3f) >> 4;
                    iVar5 = 3;
                  }
                  else if (iVar5 == 1) {
                    uVar24 = uVar33 >> 6;
                    iVar5 = 2;
                  }
                  else {
                    uVar24 = uVar33 & 3;
                    uVar33 = (uint)*pbVar15;
                    iVar5 = 1;
                    pbVar15 = pbVar15 + 1;
                  }
                  iVar18 = iVar18 + -1;
                  *pbVar6 = *(byte *)(iVar32 + uVar24) | *(byte *)(iVar4 + uVar24);
                  pbVar6 = pbVar6 + 1;
                } while (-1 < iVar18);
              }
              if ((int)uVar23 < 2) {
                bVar20 = *pbVar29;
                bVar25 = (*(byte *)(uVar9 + 0x8023d1a2) | bVar3) & *local_44;
                pbVar6 = pbVar30;
                pbVar15 = local_44;
LAB_68042bca:
                *pbVar15 = *pbVar6 & bVar20 | bVar25;
              }
              else {
                pbVar15 = local_44 + 1;
                *local_44 = *local_44 & bVar3 | *pbVar29 & *pbVar30;
                pbVar6 = pbVar29 + 1;
                if (3 < (int)uVar23) {
                  iVar5 = 0;
                  iVar18 = 0;
                  do {
                    iVar8 = iVar18;
                    local_44[iVar8 + 1] = pbVar29[iVar8 + 1];
                    if (iVar22 + iVar5 < 2) {
                      iVar8 = iVar8 + 2;
                      goto LAB_68042d90;
                    }
                    local_44[iVar8 + 2] = pbVar29[iVar8 + 2];
                    if (iVar22 + -2 == iVar8) {
                      pbVar15 = pbVar15 + 2;
                      pbVar6 = pbVar29 + iVar8 + 3;
                      goto joined_r0x68042d86;
                    }
                    local_44[iVar8 + 3] = pbVar29[iVar8 + 3];
                    if (iVar22 + iVar5 < 4) {
                      pbVar15 = pbVar15 + 3;
                      pbVar6 = pbVar29 + iVar8 + 4;
                      goto joined_r0x68042d86;
                    }
                    iVar18 = iVar8 + 4;
                    pbVar15 = pbVar15 + 4;
                    iVar5 = iVar5 + -4;
                    local_44[iVar8 + 4] = pbVar29[iVar8 + 4];
                  } while (iVar22 != iVar18);
                  pbVar15 = local_44 + iVar18;
                  iVar8 = iVar8 + 5;
LAB_68042d90:
                  pbVar6 = pbVar29 + iVar8;
                  pbVar15 = pbVar15 + 1;
                }
joined_r0x68042d86:
                if (uVar9 != 0) {
                  bVar20 = 0xf0;
                  bVar25 = *pbVar15 & 0xf;
                  goto LAB_68042bca;
                }
              }
              local_44 = local_44 + iVar21;
              iVar26 = iVar26 + iVar28;
              iVar19 = iVar19 + iVar28;
              bVar1 = 0 < local_58;
              local_58 = local_58 + -1;
            } while (bVar1);
          }
        }
      }
    }
    local_34 = param_2;
    FUN_68087780(param_1[1],&local_34);
  }
  return;
}

