// FUN_680435e8 @ 0x680435e8 (1300 bytes)

void FUN_680435e8(int *param_1,uint param_2,int param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  byte bVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined1 auStack_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  if ((((int)param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x04')) {
    iVar4 = *param_4;
    local_30 = param_3;
    if (iVar4 == 0) {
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
    uVar16 = param_1[2];
    iVar29 = (int)(short)param_4[1];
    iVar5 = (int)*(short *)(param_1[1] + 0xc);
    if ((int)param_2 < (int)uVar16) {
      param_2 = uVar16 - param_2;
      if (iVar29 <= (int)param_2) {
        return;
      }
      iVar29 = iVar29 - param_2;
      iVar6 = (int)param_2 >> 1;
      uVar27 = param_2 & 1;
      param_2 = uVar16;
    }
    else {
      uVar27 = 0;
      iVar6 = 0;
    }
    iVar17 = (param_1[4] - param_2) + 1;
    iVar21 = (param_1[5] - param_3) + 1;
    if (iVar17 < iVar29) {
      iVar29 = iVar17;
    }
    iVar17 = (int)*(short *)((int)param_4 + 6);
    if (iVar21 < *(short *)((int)param_4 + 6)) {
      iVar17 = iVar21;
    }
    uVar3 = *(ushort *)(param_4 + 2);
    uVar16 = (uint)(short)uVar3;
    local_2c = param_2 + iVar29 + -1;
    local_28 = param_3 + iVar17 + -1;
    iVar21 = param_1[3];
    if (param_3 < iVar21) {
      iVar17 = iVar17 - (iVar21 - param_3);
      if (iVar17 < 0) {
        return;
      }
      iVar4 = (iVar21 - param_3) * uVar16 + iVar4;
      param_3 = iVar21;
    }
    pbVar11 = (byte *)((int)param_1 + 0x2e);
    uVar12 = param_2 & 1;
    pbVar7 = pbVar11;
    if (uVar12 == 0) {
      pbVar7 = (byte *)((int)param_1 + 0x2f);
    }
    if (uVar27 == 0) {
      pbVar7 = pbVar11;
    }
    if (0 < iVar17) {
      uVar22 = iVar29 + uVar12;
      uVar8 = uVar22 & 1;
      pbVar26 = (byte *)(param_3 * iVar5 + ((int)param_2 >> 1) + *(int *)(param_1[1] + 4));
      uVar27 = uVar12 ^ uVar27;
      pbVar9 = (byte *)(uVar12 + 0x8023d1a2);
      iVar29 = (int)(uVar22 - 2) >> 1;
      if (uVar27 == 0) {
        uVar27 = uVar16 & 3;
        bVar2 = *(byte *)(uVar12 + 0x802175d8);
        iVar21 = iVar4 + iVar6;
        iVar17 = iVar17 + -1;
        do {
          if (0 < (int)uVar16) {
            if (uVar16 - 1 < 3) {
              pbVar18 = (byte *)(iVar4 + iVar6);
              pbVar15 = pbVar11;
            }
            else {
              uVar12 = 0;
              do {
                iVar25 = iVar21 + uVar12;
                pbVar11[uVar12] = *(byte *)(iVar21 + uVar12);
                uVar28 = uVar12 + 4;
                pbVar11[uVar12 + 1] = *(byte *)(iVar25 + 1);
                pbVar11[uVar12 + 2] = *(byte *)(iVar25 + 2);
                pbVar11[uVar12 + 3] = *(byte *)(iVar25 + 3);
                uVar12 = uVar28;
              } while ((uVar16 & 0xfffffffc) != uVar28);
              pbVar18 = (byte *)(uVar28 + iVar21);
              pbVar15 = pbVar11 + uVar28;
            }
            if (((uVar27 != 0) && (*pbVar15 = *pbVar18, uVar27 != 1)) &&
               (pbVar15[1] = pbVar18[1], uVar27 != 2)) {
              pbVar15[2] = pbVar18[2];
            }
          }
          if ((int)uVar22 < 2) {
            bVar24 = *pbVar7;
            bVar10 = *pbVar26 & (*(byte *)(uVar8 + 0x8023d1a2) | bVar2);
            pbVar15 = pbVar9;
            pbVar18 = pbVar26;
LAB_680439c2:
            *pbVar18 = *pbVar15 & bVar24 | bVar10;
          }
          else {
            pbVar18 = pbVar26 + 1;
            *pbVar26 = *pbVar26 & bVar2 | *pbVar7 & *pbVar9;
            pbVar15 = pbVar7 + 1;
            if (3 < (int)uVar22) {
              iVar13 = 0;
              iVar25 = 0;
              do {
                iVar14 = iVar25;
                pbVar26[iVar14 + 1] = pbVar7[iVar14 + 1];
                if (iVar29 + iVar13 < 2) {
                  pbVar18 = pbVar18 + 1;
                  pbVar15 = pbVar7 + iVar14 + 2;
                  goto joined_r0x68043ad0;
                }
                pbVar26[iVar14 + 2] = pbVar7[iVar14 + 2];
                if (iVar29 + -2 == iVar14) {
                  pbVar18 = pbVar18 + 2;
                  pbVar15 = pbVar7 + iVar14 + 3;
                  goto joined_r0x68043ad0;
                }
                pbVar26[iVar14 + 3] = pbVar7[iVar14 + 3];
                if (iVar29 + iVar13 < 4) {
                  pbVar18 = pbVar18 + 3;
                  pbVar15 = pbVar7 + iVar14 + 4;
                  goto joined_r0x68043ad0;
                }
                pbVar18 = pbVar18 + 4;
                iVar13 = iVar13 + -4;
                pbVar26[iVar14 + 4] = pbVar7[iVar14 + 4];
                iVar25 = iVar14 + 4;
              } while (iVar29 != iVar14 + 4);
              pbVar18 = pbVar26 + iVar14 + 5;
              pbVar15 = pbVar7 + iVar14 + 5;
            }
joined_r0x68043ad0:
            if (uVar8 != 0) {
              bVar24 = 0xf0;
              bVar10 = *pbVar18 & 0xf;
              goto LAB_680439c2;
            }
          }
          pbVar26 = pbVar26 + iVar5;
          iVar4 = iVar4 + uVar16;
          iVar21 = iVar21 + uVar16;
          bVar1 = 0 < iVar17;
          iVar17 = iVar17 + -1;
        } while (bVar1);
      }
      else {
        uVar28 = uVar27 * -4 + 8;
        iVar21 = uVar27 << 2;
        uVar27 = uVar16 + 1 & 3;
        bVar2 = *(byte *)(uVar12 + 0x802175d8);
        iVar25 = iVar4 + iVar6;
        iVar17 = iVar17 + -1;
        do {
          if (-1 < (int)uVar16) {
            if (uVar3 < 3) {
              uVar12 = 0;
              pbVar18 = (byte *)(iVar4 + iVar6);
              pbVar15 = pbVar11;
            }
            else {
              uVar12 = 0;
              uVar19 = 0;
              do {
                bVar10 = *(byte *)(iVar25 + uVar19);
                iVar13 = iVar25 + uVar19;
                pbVar11[uVar19] = (byte)(uVar12 << (uVar28 & 0xff)) & 0xf0 | bVar10 >> iVar21;
                bVar24 = *(byte *)(iVar13 + 1);
                uVar20 = uVar19 + 4;
                pbVar11[uVar19 + 1] = bVar10 << (uVar28 & 0xff) & 0xf0 | bVar24 >> iVar21;
                bVar10 = *(byte *)(iVar13 + 2);
                pbVar11[uVar19 + 2] = bVar24 << (uVar28 & 0xff) & 0xf0 | bVar10 >> iVar21;
                uVar12 = (uint)*(byte *)(iVar13 + 3);
                pbVar11[uVar19 + 3] =
                     bVar10 << (uVar28 & 0xff) & 0xf0 | *(byte *)(iVar13 + 3) >> iVar21;
                uVar19 = uVar20;
              } while ((uVar16 + 1 & 0xfffffffc) != uVar20);
              pbVar18 = (byte *)(uVar20 + iVar25);
              pbVar15 = pbVar11 + uVar20;
            }
            if (uVar27 != 0) {
              bVar24 = *pbVar18;
              *pbVar15 = bVar24 >> iVar21 | (byte)(uVar12 << (uVar28 & 0xff)) & 0xf0;
              if (uVar27 != 1) {
                bVar10 = pbVar18[1];
                pbVar15[1] = bVar10 >> iVar21 | bVar24 << (uVar28 & 0xff) & 0xf0;
                if (uVar27 != 2) {
                  pbVar15[2] = pbVar18[2] >> iVar21 | bVar10 << (uVar28 & 0xff) & 0xf0;
                }
              }
            }
          }
          if ((int)uVar22 < 2) {
            bVar10 = *pbVar26 & (*(byte *)(uVar8 + 0x8023d1a2) | bVar2);
            bVar24 = *pbVar7;
            pbVar15 = pbVar9;
            pbVar18 = pbVar26;
LAB_680437ba:
            *pbVar18 = *pbVar15 & bVar24 | bVar10;
          }
          else {
            pbVar18 = pbVar26 + 1;
            *pbVar26 = *pbVar7 & *pbVar9 | *pbVar26 & bVar2;
            pbVar15 = pbVar7 + 1;
            if (3 < (int)uVar22) {
              iVar14 = 0;
              iVar13 = 0;
              do {
                iVar23 = iVar13;
                pbVar26[iVar23 + 1] = pbVar7[iVar23 + 1];
                if (iVar29 + iVar14 < 2) {
                  pbVar18 = pbVar18 + 1;
                  pbVar15 = pbVar7 + iVar23 + 2;
                  goto joined_r0x68043946;
                }
                pbVar26[iVar23 + 2] = pbVar7[iVar23 + 2];
                if (iVar29 + -2 == iVar23) {
                  pbVar18 = pbVar18 + 2;
                  pbVar15 = pbVar7 + iVar23 + 3;
                  goto joined_r0x68043946;
                }
                pbVar26[iVar23 + 3] = pbVar7[iVar23 + 3];
                if (iVar29 + iVar14 < 4) {
                  pbVar18 = pbVar18 + 3;
                  pbVar15 = pbVar7 + iVar23 + 4;
                  goto joined_r0x68043946;
                }
                pbVar18 = pbVar18 + 4;
                iVar14 = iVar14 + -4;
                pbVar26[iVar23 + 4] = pbVar7[iVar23 + 4];
                iVar13 = iVar23 + 4;
              } while (iVar29 != iVar23 + 4);
              pbVar18 = pbVar26 + iVar23 + 5;
              pbVar15 = pbVar7 + iVar23 + 5;
            }
joined_r0x68043946:
            if (uVar8 != 0) {
              bVar24 = 0xf0;
              bVar10 = *pbVar18 & 0xf;
              goto LAB_680437ba;
            }
          }
          pbVar26 = pbVar26 + iVar5;
          iVar4 = iVar4 + uVar16;
          iVar25 = iVar25 + uVar16;
          bVar1 = 0 < iVar17;
          iVar17 = iVar17 + -1;
        } while (bVar1);
      }
    }
    local_34 = param_2;
    FUN_68087780(param_1[1],&local_34);
  }
  return;
}

