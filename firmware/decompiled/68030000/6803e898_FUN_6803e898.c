// FUN_6803e898 @ 0x6803e898 (4264 bytes)

void FUN_6803e898(int *param_1,uint param_2,int param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  uint uVar38;
  uint uVar39;
  byte *pbVar40;
  uint uVar41;
  byte *local_98;
  int local_5c;
  byte *local_48;
  byte *local_44;
  undefined1 auStack_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if ((param_1[4] < (int)param_2) || (param_1[5] < param_3)) {
    return;
  }
  local_30 = param_3;
  if (('\x01' < *(char *)((int)param_4 + 10)) || (iVar31 = *param_4, iVar31 == 0)) {
    local_2c = (int)(short)param_4[1] + param_2 + -1;
    local_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
    local_34 = param_2;
    (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
    (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
    (**(code **)(*param_1 + 0xc0))(param_1,&local_34);
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xbc))(param_1,&local_34);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
    return;
  }
  uVar29 = param_1[2];
  iVar32 = (int)*(short *)(param_1[1] + 0xc);
  iVar33 = (int)(short)param_4[1];
  if ((int)param_2 < (int)uVar29) {
    param_2 = uVar29 - param_2;
    if (iVar33 <= (int)param_2) {
      return;
    }
    iVar33 = iVar33 - param_2;
    local_5c = (int)param_2 >> 3;
    uVar41 = param_2 & 7;
    param_2 = uVar29;
  }
  else {
    uVar41 = 0;
    local_5c = 0;
  }
  iVar23 = (param_1[4] - param_2) + 1;
  iVar7 = (param_1[5] - param_3) + 1;
  if (iVar23 < iVar33) {
    iVar33 = iVar23;
  }
  iVar23 = (int)*(short *)((int)param_4 + 6);
  if (iVar7 < *(short *)((int)param_4 + 6)) {
    iVar23 = iVar7;
  }
  local_2c = param_2 + iVar33 + -1;
  local_28 = param_3 + iVar23 + -1;
  iVar24 = param_1[3];
  uVar4 = *(ushort *)(param_4 + 2);
  iVar7 = (int)(short)uVar4;
  if (param_3 < iVar24) {
    iVar23 = iVar23 - (iVar24 - param_3);
    if (iVar23 < 0) {
      return;
    }
    iVar31 = (iVar24 - param_3) * iVar7 + iVar31;
    param_3 = iVar24;
  }
  uVar30 = param_2 & 7;
  uVar29 = iVar33 + uVar30;
  local_44 = (byte *)(param_3 * iVar32 + ((int)param_2 >> 3) + *(int *)(param_1[1] + 4));
  iVar33 = (int)(uVar29 - 8) >> 3;
  local_34 = param_2;
  if (param_1[0x19] < 0) {
    if (param_1[0x1a] < 0) {
      return;
    }
    pbVar14 = (byte *)((int)param_1 + 0x2e);
    uVar38 = uVar30;
    local_48 = pbVar14;
    if ((uVar41 != 0) && (uVar41 = (uVar30 + 8) - uVar41, uVar38 = uVar41 & 7, uVar41 < 8)) {
      local_48 = (byte *)((int)param_1 + 0x2f);
    }
    if (0 < iVar23) {
      uVar41 = 1;
      pbVar34 = (byte *)((int)param_1 + 0x3f);
      pbVar21 = (byte *)(param_1 + 0x14);
      pbVar9 = (byte *)((int)param_1 + 0x51);
      if (-1 < iVar7) {
        uVar41 = iVar7 + 2;
      }
      pbVar10 = (byte *)(param_1 + 0x10);
      pbVar12 = (byte *)((int)param_1 + 0x2f);
      pbVar37 = (byte *)((int)param_1 + 0x41);
      pbVar17 = (byte *)(param_1 + 0xc);
      pbVar11 = (byte *)((int)param_1 + 0x52);
      uVar25 = 8 - uVar38;
      uVar15 = uVar29 & 7;
      bVar6 = *(byte *)(uVar30 + 0x801e6ee5);
      iVar24 = iVar31 + local_5c;
      pbVar40 = local_48 + 1;
      uVar8 = uVar41 & 3;
      uVar22 = iVar7 + 1U & 3;
      do {
        pbVar35 = (byte *)(iVar31 + local_5c);
        if (uVar38 == 0) {
          if (-2 < iVar7) {
            pbVar36 = pbVar34;
            if (2 < uVar41 - 1) {
              uVar39 = 0;
              do {
                iVar26 = iVar24 + uVar39;
                pbVar34[uVar39] = *(byte *)(iVar24 + uVar39);
                uVar20 = uVar39 + 4;
                pbVar34[uVar39 + 1] = *(byte *)(iVar26 + 1);
                pbVar34[uVar39 + 2] = *(byte *)(iVar26 + 2);
                pbVar34[uVar39 + 3] = *(byte *)(iVar26 + 3);
                uVar39 = uVar20;
              } while ((uVar41 & 0xfffffffc) != uVar20);
              pbVar36 = pbVar34 + uVar20;
              pbVar35 = (byte *)(iVar24 + uVar20);
            }
            if (((uVar8 != 0) && (*pbVar36 = *pbVar35, uVar8 != 1)) &&
               (pbVar36[1] = pbVar35[1], uVar8 != 2)) {
              pbVar36[2] = pbVar35[2];
            }
          }
        }
        else if (-2 < iVar7) {
          bVar28 = *(byte *)(uVar38 + 0x8023d194);
          bVar5 = *(byte *)(uVar38 + 0x801e6ee5);
          if (uVar41 - 1 < 3) {
            uVar20 = 0;
            pbVar36 = pbVar34;
          }
          else {
            uVar20 = 0;
            uVar39 = 0;
            do {
              bVar3 = *(byte *)(iVar24 + uVar39);
              iVar26 = iVar24 + uVar39;
              pbVar34[uVar39] = (byte)(uVar20 << (uVar25 & 0xff)) & bVar5 | bVar3 >> uVar38 & bVar28
              ;
              bVar2 = *(byte *)(iVar26 + 1);
              uVar16 = uVar39 + 4;
              pbVar34[uVar39 + 1] = bVar3 << (uVar25 & 0xff) & bVar5 | bVar2 >> uVar38 & bVar28;
              bVar3 = *(byte *)(iVar26 + 2);
              pbVar34[uVar39 + 2] = bVar2 << (uVar25 & 0xff) & bVar5 | bVar3 >> uVar38 & bVar28;
              uVar20 = (uint)*(byte *)(iVar26 + 3);
              pbVar34[uVar39 + 3] =
                   bVar3 << (uVar25 & 0xff) & bVar5 | *(byte *)(iVar26 + 3) >> uVar38 & bVar28;
              uVar39 = uVar16;
            } while ((uVar41 & 0xfffffffc) != uVar16);
            pbVar36 = pbVar34 + uVar16;
            pbVar35 = (byte *)(uVar16 + iVar24);
          }
          if (uVar8 != 0) {
            bVar2 = *pbVar35;
            *pbVar36 = bVar2 >> uVar38 & bVar28 | (byte)(uVar20 << (uVar25 & 0xff)) & bVar5;
            if (uVar8 != 1) {
              bVar3 = pbVar35[1];
              pbVar36[1] = bVar2 << (uVar25 & 0xff) & bVar5 | bVar3 >> uVar38 & bVar28;
              if (uVar8 != 2) {
                pbVar36[2] = pbVar35[2] >> uVar38 & bVar28 | bVar3 << (uVar25 & 0xff) & bVar5;
              }
            }
          }
        }
        if (param_1[0x1a] == 0x1000000) {
          if (-1 < iVar7) {
            pbVar35 = pbVar21;
            iVar26 = iVar7;
            pbVar36 = pbVar14;
            pbVar27 = pbVar34;
            if (uVar22 != 0) {
              *pbVar21 = *pbVar34;
              *pbVar14 = ~*pbVar34;
              pbVar35 = pbVar9;
              iVar26 = iVar7 + -1;
              pbVar36 = pbVar12;
              pbVar27 = pbVar10;
              if (uVar22 != 1) {
                *pbVar9 = *pbVar10;
                *pbVar12 = ~*pbVar10;
                pbVar35 = pbVar11;
                iVar26 = iVar7 + -2;
                pbVar36 = pbVar17;
                pbVar27 = pbVar37;
                if (uVar22 != 2) {
                  *pbVar17 = ~*pbVar37;
                  *pbVar11 = *pbVar37;
                  pbVar35 = (byte *)((int)param_1 + 0x53);
                  iVar26 = iVar7 + -3;
                  pbVar36 = (byte *)((int)param_1 + 0x31);
                  pbVar27 = (byte *)((int)param_1 + 0x42);
                }
              }
            }
            if (2 < uVar4) {
              iVar26 = iVar26 + 4;
              pbVar35 = pbVar35 + -4;
              pbVar36 = pbVar36 + -4;
              pbVar27 = pbVar27 + -4;
              do {
                bVar28 = pbVar27[4];
                iVar26 = iVar26 + -4;
                pbVar35[4] = bVar28;
                pbVar36[4] = ~bVar28;
                bVar28 = pbVar27[5];
                pbVar35[5] = bVar28;
                pbVar36[5] = ~bVar28;
                bVar28 = pbVar27[6];
                pbVar35[6] = bVar28;
                pbVar36[6] = ~bVar28;
                bVar28 = pbVar27[7];
                pbVar35[7] = bVar28;
                pbVar36[7] = ~bVar28;
                pbVar35 = pbVar35 + 4;
                pbVar36 = pbVar36 + 4;
                pbVar27 = pbVar27 + 4;
              } while (3 < iVar26);
            }
          }
        }
        else if (-1 < iVar7) {
          pbVar35 = pbVar34;
          iVar26 = iVar7;
          pbVar36 = pbVar14;
          pbVar27 = pbVar21;
          if (uVar22 != 0) {
            *pbVar21 = *pbVar34;
            *pbVar14 = 0;
            pbVar35 = pbVar10;
            iVar26 = iVar7 + -1;
            pbVar36 = pbVar12;
            pbVar27 = pbVar9;
            if (uVar22 != 1) {
              *pbVar12 = 0;
              *pbVar9 = *pbVar10;
              pbVar35 = pbVar37;
              iVar26 = iVar7 + -2;
              pbVar36 = pbVar17;
              pbVar27 = pbVar11;
              if (uVar22 != 2) {
                *pbVar17 = 0;
                *pbVar11 = *pbVar37;
                pbVar35 = (byte *)((int)param_1 + 0x42);
                iVar26 = iVar7 + -3;
                pbVar36 = (byte *)((int)param_1 + 0x31);
                pbVar27 = (byte *)((int)param_1 + 0x53);
              }
            }
          }
          if (2 < uVar4) {
            iVar26 = iVar26 + 4;
            pbVar35 = pbVar35 + -4;
            pbVar36 = pbVar36 + -4;
            pbVar27 = pbVar27 + -4;
            do {
              bVar28 = pbVar35[4];
              pbVar36[4] = 0;
              pbVar27[4] = bVar28;
              iVar26 = iVar26 + -4;
              bVar28 = pbVar35[5];
              pbVar36[5] = 0;
              pbVar27[5] = bVar28;
              bVar28 = pbVar35[6];
              pbVar36[6] = 0;
              pbVar27[6] = bVar28;
              bVar28 = pbVar35[7];
              pbVar36[7] = 0;
              pbVar27[7] = bVar28;
              pbVar35 = pbVar35 + 4;
              pbVar36 = pbVar36 + 4;
              pbVar27 = pbVar27 + 4;
            } while (3 < iVar26);
          }
        }
        bVar28 = *pbVar21;
        bVar5 = bVar6 | bVar28;
        if ((int)uVar29 < 8) {
          bVar5 = (bVar5 | *(byte *)((int)uVar29 % 8 + 0x8023d194)) & *local_44;
          bVar28 = *local_48 & ~bVar28 & *(byte *)(uVar30 + 0x8023d194);
          pbVar35 = local_44;
          uVar39 = (int)uVar29 % 8;
LAB_6803efbc:
          *pbVar35 = bVar5 | *(byte *)(uVar39 + 0x801e6ee5) & bVar28;
        }
        else {
          *local_44 = *local_48 & ~bVar28 & *(byte *)(uVar30 + 0x8023d194) | bVar5 & *local_44;
          pbVar35 = pbVar9;
          pbVar36 = pbVar40;
          pbVar27 = local_44;
          if (0xf < (int)uVar29) {
            iVar26 = 0;
            iVar19 = iVar33 + 1;
            do {
              iVar19 = iVar19 + -1;
              iVar13 = iVar26 + 1;
              local_44[iVar26 + 1] =
                   pbVar40[iVar26] & ~pbVar9[iVar26] | local_44[iVar26 + 1] & pbVar9[iVar26];
              iVar26 = iVar13;
            } while (1 < iVar19);
            pbVar35 = pbVar9 + iVar13;
            pbVar36 = pbVar40 + iVar13;
            pbVar27 = local_44 + iVar13;
          }
          if (uVar15 != 0) {
            bVar28 = *pbVar36 & ~*pbVar35;
            bVar5 = (*(byte *)(uVar15 + 0x8023d194) | *pbVar35) & pbVar27[1];
            pbVar35 = pbVar27 + 1;
            uVar39 = uVar15;
            goto LAB_6803efbc;
          }
        }
        local_44 = local_44 + iVar32;
        iVar26 = iVar23 + -1;
        iVar31 = iVar31 + iVar7;
        iVar24 = iVar24 + iVar7;
        bVar1 = 0 < iVar23;
        iVar23 = iVar26;
      } while (iVar26 != 0 && bVar1);
    }
  }
  else {
    pbVar14 = (byte *)((int)param_1 + 0x2e);
    if (param_1[0x1a] < 0) {
      uVar38 = uVar30;
      local_98 = pbVar14;
      if ((uVar41 != 0) && (uVar41 = (uVar30 + 8) - uVar41, uVar38 = uVar41 & 7, uVar41 < 8)) {
        local_98 = (byte *)((int)param_1 + 0x2f);
      }
      if (0 < iVar23) {
        uVar8 = 8 - uVar38;
        pbVar34 = (byte *)(param_1 + 0x14);
        pbVar21 = (byte *)((int)param_1 + 0x51);
        uVar41 = uVar29 & 7;
        uVar15 = 1;
        pbVar9 = local_98 + 1;
        if (-1 < iVar7) {
          uVar15 = iVar7 + 2;
        }
        uVar22 = uVar15 & 3;
        pbVar10 = (byte *)(param_1 + 0x10);
        pbVar12 = (byte *)((int)param_1 + 0x2f);
        pbVar37 = (byte *)((int)param_1 + 0x41);
        pbVar17 = (byte *)(param_1 + 0xc);
        pbVar11 = (byte *)((int)param_1 + 0x52);
        pbVar40 = (byte *)((int)param_1 + 0x3f);
        uVar25 = iVar7 + 1U & 3;
        iVar24 = iVar31 + local_5c;
        do {
          pbVar35 = (byte *)(iVar31 + local_5c);
          if (uVar38 == 0) {
            if (-2 < iVar7) {
              pbVar36 = pbVar40;
              if (2 < uVar15 - 1) {
                uVar39 = 0;
                do {
                  iVar26 = iVar24 + uVar39;
                  pbVar40[uVar39] = *(byte *)(iVar24 + uVar39);
                  uVar20 = uVar39 + 4;
                  pbVar40[uVar39 + 1] = *(byte *)(iVar26 + 1);
                  pbVar40[uVar39 + 2] = *(byte *)(iVar26 + 2);
                  pbVar40[uVar39 + 3] = *(byte *)(iVar26 + 3);
                  uVar39 = uVar20;
                } while ((uVar15 & 0xfffffffc) != uVar20);
                pbVar36 = pbVar40 + uVar20;
                pbVar35 = (byte *)(iVar24 + uVar20);
              }
              if (((uVar22 != 0) && (*pbVar36 = *pbVar35, uVar22 != 1)) &&
                 (pbVar36[1] = pbVar35[1], uVar22 != 2)) {
                pbVar36[2] = pbVar35[2];
              }
            }
          }
          else if (-2 < iVar7) {
            bVar6 = *(byte *)(uVar38 + 0x8023d194);
            bVar28 = *(byte *)(uVar38 + 0x801e6ee5);
            if (uVar15 - 1 < 3) {
              uVar20 = 0;
              pbVar36 = pbVar40;
            }
            else {
              uVar20 = 0;
              uVar39 = 0;
              do {
                bVar2 = *(byte *)(iVar24 + uVar39);
                iVar26 = iVar24 + uVar39;
                pbVar40[uVar39] =
                     bVar2 >> uVar38 & bVar6 | (byte)(uVar20 << (uVar8 & 0xff)) & bVar28;
                bVar5 = *(byte *)(iVar26 + 1);
                uVar16 = uVar39 + 4;
                pbVar40[uVar39 + 1] = bVar2 << (uVar8 & 0xff) & bVar28 | bVar5 >> uVar38 & bVar6;
                bVar2 = *(byte *)(iVar26 + 2);
                pbVar40[uVar39 + 2] = bVar5 << (uVar8 & 0xff) & bVar28 | bVar2 >> uVar38 & bVar6;
                uVar20 = (uint)*(byte *)(iVar26 + 3);
                pbVar40[uVar39 + 3] =
                     bVar2 << (uVar8 & 0xff) & bVar28 | *(byte *)(iVar26 + 3) >> uVar38 & bVar6;
                uVar39 = uVar16;
              } while ((uVar15 & 0xfffffffc) != uVar16);
              pbVar36 = pbVar40 + uVar16;
              pbVar35 = (byte *)(uVar16 + iVar24);
            }
            if (uVar22 != 0) {
              bVar5 = *pbVar35;
              *pbVar36 = bVar5 >> uVar38 & bVar6 | (byte)(uVar20 << (uVar8 & 0xff)) & bVar28;
              if (uVar22 != 1) {
                bVar2 = pbVar35[1];
                pbVar36[1] = bVar5 << (uVar8 & 0xff) & bVar28 | bVar2 >> uVar38 & bVar6;
                if (uVar22 != 2) {
                  pbVar36[2] = pbVar35[2] >> uVar38 & bVar6 | bVar2 << (uVar8 & 0xff) & bVar28;
                }
              }
            }
          }
          if (param_1[0x19] == 0x1000000) {
            if (-1 < iVar7) {
              iVar26 = iVar7;
              pbVar35 = pbVar14;
              pbVar36 = pbVar40;
              pbVar27 = pbVar34;
              if (uVar25 != 0) {
                *pbVar14 = *pbVar40;
                *pbVar34 = ~*pbVar40;
                iVar26 = iVar7 + -1;
                pbVar35 = pbVar12;
                pbVar36 = pbVar10;
                pbVar27 = pbVar21;
                if (uVar25 != 1) {
                  *pbVar12 = *pbVar10;
                  *pbVar21 = ~*pbVar10;
                  iVar26 = iVar7 + -2;
                  pbVar35 = pbVar17;
                  pbVar36 = pbVar37;
                  pbVar27 = pbVar11;
                  if (uVar25 != 2) {
                    *pbVar17 = *pbVar37;
                    *pbVar11 = ~*pbVar37;
                    iVar26 = iVar7 + -3;
                    pbVar35 = (byte *)((int)param_1 + 0x31);
                    pbVar36 = (byte *)((int)param_1 + 0x42);
                    pbVar27 = (byte *)((int)param_1 + 0x53);
                  }
                }
              }
              if (2 < uVar4) {
                iVar26 = iVar26 + 4;
                pbVar35 = pbVar35 + -4;
                pbVar36 = pbVar36 + -4;
                pbVar27 = pbVar27 + -4;
                do {
                  bVar6 = pbVar36[4];
                  iVar26 = iVar26 + -4;
                  pbVar35[4] = bVar6;
                  pbVar27[4] = ~bVar6;
                  bVar6 = pbVar36[5];
                  pbVar35[5] = bVar6;
                  pbVar27[5] = ~bVar6;
                  bVar6 = pbVar36[6];
                  pbVar35[6] = bVar6;
                  pbVar27[6] = ~bVar6;
                  bVar6 = pbVar36[7];
                  pbVar35[7] = bVar6;
                  pbVar27[7] = ~bVar6;
                  pbVar35 = pbVar35 + 4;
                  pbVar36 = pbVar36 + 4;
                  pbVar27 = pbVar27 + 4;
                } while (3 < iVar26);
              }
            }
            bVar6 = *pbVar34;
            if ((int)uVar29 < 8) {
              bVar6 = *local_44 |
                      ~(bVar6 | *(byte *)(uVar30 + 0x801e6ee5) |
                       *(byte *)((int)uVar29 % 8 + -0x7fdc2e6c));
LAB_6803f464:
              *local_44 = bVar6;
            }
            else {
              *local_44 = *local_98 & ~bVar6 & *(byte *)(uVar30 + 0x8023d194) |
                          (*(byte *)(uVar30 + 0x801e6ee5) | bVar6) & *local_44;
              pbVar36 = pbVar21;
              pbVar27 = pbVar9;
              pbVar35 = local_44;
              if (0xf < (int)uVar29) {
                iVar26 = 0;
                iVar19 = iVar33 + 1;
                do {
                  iVar19 = iVar19 + -1;
                  iVar13 = iVar26 + 1;
                  local_44[iVar26 + 1] =
                       pbVar9[iVar26] & ~pbVar21[iVar26] | local_44[iVar26 + 1] & pbVar21[iVar26];
                  iVar26 = iVar13;
                } while (1 < iVar19);
                pbVar36 = pbVar21 + iVar13;
                pbVar27 = pbVar9 + iVar13;
                pbVar35 = local_44 + iVar13;
              }
              pbVar35 = pbVar35 + 1;
              if (uVar41 != 0) {
                bVar6 = *pbVar27 & ~*pbVar36 & *(byte *)(uVar41 + 0x801e6ee5) |
                        (*(byte *)(uVar41 + 0x8023d194) | *pbVar36) & *pbVar35;
LAB_6803f950:
                *pbVar35 = bVar6;
              }
            }
          }
          else {
            if (-1 < iVar7) {
              iVar26 = iVar7;
              pbVar35 = pbVar14;
              pbVar36 = pbVar40;
              pbVar27 = pbVar34;
              if (uVar25 != 0) {
                *pbVar14 = 0;
                *pbVar34 = ~*pbVar40;
                iVar26 = iVar7 + -1;
                pbVar35 = pbVar12;
                pbVar36 = pbVar10;
                pbVar27 = pbVar21;
                if (uVar25 != 1) {
                  *pbVar12 = 0;
                  *pbVar21 = ~*pbVar10;
                  iVar26 = iVar7 + -2;
                  pbVar35 = pbVar17;
                  pbVar36 = pbVar37;
                  pbVar27 = pbVar11;
                  if (uVar25 != 2) {
                    *pbVar17 = 0;
                    *pbVar11 = ~*pbVar37;
                    iVar26 = iVar7 + -3;
                    pbVar35 = (byte *)((int)param_1 + 0x31);
                    pbVar36 = (byte *)((int)param_1 + 0x42);
                    pbVar27 = (byte *)((int)param_1 + 0x53);
                  }
                }
              }
              if (2 < uVar4) {
                iVar26 = iVar26 + 4;
                pbVar35 = pbVar35 + -4;
                pbVar36 = pbVar36 + -4;
                pbVar27 = pbVar27 + -4;
                do {
                  bVar6 = pbVar36[4];
                  pbVar35[4] = 0;
                  iVar26 = iVar26 + -4;
                  pbVar27[4] = ~bVar6;
                  bVar6 = pbVar36[5];
                  pbVar35[5] = 0;
                  pbVar27[5] = ~bVar6;
                  bVar6 = pbVar36[6];
                  pbVar35[6] = 0;
                  pbVar27[6] = ~bVar6;
                  bVar6 = pbVar36[7];
                  pbVar35[7] = 0;
                  pbVar27[7] = ~bVar6;
                  pbVar35 = pbVar35 + 4;
                  pbVar36 = pbVar36 + 4;
                  pbVar27 = pbVar27 + 4;
                } while (3 < iVar26);
              }
            }
            if ((int)uVar29 < 8) {
              bVar6 = (*pbVar34 | *(byte *)(uVar30 + 0x801e6ee5) |
                      *(byte *)((int)uVar29 % 8 + -0x7fdc2e6c)) & *local_44;
              goto LAB_6803f464;
            }
            pbVar35 = local_44 + 1;
            *local_44 = (*pbVar34 | *(byte *)(uVar30 + 0x801e6ee5)) & *local_44;
            pbVar36 = pbVar21;
            if (0xf < (int)uVar29) {
              iVar19 = 0;
              iVar26 = 0;
              do {
                iVar13 = iVar26;
                local_44[iVar13 + 1] =
                     *(byte *)((int)param_1 + iVar13 + 0x51) & local_44[iVar13 + 1];
                if (iVar33 + iVar19 < 2) {
                  pbVar35 = local_44 + iVar13 + 2;
                  pbVar36 = pbVar36 + 1;
                  goto joined_r0x6803f938;
                }
                local_44[iVar13 + 2] =
                     *(byte *)((int)param_1 + iVar13 + 0x52) & local_44[iVar13 + 2];
                if (iVar33 + -2 == iVar13) {
                  pbVar36 = pbVar36 + 2;
                  iVar13 = iVar13 + 3;
LAB_6803f92c:
                  pbVar35 = local_44 + iVar13;
                  goto joined_r0x6803f938;
                }
                local_44[iVar13 + 3] =
                     *(byte *)((int)param_1 + iVar13 + 0x53) & local_44[iVar13 + 3];
                if (iVar33 + iVar19 < 4) {
                  pbVar36 = pbVar36 + 3;
                  iVar13 = iVar13 + 4;
                  goto LAB_6803f92c;
                }
                pbVar36 = pbVar36 + 4;
                iVar19 = iVar19 + -4;
                local_44[iVar13 + 4] =
                     *(byte *)((int)param_1 + iVar13 + 0x54) & local_44[iVar13 + 4];
                iVar26 = iVar13 + 4;
              } while (iVar33 != iVar13 + 4);
              pbVar35 = local_44 + iVar13 + 5;
              pbVar36 = (byte *)((int)param_1 + iVar13 + 0x55);
            }
joined_r0x6803f938:
            if (uVar41 != 0) {
              bVar6 = (*pbVar36 | *(byte *)(uVar41 + 0x8023d194)) & *pbVar35;
              goto LAB_6803f950;
            }
          }
          iVar26 = iVar23 + -1;
          iVar31 = iVar31 + iVar7;
          iVar24 = iVar24 + iVar7;
          local_44 = local_44 + iVar32;
          bVar1 = 0 < iVar23;
          iVar23 = iVar26;
        } while (iVar26 != 0 && bVar1);
      }
    }
    else {
      pbVar34 = pbVar14;
      uVar38 = uVar30;
      if ((uVar41 != 0) && (uVar41 = (uVar30 + 8) - uVar41, uVar38 = uVar41 & 7, uVar41 < 8)) {
        pbVar34 = (byte *)((int)param_1 + 0x2f);
      }
      if (0 < iVar23) {
        uVar41 = uVar29 & 7;
        uVar15 = 1;
        if (-1 < iVar7) {
          uVar15 = iVar7 + 2;
        }
        uVar25 = iVar7 + 1;
        uVar22 = uVar15 & 3;
        uVar8 = uVar25 & 3;
        pbVar21 = (byte *)(param_1 + 0x10);
        pbVar9 = (byte *)((int)param_1 + 0x2f);
        pbVar10 = (byte *)((int)param_1 + 0x41);
        pbVar12 = (byte *)(param_1 + 0xc);
        uVar39 = 8 - uVar38;
        pbVar37 = (byte *)((int)param_1 + 0x3f);
        bVar6 = *(byte *)(uVar30 + 0x801e6ee5);
        iVar24 = iVar31 + local_5c;
        do {
          pbVar17 = (byte *)(iVar31 + local_5c);
          if (uVar38 == 0) {
            if (-2 < iVar7) {
              pbVar11 = pbVar37;
              if (2 < uVar15 - 1) {
                uVar20 = 0;
                do {
                  iVar26 = iVar24 + uVar20;
                  pbVar37[uVar20] = *(byte *)(iVar24 + uVar20);
                  uVar16 = uVar20 + 4;
                  pbVar37[uVar20 + 1] = *(byte *)(iVar26 + 1);
                  pbVar37[uVar20 + 2] = *(byte *)(iVar26 + 2);
                  pbVar37[uVar20 + 3] = *(byte *)(iVar26 + 3);
                  uVar20 = uVar16;
                } while ((uVar15 & 0xfffffffc) != uVar16);
                pbVar11 = pbVar37 + uVar16;
                pbVar17 = (byte *)(iVar24 + uVar16);
              }
              if (((uVar22 != 0) && (*pbVar11 = *pbVar17, uVar22 != 1)) &&
                 (pbVar11[1] = pbVar17[1], uVar22 != 2)) {
                pbVar11[2] = pbVar17[2];
              }
            }
          }
          else if (-2 < iVar7) {
            bVar28 = *(byte *)(uVar38 + 0x8023d194);
            bVar5 = *(byte *)(uVar38 + 0x801e6ee5);
            if (uVar15 - 1 < 3) {
              uVar20 = 0;
              pbVar11 = pbVar37;
            }
            else {
              uVar20 = 0;
              uVar16 = 0;
              do {
                bVar3 = *(byte *)(iVar24 + uVar16);
                iVar26 = iVar24 + uVar16;
                pbVar37[uVar16] =
                     (byte)(uVar20 << (uVar39 & 0xff)) & bVar5 | bVar3 >> uVar38 & bVar28;
                bVar2 = *(byte *)(iVar26 + 1);
                uVar18 = uVar16 + 4;
                pbVar37[uVar16 + 1] = bVar3 << (uVar39 & 0xff) & bVar5 | bVar2 >> uVar38 & bVar28;
                bVar3 = *(byte *)(iVar26 + 2);
                pbVar37[uVar16 + 2] = bVar2 << (uVar39 & 0xff) & bVar5 | bVar3 >> uVar38 & bVar28;
                uVar20 = (uint)*(byte *)(iVar26 + 3);
                pbVar37[uVar16 + 3] =
                     bVar3 << (uVar39 & 0xff) & bVar5 | *(byte *)(iVar26 + 3) >> uVar38 & bVar28;
                uVar16 = uVar18;
              } while ((uVar15 & 0xfffffffc) != uVar18);
              pbVar17 = (byte *)(uVar18 + iVar24);
              pbVar11 = pbVar37 + uVar18;
            }
            if (uVar22 != 0) {
              bVar2 = *pbVar17;
              *pbVar11 = (byte)(uVar20 << (uVar39 & 0xff)) & bVar5 | bVar2 >> uVar38 & bVar28;
              if (uVar22 != 1) {
                bVar3 = pbVar17[1];
                pbVar11[1] = bVar3 >> uVar38 & bVar28 | bVar2 << (uVar39 & 0xff) & bVar5;
                if (uVar22 != 2) {
                  pbVar11[2] = bVar28 & pbVar17[2] >> uVar38 | bVar5 & bVar3 << (uVar39 & 0xff);
                }
              }
            }
          }
          if (param_1[0x19] == 0x1000000) {
            if (param_1[0x1a] == 0x1000000) {
              if (-1 < iVar7) {
                thunk_EXT_FUN_0000f83a(pbVar14,uVar25,0xff);
              }
            }
            else if (-1 < iVar7) {
              iVar26 = iVar7;
              pbVar17 = pbVar14;
              pbVar11 = pbVar37;
              if (((uVar8 != 0) &&
                  (*pbVar14 = *pbVar37, iVar26 = iVar7 + -1, pbVar17 = pbVar9, pbVar11 = pbVar21,
                  uVar8 != 1)) &&
                 (*pbVar9 = *pbVar21, iVar26 = iVar7 + -2, pbVar17 = pbVar12, pbVar11 = pbVar10,
                 uVar8 != 2)) {
                *pbVar12 = *pbVar10;
                iVar26 = iVar7 + -3;
                pbVar17 = (byte *)((int)param_1 + 0x31);
                pbVar11 = (byte *)((int)param_1 + 0x42);
              }
              if (2 < uVar4) {
                iVar26 = iVar26 + 4;
                pbVar17 = pbVar17 + -4;
                pbVar11 = pbVar11 + -4;
                do {
                  iVar26 = iVar26 + -4;
                  pbVar17[4] = pbVar11[4];
                  pbVar17[5] = pbVar11[5];
                  pbVar17[6] = pbVar11[6];
                  pbVar17[7] = pbVar11[7];
                  pbVar17 = pbVar17 + 4;
                  pbVar11 = pbVar11 + 4;
                } while (3 < iVar26);
              }
            }
          }
          else if (param_1[0x1a] == 0x1000000) {
            if (-1 < iVar7) {
              iVar26 = iVar7;
              pbVar17 = pbVar14;
              pbVar11 = pbVar37;
              if (((uVar8 != 0) &&
                  (*pbVar14 = ~*pbVar37, iVar26 = iVar7 + -1, pbVar17 = pbVar9, pbVar11 = pbVar21,
                  uVar8 != 1)) &&
                 (*pbVar9 = ~*pbVar21, iVar26 = iVar7 + -2, pbVar17 = pbVar12, pbVar11 = pbVar10,
                 uVar8 != 2)) {
                *pbVar12 = ~*pbVar10;
                iVar26 = iVar7 + -3;
                pbVar17 = (byte *)((int)param_1 + 0x31);
                pbVar11 = (byte *)((int)param_1 + 0x42);
              }
              if (2 < uVar4) {
                iVar26 = iVar26 + 4;
                pbVar17 = pbVar17 + -4;
                pbVar11 = pbVar11 + -4;
                do {
                  iVar26 = iVar26 + -4;
                  pbVar17[4] = ~pbVar11[4];
                  pbVar17[5] = ~pbVar11[5];
                  pbVar17[6] = ~pbVar11[6];
                  pbVar17[7] = ~pbVar11[7];
                  pbVar17 = pbVar17 + 4;
                  pbVar11 = pbVar11 + 4;
                } while (3 < iVar26);
              }
            }
          }
          else if (-1 < iVar7) {
            thunk_EXT_FUN_0000f85a(pbVar14,uVar25);
          }
          if ((int)uVar29 < 8) {
            bVar5 = (*(byte *)((int)uVar29 % 8 + -0x7fdc2e6c) | bVar6) & *local_44;
            bVar28 = *pbVar34 & *(byte *)(uVar30 + 0x8023d194);
            pbVar11 = local_44;
            pbVar17 = (byte *)((int)uVar29 % 8 + -0x7fe1911b);
LAB_6803eae0:
            *pbVar11 = *pbVar17 & bVar28 | bVar5;
          }
          else {
            pbVar11 = local_44 + 1;
            *local_44 = *pbVar34 & *(byte *)(uVar30 + 0x8023d194) | *local_44 & bVar6;
            pbVar17 = pbVar34 + 1;
            if (0xf < (int)uVar29) {
              iVar19 = 0;
              iVar26 = 0;
              do {
                iVar13 = iVar26;
                local_44[iVar13 + 1] = pbVar34[iVar13 + 1];
                if (iVar33 + iVar19 < 2) {
                  pbVar11 = pbVar11 + 1;
                  pbVar17 = pbVar34 + iVar13 + 2;
                  goto joined_r0x6803ee58;
                }
                local_44[iVar13 + 2] = pbVar34[iVar13 + 2];
                if (iVar33 + -2 == iVar13) {
                  pbVar11 = pbVar11 + 2;
                  pbVar17 = pbVar34 + iVar13 + 3;
                  goto joined_r0x6803ee58;
                }
                local_44[iVar13 + 3] = pbVar34[iVar13 + 3];
                if (iVar33 + iVar19 < 4) {
                  pbVar11 = pbVar11 + 3;
                  pbVar17 = pbVar34 + iVar13 + 4;
                  goto joined_r0x6803ee58;
                }
                pbVar11 = pbVar11 + 4;
                iVar19 = iVar19 + -4;
                local_44[iVar13 + 4] = pbVar34[iVar13 + 4];
                iVar26 = iVar13 + 4;
              } while (iVar33 != iVar13 + 4);
              pbVar17 = pbVar34 + iVar13 + 5;
              pbVar11 = local_44 + iVar13 + 5;
            }
joined_r0x6803ee58:
            if (uVar41 != 0) {
              bVar5 = *pbVar11 & *(byte *)(uVar41 + 0x8023d194);
              bVar28 = *(byte *)(uVar41 + 0x801e6ee5);
              goto LAB_6803eae0;
            }
          }
          iVar26 = iVar23 + -1;
          local_44 = local_44 + iVar32;
          iVar31 = iVar31 + iVar7;
          iVar24 = iVar24 + iVar7;
          bVar1 = 0 < iVar23;
          iVar23 = iVar26;
        } while (iVar26 != 0 && bVar1);
      }
    }
  }
  FUN_68087780(param_1[1],&local_34);
  return;
}

