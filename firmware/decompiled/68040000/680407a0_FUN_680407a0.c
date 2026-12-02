// FUN_680407a0 @ 0x680407a0 (3572 bytes)

void FUN_680407a0(int *param_1,uint param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte bVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  byte *pbVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  byte *local_68;
  byte *local_64;
  int local_5c;
  int local_50;
  int local_48;
  byte *local_44;
  byte *local_40;
  undefined1 auStack_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if ((((int)param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) < '\x02')) {
    local_48 = *param_4;
    local_30 = param_3;
    if (local_48 == 0) {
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
    uVar20 = param_1[2];
    iVar7 = (int)*(short *)(param_1[1] + 0xc);
    iVar8 = (int)(short)param_4[1];
    if ((int)param_2 < (int)uVar20) {
      param_2 = uVar20 - param_2;
      if (iVar8 <= (int)param_2) {
        return;
      }
      iVar8 = iVar8 - param_2;
      local_5c = (int)param_2 >> 2;
      uVar31 = param_2 & 3;
      param_2 = uVar20;
    }
    else {
      uVar31 = 0;
      local_5c = 0;
    }
    iVar26 = (param_1[4] - param_2) + 1;
    iVar23 = (param_1[5] - param_3) + 1;
    if (iVar26 < iVar8) {
      iVar8 = iVar26;
    }
    iVar26 = (int)*(short *)((int)param_4 + 6);
    if (iVar23 < *(short *)((int)param_4 + 6)) {
      iVar26 = iVar23;
    }
    local_2c = param_2 + iVar8 + -1;
    local_28 = param_3 + iVar26 + -1;
    iVar27 = param_1[3];
    iVar23 = (int)(short)param_4[2];
    if (param_3 < iVar27) {
      iVar26 = iVar26 - (iVar27 - param_3);
      if (iVar26 < 0) {
        return;
      }
      local_48 = (iVar27 - param_3) * iVar23 + local_48;
      param_3 = iVar27;
    }
    uVar13 = param_2 & 3;
    uVar20 = iVar8 + uVar13;
    iVar33 = iVar23 * 2;
    local_40 = (byte *)(param_3 * iVar7 + ((int)param_2 >> 2) + *(int *)(param_1[1] + 4));
    iVar27 = param_1[0x26];
    iVar8 = (int)(uVar20 - 4) >> 2;
    if (param_1[0x25] < 0) {
      if (iVar27 < 0) {
        return;
      }
      pbVar24 = (byte *)((int)param_1 + 0x2e);
      uVar36 = uVar13;
      local_68 = pbVar24;
      if ((uVar31 != 0) && (uVar31 = (uVar13 + 4) - uVar31, uVar36 = uVar31 & 3, uVar31 < 4)) {
        local_68 = (byte *)((int)param_1 + 0x2f);
      }
      if (0 < iVar26) {
        iVar27 = *(int *)((iVar27 + -0x100000f) * 4 + -0x7fe1b038);
        pbVar9 = (byte *)((int)param_1 + 0x4f);
        uVar31 = 1;
        pbVar18 = (byte *)((int)param_1 + 0x71);
        if (-1 < iVar23) {
          uVar31 = iVar23 + 2;
        }
        uVar16 = uVar31 & 3;
        bVar4 = *(byte *)(uVar13 + 0x8020b220);
        bVar19 = *(byte *)(uVar13 + 0x8023d19d);
        uVar13 = uVar20 & 3;
        pbVar21 = local_68 + 1;
        uVar25 = 8 - uVar36;
        iVar35 = local_48 + local_5c;
        do {
          pbVar12 = (byte *)(local_5c + local_48);
          if (uVar36 == 0) {
            if (-2 < iVar23) {
              pbVar11 = pbVar9;
              if (2 < uVar31 - 1) {
                uVar10 = 0;
                do {
                  iVar29 = iVar35 + uVar10;
                  pbVar9[uVar10] = *(byte *)(iVar35 + uVar10);
                  uVar34 = uVar10 + 4;
                  pbVar9[uVar10 + 1] = *(byte *)(iVar29 + 1);
                  pbVar9[uVar10 + 2] = *(byte *)(iVar29 + 2);
                  pbVar9[uVar10 + 3] = *(byte *)(iVar29 + 3);
                  uVar10 = uVar34;
                } while ((uVar31 & 0xfffffffc) != uVar34);
                pbVar11 = pbVar9 + uVar34;
                pbVar12 = (byte *)(uVar34 + iVar35);
              }
              if (((uVar16 != 0) && (*pbVar11 = *pbVar12, uVar16 != 1)) &&
                 (pbVar11[1] = pbVar12[1], uVar16 != 2)) {
                pbVar11[2] = pbVar12[2];
              }
            }
          }
          else if (-2 < iVar23) {
            bVar5 = *(byte *)(uVar36 + 0x8023d194);
            bVar1 = *(byte *)(uVar36 + 0x801e6eee);
            if (uVar31 - 1 < 3) {
              uVar34 = 0;
              pbVar11 = pbVar9;
            }
            else {
              uVar34 = 0;
              uVar10 = 0;
              do {
                bVar3 = *(byte *)(iVar35 + uVar10);
                iVar29 = iVar35 + uVar10;
                pbVar9[uVar10] = (byte)(uVar34 << (uVar25 & 0xff)) & bVar1 | bVar3 >> uVar36 & bVar5
                ;
                bVar2 = *(byte *)(iVar29 + 1);
                uVar22 = uVar10 + 4;
                pbVar9[uVar10 + 1] = bVar3 << (uVar25 & 0xff) & bVar1 | bVar2 >> uVar36 & bVar5;
                bVar3 = *(byte *)(iVar29 + 2);
                pbVar9[uVar10 + 2] = bVar2 << (uVar25 & 0xff) & bVar1 | bVar3 >> uVar36 & bVar5;
                uVar34 = (uint)*(byte *)(iVar29 + 3);
                pbVar9[uVar10 + 3] =
                     bVar3 << (uVar25 & 0xff) & bVar1 | *(byte *)(iVar29 + 3) >> uVar36 & bVar5;
                uVar10 = uVar22;
              } while ((uVar31 & 0xfffffffc) != uVar22);
              pbVar11 = pbVar9 + uVar22;
              pbVar12 = (byte *)(uVar22 + iVar35);
            }
            if (uVar16 != 0) {
              bVar2 = *pbVar12;
              *pbVar11 = bVar2 >> uVar36 & bVar5 | (byte)(uVar34 << (uVar25 & 0xff)) & bVar1;
              if (uVar16 != 1) {
                bVar3 = pbVar12[1];
                pbVar11[1] = bVar3 >> uVar36 & bVar5 | bVar2 << (uVar25 & 0xff) & bVar1;
                if (uVar16 != 2) {
                  pbVar11[2] = pbVar12[2] >> uVar36 & bVar5 | bVar3 << (uVar25 & 0xff) & bVar1;
                }
              }
            }
          }
          if (-1 < iVar23) {
            uVar10 = (uint)*pbVar9;
            bVar6 = true;
            pbVar12 = (byte *)(param_1 + 0x14);
            pbVar11 = pbVar24;
            iVar29 = iVar33 + 1;
            do {
              if (bVar6) {
                uVar34 = uVar10 >> 4;
                pbVar32 = pbVar12;
              }
              else {
                uVar34 = uVar10 & 0xf;
                pbVar32 = pbVar12 + 1;
                uVar10 = (uint)*pbVar12;
              }
              bVar5 = *(byte *)(uVar34 + 0x801d90ac);
              iVar29 = iVar29 + -1;
              bVar6 = (bool)(bVar6 ^ 1);
              *pbVar11 = *(byte *)(iVar27 + uVar34);
              pbVar11[0x42] = ~bVar5;
              pbVar12 = pbVar32;
              pbVar11 = pbVar11 + 1;
            } while (0 < iVar29);
          }
          *local_40 = *local_68 & ~*(byte *)(param_1 + 0x1c) & bVar19 |
                      *local_40 & (bVar4 | *(byte *)(param_1 + 0x1c));
          if (3 < (int)uVar20) {
            pbVar12 = pbVar18;
            pbVar11 = pbVar21;
            pbVar32 = local_40;
            if (7 < (int)uVar20) {
              iVar29 = iVar8 + 1;
              iVar30 = 0;
              do {
                iVar29 = iVar29 + -1;
                iVar15 = iVar30 + 1;
                local_40[iVar30 + 1] =
                     pbVar21[iVar30] & ~pbVar18[iVar30] | local_40[iVar30 + 1] & pbVar18[iVar30];
                iVar30 = iVar15;
              } while (1 < iVar29);
              pbVar12 = pbVar18 + iVar15;
              pbVar11 = pbVar21 + iVar15;
              pbVar32 = local_40 + iVar15;
            }
            if (uVar13 != 0) {
              pbVar32[1] = *pbVar11 & ~*pbVar12 & *(byte *)(uVar13 + 0x8020b220) |
                           (*(byte *)(uVar13 + 0x8023d19d) | *pbVar12) & pbVar32[1];
            }
          }
          local_40 = local_40 + iVar7;
          iVar29 = iVar26 + -1;
          local_48 = local_48 + iVar23;
          iVar35 = iVar35 + iVar23;
          bVar6 = 0 < iVar26;
          iVar26 = iVar29;
        } while (iVar29 != 0 && bVar6);
      }
    }
    else {
      iVar35 = *(int *)(&LAB_680415b4 + (param_1[0x25] + -0x100000f) * 4);
      if (iVar27 < 0) {
        pbVar24 = (byte *)((int)param_1 + 0x2e);
        uVar36 = uVar13;
        local_64 = pbVar24;
        if ((uVar31 != 0) && (uVar31 = (uVar13 + 4) - uVar31, uVar36 = uVar31 & 3, uVar31 < 4)) {
          local_64 = (byte *)((int)param_1 + 0x2f);
        }
        if (0 < iVar26) {
          pbVar18 = (byte *)((int)param_1 + 0x4f);
          pbVar9 = (byte *)((int)param_1 + 0x71);
          uVar31 = 1;
          if (-1 < iVar23) {
            uVar31 = iVar23 + 2;
          }
          uVar16 = uVar20 & 3;
          uVar25 = uVar31 & 3;
          bVar4 = *(byte *)(uVar13 + 0x8020b220);
          bVar19 = *(byte *)(uVar13 + 0x8023d19d);
          pbVar21 = local_64 + 1;
          uVar13 = 8 - uVar36;
          iVar27 = local_48 + local_5c;
          do {
            pbVar12 = (byte *)(local_5c + local_48);
            if (uVar36 == 0) {
              if (-2 < iVar23) {
                pbVar11 = pbVar18;
                if (2 < uVar31 - 1) {
                  uVar10 = 0;
                  do {
                    iVar29 = iVar27 + uVar10;
                    pbVar18[uVar10] = *(byte *)(iVar27 + uVar10);
                    uVar34 = uVar10 + 4;
                    pbVar18[uVar10 + 1] = *(byte *)(iVar29 + 1);
                    pbVar18[uVar10 + 2] = *(byte *)(iVar29 + 2);
                    pbVar18[uVar10 + 3] = *(byte *)(iVar29 + 3);
                    uVar10 = uVar34;
                  } while ((uVar31 & 0xfffffffc) != uVar34);
                  pbVar11 = pbVar18 + uVar34;
                  pbVar12 = (byte *)(uVar34 + iVar27);
                }
                if (((uVar25 != 0) && (*pbVar11 = *pbVar12, uVar25 != 1)) &&
                   (pbVar11[1] = pbVar12[1], uVar25 != 2)) {
                  pbVar11[2] = pbVar12[2];
                }
              }
            }
            else if (-2 < iVar23) {
              bVar5 = *(byte *)(uVar36 + 0x8023d194);
              bVar1 = *(byte *)(uVar36 + 0x801e6eee);
              if (uVar31 - 1 < 3) {
                uVar34 = 0;
                pbVar11 = pbVar18;
              }
              else {
                uVar34 = 0;
                uVar10 = 0;
                do {
                  bVar3 = *(byte *)(iVar27 + uVar10);
                  iVar29 = iVar27 + uVar10;
                  pbVar18[uVar10] =
                       bVar3 >> uVar36 & bVar5 | (byte)(uVar34 << (uVar13 & 0xff)) & bVar1;
                  bVar2 = *(byte *)(iVar29 + 1);
                  uVar22 = uVar10 + 4;
                  pbVar18[uVar10 + 1] = bVar2 >> uVar36 & bVar5 | bVar3 << (uVar13 & 0xff) & bVar1;
                  bVar3 = *(byte *)(iVar29 + 2);
                  pbVar18[uVar10 + 2] = bVar2 << (uVar13 & 0xff) & bVar1 | bVar3 >> uVar36 & bVar5;
                  uVar34 = (uint)*(byte *)(iVar29 + 3);
                  pbVar18[uVar10 + 3] =
                       *(byte *)(iVar29 + 3) >> uVar36 & bVar5 | bVar3 << (uVar13 & 0xff) & bVar1;
                  uVar10 = uVar22;
                } while ((uVar31 & 0xfffffffc) != uVar22);
                pbVar11 = pbVar18 + uVar22;
                pbVar12 = (byte *)(uVar22 + iVar27);
              }
              if (uVar25 != 0) {
                bVar2 = *pbVar12;
                *pbVar11 = bVar2 >> uVar36 & bVar5 | (byte)(uVar34 << (uVar13 & 0xff)) & bVar1;
                if (uVar25 != 1) {
                  bVar3 = pbVar12[1];
                  pbVar11[1] = bVar3 >> uVar36 & bVar5 | bVar2 << (uVar13 & 0xff) & bVar1;
                  if (uVar25 != 2) {
                    pbVar11[2] = pbVar12[2] >> uVar36 & bVar5 | bVar3 << (uVar13 & 0xff) & bVar1;
                  }
                }
              }
            }
            if (-1 < iVar23) {
              uVar10 = (uint)*pbVar18;
              bVar6 = true;
              pbVar12 = pbVar24;
              iVar29 = iVar33 + 1;
              pbVar11 = (byte *)(param_1 + 0x14);
              do {
                if (bVar6) {
                  uVar34 = uVar10 >> 4;
                  pbVar32 = pbVar11;
                }
                else {
                  uVar34 = uVar10 & 0xf;
                  pbVar32 = pbVar11 + 1;
                  uVar10 = (uint)*pbVar11;
                }
                iVar29 = iVar29 + -1;
                *pbVar12 = *(byte *)(iVar35 + uVar34);
                bVar6 = (bool)(bVar6 ^ 1);
                pbVar12[0x42] = *(byte *)(uVar34 + 0x801d90ac);
                pbVar12 = pbVar12 + 1;
                pbVar11 = pbVar32;
              } while (0 < iVar29);
            }
            *local_40 = *local_64 & ~*(byte *)(param_1 + 0x1c) & bVar19 |
                        *local_40 & (bVar4 | *(byte *)(param_1 + 0x1c));
            if (3 < (int)uVar20) {
              pbVar12 = pbVar9;
              pbVar11 = pbVar21;
              pbVar32 = local_40;
              if (7 < (int)uVar20) {
                iVar29 = iVar8 + 1;
                iVar30 = 0;
                do {
                  iVar29 = iVar29 + -1;
                  iVar15 = iVar30 + 1;
                  local_40[iVar30 + 1] =
                       pbVar21[iVar30] & ~pbVar9[iVar30] | local_40[iVar30 + 1] & pbVar9[iVar30];
                  iVar30 = iVar15;
                } while (1 < iVar29);
                pbVar12 = pbVar9 + iVar15;
                pbVar11 = pbVar21 + iVar15;
                pbVar32 = local_40 + iVar15;
              }
              if (uVar16 != 0) {
                pbVar32[1] = *pbVar11 & ~*pbVar12 & *(byte *)(uVar16 + 0x8020b220) |
                             (*(byte *)(uVar16 + 0x8023d19d) | *pbVar12) & pbVar32[1];
              }
            }
            iVar29 = iVar26 + -1;
            local_40 = local_40 + iVar7;
            local_48 = local_48 + iVar23;
            iVar27 = iVar27 + iVar23;
            bVar6 = 0 < iVar26;
            iVar26 = iVar29;
          } while (iVar29 != 0 && bVar6);
        }
      }
      else {
        pbVar24 = (byte *)((int)param_1 + 0x2e);
        uVar36 = uVar13;
        local_44 = pbVar24;
        if ((uVar31 != 0) && (uVar31 = (uVar13 + 4) - uVar31, uVar36 = uVar31 & 3, uVar31 < 4)) {
          local_44 = (byte *)((int)param_1 + 0x2f);
        }
        if (0 < iVar26) {
          iVar27 = *(int *)((iVar27 + -0x100000f) * 4 + -0x7fe1b038);
          uVar25 = uVar20 & 3;
          pbVar9 = (byte *)((int)param_1 + 0x4f);
          uVar16 = 1;
          uVar31 = 0xffffffff;
          pbVar18 = (byte *)(param_1 + 0x14);
          if (-1 < iVar23) {
            uVar16 = iVar23 + 2;
          }
          if (iVar23 < 0) {
            uVar31 = iVar33 - 1;
          }
          pbVar21 = (byte *)(uVar13 + 0x8023d19d);
          uVar10 = iVar33 - uVar31;
          bVar4 = *(byte *)(uVar13 + 0x8020b220);
          uVar13 = uVar16 & 3;
          local_50 = iVar26 + -1;
          if (uVar36 == 0) {
            iVar29 = local_48 + local_5c;
            do {
              if (-2 < iVar23) {
                if (uVar16 - 1 < 3) {
                  pbVar11 = (byte *)(local_48 + local_5c);
                  pbVar12 = pbVar9;
                }
                else {
                  uVar36 = 0;
                  do {
                    iVar26 = iVar29 + uVar36;
                    pbVar9[uVar36] = *(byte *)(iVar29 + uVar36);
                    uVar34 = uVar36 + 4;
                    pbVar9[uVar36 + 1] = *(byte *)(iVar26 + 1);
                    pbVar9[uVar36 + 2] = *(byte *)(iVar26 + 2);
                    pbVar9[uVar36 + 3] = *(byte *)(iVar26 + 3);
                    uVar36 = uVar34;
                  } while ((uVar16 & 0xfffffffc) != uVar34);
                  pbVar12 = pbVar9 + uVar34;
                  pbVar11 = (byte *)(uVar34 + iVar29);
                }
                if (((uVar13 != 0) && (*pbVar12 = *pbVar11, uVar13 != 1)) &&
                   (pbVar12[1] = pbVar11[1], uVar13 != 2)) {
                  pbVar12[2] = pbVar11[2];
                }
              }
              if (-1 < iVar23) {
                uVar36 = (uint)*pbVar9;
                pbVar12 = pbVar24;
                pbVar11 = pbVar24;
                pbVar32 = pbVar18;
                pbVar14 = pbVar18;
                iVar26 = -(uVar10 & 0xfffffffc);
                if (2 < iVar33 + ~uVar31) {
                  do {
                    iVar26 = iVar26 + 4;
                    pbVar11 = pbVar12 + 4;
                    *pbVar12 = *(byte *)(iVar27 + (uVar36 >> 4)) | *(byte *)(iVar35 + (uVar36 >> 4))
                    ;
                    pbVar14 = pbVar32 + 2;
                    uVar34 = (uint)(*pbVar32 >> 4);
                    uVar22 = *pbVar32 & 0xf;
                    pbVar12[1] = *(byte *)(iVar27 + (uVar36 & 0xf)) |
                                 *(byte *)(iVar35 + (uVar36 & 0xf));
                    pbVar12[2] = *(byte *)(iVar35 + uVar34) | *(byte *)(iVar27 + uVar34);
                    uVar36 = (uint)pbVar32[1];
                    pbVar12[3] = *(byte *)(iVar35 + uVar22) | *(byte *)(iVar27 + uVar22);
                    pbVar12 = pbVar11;
                    pbVar32 = pbVar14;
                  } while (iVar26 != 0);
                }
                *pbVar11 = *(byte *)(iVar27 + (uVar36 >> 4)) | *(byte *)(iVar35 + (uVar36 >> 4));
                if ((uVar10 & 3) != 1) {
                  bVar19 = *pbVar14;
                  pbVar11[1] = *(byte *)(iVar27 + (uVar36 & 0xf)) |
                               *(byte *)(iVar35 + (uVar36 & 0xf));
                  pbVar11[2] = *(byte *)(iVar35 + (uint)(bVar19 >> 4)) |
                               *(byte *)(iVar27 + (uint)(bVar19 >> 4));
                }
              }
              if ((int)uVar20 < 4) {
                bVar19 = (*(byte *)(uVar25 + 0x8023d19d) | bVar4) & *local_40;
                pbVar12 = local_44;
                pbVar11 = local_40;
                pbVar32 = pbVar21;
LAB_680413ba:
                *pbVar11 = *pbVar12 & *pbVar32 | bVar19;
              }
              else {
                pbVar11 = local_40 + 1;
                *local_40 = *local_40 & bVar4 | *local_44 & *pbVar21;
                pbVar12 = local_44 + 1;
                if (7 < (int)uVar20) {
                  iVar30 = 0;
                  iVar26 = 0;
                  do {
                    iVar15 = iVar26;
                    local_40[iVar15 + 1] = local_44[iVar15 + 1];
                    if (iVar8 + iVar30 < 2) {
                      pbVar11 = pbVar11 + 1;
                      pbVar12 = local_44 + iVar15 + 2;
                      goto LAB_68041588;
                    }
                    local_40[iVar15 + 2] = local_44[iVar15 + 2];
                    if (iVar8 + -2 == iVar15) {
                      pbVar11 = pbVar11 + 2;
                      pbVar12 = local_44 + iVar15 + 3;
                      goto LAB_68041588;
                    }
                    local_40[iVar15 + 3] = local_44[iVar15 + 3];
                    if (iVar8 + iVar30 < 4) {
                      pbVar11 = pbVar11 + 3;
                      pbVar12 = local_44 + iVar15 + 4;
                      goto LAB_68041588;
                    }
                    pbVar11 = pbVar11 + 4;
                    iVar30 = iVar30 + -4;
                    local_40[iVar15 + 4] = local_44[iVar15 + 4];
                    iVar26 = iVar15 + 4;
                  } while (iVar8 != iVar15 + 4);
                  pbVar12 = local_44 + iVar15 + 5;
                  pbVar11 = local_40 + iVar15 + 5;
                }
LAB_68041588:
                if (uVar25 != 0) {
                  bVar19 = *(byte *)(uVar25 + 0x8023d19d) & *pbVar11;
                  pbVar32 = (byte *)(uVar25 + 0x8020b220);
                  goto LAB_680413ba;
                }
              }
              local_40 = local_40 + iVar7;
              local_48 = local_48 + iVar23;
              iVar29 = iVar29 + iVar23;
              bVar6 = 0 < local_50;
              local_50 = local_50 + -1;
            } while (bVar6);
          }
          else {
            uVar34 = 8 - uVar36;
            iVar29 = local_48 + local_5c;
            do {
              if (-2 < iVar23) {
                bVar19 = *(byte *)(uVar36 + 0x8023d194);
                bVar5 = *(byte *)(uVar36 + 0x801e6eee);
                if (uVar16 - 1 < 3) {
                  pbVar11 = (byte *)(local_48 + local_5c);
                  uVar22 = 0;
                  pbVar12 = pbVar9;
                }
                else {
                  uVar22 = 0;
                  uVar17 = 0;
                  do {
                    bVar2 = *(byte *)(iVar29 + uVar17);
                    iVar26 = iVar29 + uVar17;
                    pbVar9[uVar17] =
                         (byte)(uVar22 << (uVar34 & 0xff)) & bVar5 | bVar2 >> uVar36 & bVar19;
                    bVar1 = *(byte *)(iVar26 + 1);
                    uVar28 = uVar17 + 4;
                    pbVar9[uVar17 + 1] = bVar2 << (uVar34 & 0xff) & bVar5 | bVar1 >> uVar36 & bVar19
                    ;
                    bVar2 = *(byte *)(iVar26 + 2);
                    pbVar9[uVar17 + 2] = bVar1 << (uVar34 & 0xff) & bVar5 | bVar2 >> uVar36 & bVar19
                    ;
                    uVar22 = (uint)*(byte *)(iVar26 + 3);
                    pbVar9[uVar17 + 3] =
                         *(byte *)(iVar26 + 3) >> uVar36 & bVar19 | bVar2 << (uVar34 & 0xff) & bVar5
                    ;
                    uVar17 = uVar28;
                  } while ((uVar16 & 0xfffffffc) != uVar28);
                  pbVar11 = (byte *)(uVar28 + iVar29);
                  pbVar12 = pbVar9 + uVar28;
                }
                if (uVar13 != 0) {
                  bVar1 = *pbVar11;
                  *pbVar12 = bVar1 >> uVar36 & bVar19 | (byte)(uVar22 << (uVar34 & 0xff)) & bVar5;
                  if (uVar13 != 1) {
                    bVar2 = pbVar11[1];
                    pbVar12[1] = bVar2 >> uVar36 & bVar19 | bVar1 << (uVar34 & 0xff) & bVar5;
                    if (uVar13 != 2) {
                      pbVar12[2] = pbVar11[2] >> uVar36 & bVar19 | bVar2 << (uVar34 & 0xff) & bVar5;
                    }
                  }
                }
              }
              if (-1 < iVar23) {
                uVar22 = (uint)*pbVar9;
                pbVar12 = pbVar24;
                pbVar11 = pbVar24;
                pbVar32 = pbVar18;
                pbVar14 = pbVar18;
                iVar26 = -(uVar10 & 0xfffffffc);
                if (2 < iVar33 + ~uVar31) {
                  do {
                    iVar26 = iVar26 + 4;
                    pbVar11 = pbVar12 + 4;
                    *pbVar12 = *(byte *)(iVar27 + (uVar22 >> 4)) | *(byte *)(iVar35 + (uVar22 >> 4))
                    ;
                    pbVar14 = pbVar32 + 2;
                    uVar28 = (uint)(*pbVar32 >> 4);
                    uVar17 = *pbVar32 & 0xf;
                    pbVar12[1] = *(byte *)(iVar27 + (uVar22 & 0xf)) |
                                 *(byte *)(iVar35 + (uVar22 & 0xf));
                    pbVar12[2] = *(byte *)(iVar35 + uVar28) | *(byte *)(iVar27 + uVar28);
                    uVar22 = (uint)pbVar32[1];
                    pbVar12[3] = *(byte *)(iVar35 + uVar17) | *(byte *)(iVar27 + uVar17);
                    pbVar12 = pbVar11;
                    pbVar32 = pbVar14;
                  } while (iVar26 != 0);
                }
                *pbVar11 = *(byte *)(iVar27 + (uVar22 >> 4)) | *(byte *)(iVar35 + (uVar22 >> 4));
                if ((uVar10 & 3) != 1) {
                  bVar19 = *pbVar14;
                  pbVar11[1] = *(byte *)(iVar27 + (uVar22 & 0xf)) |
                               *(byte *)(iVar35 + (uVar22 & 0xf));
                  pbVar11[2] = *(byte *)(iVar35 + (uint)(bVar19 >> 4)) |
                               *(byte *)(iVar27 + (uint)(bVar19 >> 4));
                }
              }
              if ((int)uVar20 < 4) {
                bVar19 = (*(byte *)(uVar25 + 0x8023d19d) | bVar4) & *local_40;
                pbVar12 = local_44;
                pbVar11 = local_40;
                pbVar32 = pbVar21;
LAB_68040a14:
                *pbVar11 = *pbVar12 & *pbVar32 | bVar19;
              }
              else {
                pbVar11 = local_40 + 1;
                *local_40 = *local_40 & bVar4 | *local_44 & *pbVar21;
                pbVar12 = local_44 + 1;
                if (7 < (int)uVar20) {
                  iVar30 = 0;
                  iVar26 = 0;
                  do {
                    iVar15 = iVar26;
                    local_40[iVar15 + 1] = local_44[iVar15 + 1];
                    if (iVar8 + iVar30 < 2) {
                      pbVar11 = pbVar11 + 1;
                      pbVar12 = local_44 + iVar15 + 2;
                      goto LAB_68040ca4;
                    }
                    local_40[iVar15 + 2] = local_44[iVar15 + 2];
                    if (iVar8 + -2 == iVar15) {
                      pbVar11 = pbVar11 + 2;
                      pbVar12 = local_44 + iVar15 + 3;
                      goto LAB_68040ca4;
                    }
                    local_40[iVar15 + 3] = local_44[iVar15 + 3];
                    if (iVar8 + iVar30 < 4) {
                      pbVar11 = pbVar11 + 3;
                      pbVar12 = local_44 + iVar15 + 4;
                      goto LAB_68040ca4;
                    }
                    pbVar11 = pbVar11 + 4;
                    iVar30 = iVar30 + -4;
                    local_40[iVar15 + 4] = local_44[iVar15 + 4];
                    iVar26 = iVar15 + 4;
                  } while (iVar8 != iVar15 + 4);
                  pbVar11 = local_40 + iVar15 + 5;
                  pbVar12 = local_44 + iVar15 + 5;
                }
LAB_68040ca4:
                if (uVar25 != 0) {
                  bVar19 = *(byte *)(uVar25 + 0x8023d19d) & *pbVar11;
                  pbVar32 = (byte *)(uVar25 + 0x8020b220);
                  goto LAB_68040a14;
                }
              }
              local_40 = local_40 + iVar7;
              local_48 = local_48 + iVar23;
              iVar29 = iVar29 + iVar23;
              bVar6 = 0 < local_50;
              local_50 = local_50 + -1;
            } while (bVar6);
          }
        }
      }
    }
    local_34 = param_2;
    FUN_68087780(param_1[1],&local_34);
  }
  return;
}

