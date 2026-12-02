// FUN_680406a8 @ 0x680406a8 (3872 bytes)

/* WARNING: Possible PIC construction at 0x68040720: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x68040724) */

void FUN_680406a8(int *param_1,uint param_2,uint param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  int iVar26;
  undefined1 *puVar27;
  byte bVar28;
  int *piVar29;
  uint uVar30;
  byte bVar31;
  int *unaff_r4;
  int iVar32;
  uint uVar33;
  uint unaff_r5;
  byte bVar34;
  int *unaff_r6;
  uint uVar35;
  int iVar36;
  byte *pbVar37;
  uint uVar38;
  uint unaff_r7;
  int iVar39;
  int iVar40;
  undefined1 *puVar41;
  int *unaff_r8;
  byte *pbVar42;
  int iVar43;
  uint uVar44;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  char *pcVar45;
  undefined4 unaff_r11;
  uint uVar46;
  int iVar47;
  byte *pbVar48;
  undefined4 unaff_lr;
  int iVar49;
  uint uVar50;
  byte *pbStack_68;
  byte *pbStack_64;
  byte *pbStack_5c;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  byte *pbStack_44;
  byte *pbStack_40;
  undefined1 auStack_3c [8];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  
  bVar28 = *(byte *)((int)param_4 + 10);
  uStack_34 = param_2;
  uStack_30 = param_3;
  if (bVar28 < 2) {
    if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) < '\x02')) {
      iStack_48 = *param_4;
      if (iStack_48 == 0) {
        uStack_2c = (int)(short)param_4[1] + param_2 + -1;
        iStack_28 = param_3 + (int)*(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&uStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&uStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      uVar35 = param_1[2];
      iVar8 = (int)*(short *)(param_1[1] + 0xc);
      iVar43 = (int)(short)param_4[1];
      if ((int)param_2 < (int)uVar35) {
        param_2 = uVar35 - param_2;
        if (iVar43 <= (int)param_2) {
          return;
        }
        iVar43 = iVar43 - param_2;
        pbStack_5c = (byte *)((int)param_2 >> 2);
        uVar18 = param_2 & 3;
        param_2 = uVar35;
      }
      else {
        uVar18 = 0;
        pbStack_5c = (byte *)0x0;
      }
      iVar49 = (param_1[4] - param_2) + 1;
      iVar47 = (param_1[5] - param_3) + 1;
      if (iVar49 < iVar43) {
        iVar43 = iVar49;
      }
      iVar49 = (int)*(short *)((int)param_4 + 6);
      if (iVar47 < *(short *)((int)param_4 + 6)) {
        iVar49 = iVar47;
      }
      uStack_2c = param_2 + iVar43 + -1;
      iStack_28 = param_3 + iVar49 + -1;
      uVar35 = param_1[3];
      iVar47 = (int)(short)param_4[2];
      if ((int)param_3 < (int)uVar35) {
        iVar49 = iVar49 - (uVar35 - param_3);
        if (iVar49 < 0) {
          return;
        }
        iStack_48 = (uVar35 - param_3) * iVar47 + iStack_48;
        param_3 = uVar35;
      }
      uVar20 = param_2 & 3;
      uVar35 = iVar43 + uVar20;
      iVar36 = iVar47 * 2;
      pbStack_40 = (byte *)(param_3 * iVar8 + ((int)param_2 >> 2) + *(int *)(param_1[1] + 4));
      iVar32 = param_1[0x26];
      iVar43 = (int)(uVar35 - 4) >> 2;
      if (param_1[0x25] < 0) {
        if (iVar32 < 0) {
          return;
        }
        pbVar37 = (byte *)((int)param_1 + 0x2e);
        uVar30 = uVar20;
        pbStack_68 = pbVar37;
        if ((uVar18 != 0) && (uVar18 = (uVar20 + 4) - uVar18, uVar30 = uVar18 & 3, uVar18 < 4)) {
          pbStack_68 = (byte *)((int)param_1 + 0x2f);
        }
        if (0 < iVar49) {
          iVar32 = *(int *)((iVar32 + -0x100000f) * 4 + -0x7fe1b038);
          pbVar19 = (byte *)((int)param_1 + 0x4f);
          uVar18 = 1;
          pbVar48 = (byte *)((int)param_1 + 0x71);
          if (-1 < iVar47) {
            uVar18 = iVar47 + 2;
          }
          uVar50 = uVar18 & 3;
          bVar28 = *(byte *)(uVar20 + 0x8020b220);
          bVar31 = *(byte *)(uVar20 + 0x8023d19d);
          uVar20 = uVar35 & 3;
          pbVar42 = pbStack_68 + 1;
          uVar9 = 8 - uVar30;
          iVar17 = iStack_48 + (int)pbStack_5c;
          do {
            pbVar10 = (byte *)((int)pbStack_5c + iStack_48);
            if (uVar30 == 0) {
              if (-2 < iVar47) {
                pbVar15 = pbVar19;
                if (2 < uVar18 - 1) {
                  uVar11 = 0;
                  do {
                    iVar39 = iVar17 + uVar11;
                    pbVar19[uVar11] = *(byte *)(iVar17 + uVar11);
                    uVar21 = uVar11 + 4;
                    pbVar19[uVar11 + 1] = *(byte *)(iVar39 + 1);
                    pbVar19[uVar11 + 2] = *(byte *)(iVar39 + 2);
                    pbVar19[uVar11 + 3] = *(byte *)(iVar39 + 3);
                    uVar11 = uVar21;
                  } while ((uVar18 & 0xfffffffc) != uVar21);
                  pbVar15 = pbVar19 + uVar21;
                  pbVar10 = (byte *)(uVar21 + iVar17);
                }
                if (((uVar50 != 0) && (*pbVar15 = *pbVar10, uVar50 != 1)) &&
                   (pbVar15[1] = pbVar10[1], uVar50 != 2)) {
                  pbVar15[2] = pbVar10[2];
                }
              }
            }
            else if (-2 < iVar47) {
              bVar34 = *(byte *)(uVar30 + 0x8023d194);
              bVar2 = *(byte *)(uVar30 + 0x801e6eee);
              if (uVar18 - 1 < 3) {
                uVar21 = 0;
                pbVar15 = pbVar19;
              }
              else {
                uVar21 = 0;
                uVar11 = 0;
                do {
                  bVar3 = *(byte *)(iVar17 + uVar11);
                  iVar39 = iVar17 + uVar11;
                  pbVar19[uVar11] =
                       (byte)(uVar21 << (uVar9 & 0xff)) & bVar2 | bVar3 >> uVar30 & bVar34;
                  bVar1 = *(byte *)(iVar39 + 1);
                  uVar22 = uVar11 + 4;
                  pbVar19[uVar11 + 1] = bVar3 << (uVar9 & 0xff) & bVar2 | bVar1 >> uVar30 & bVar34;
                  bVar3 = *(byte *)(iVar39 + 2);
                  pbVar19[uVar11 + 2] = bVar1 << (uVar9 & 0xff) & bVar2 | bVar3 >> uVar30 & bVar34;
                  uVar21 = (uint)*(byte *)(iVar39 + 3);
                  pbVar19[uVar11 + 3] =
                       bVar3 << (uVar9 & 0xff) & bVar2 | *(byte *)(iVar39 + 3) >> uVar30 & bVar34;
                  uVar11 = uVar22;
                } while ((uVar18 & 0xfffffffc) != uVar22);
                pbVar15 = pbVar19 + uVar22;
                pbVar10 = (byte *)(uVar22 + iVar17);
              }
              if (uVar50 != 0) {
                bVar1 = *pbVar10;
                *pbVar15 = bVar1 >> uVar30 & bVar34 | (byte)(uVar21 << (uVar9 & 0xff)) & bVar2;
                if (uVar50 != 1) {
                  bVar3 = pbVar10[1];
                  pbVar15[1] = bVar3 >> uVar30 & bVar34 | bVar1 << (uVar9 & 0xff) & bVar2;
                  if (uVar50 != 2) {
                    pbVar15[2] = pbVar10[2] >> uVar30 & bVar34 | bVar3 << (uVar9 & 0xff) & bVar2;
                  }
                }
              }
            }
            if (-1 < iVar47) {
              uVar11 = (uint)*pbVar19;
              bVar7 = true;
              pbVar10 = (byte *)(param_1 + 0x14);
              pbVar15 = pbVar37;
              iVar39 = iVar36 + 1;
              do {
                if (bVar7) {
                  uVar21 = uVar11 >> 4;
                  pbVar24 = pbVar10;
                }
                else {
                  uVar21 = uVar11 & 0xf;
                  pbVar24 = pbVar10 + 1;
                  uVar11 = (uint)*pbVar10;
                }
                bVar34 = *(byte *)(uVar21 + 0x801d90ac);
                iVar39 = iVar39 + -1;
                bVar7 = (bool)(bVar7 ^ 1);
                *pbVar15 = *(byte *)(iVar32 + uVar21);
                pbVar15[0x42] = ~bVar34;
                pbVar10 = pbVar24;
                pbVar15 = pbVar15 + 1;
              } while (0 < iVar39);
            }
            *pbStack_40 = *pbStack_68 & ~*(byte *)(param_1 + 0x1c) & bVar31 |
                          *pbStack_40 & (bVar28 | *(byte *)(param_1 + 0x1c));
            if (3 < (int)uVar35) {
              pbVar10 = pbVar48;
              pbVar15 = pbVar42;
              pbVar24 = pbStack_40;
              if (7 < (int)uVar35) {
                iVar39 = iVar43 + 1;
                iVar40 = 0;
                do {
                  iVar39 = iVar39 + -1;
                  iVar26 = iVar40 + 1;
                  pbStack_40[iVar40 + 1] =
                       pbVar42[iVar40] & ~pbVar48[iVar40] | pbStack_40[iVar40 + 1] & pbVar48[iVar40]
                  ;
                  iVar40 = iVar26;
                } while (1 < iVar39);
                pbVar10 = pbVar48 + iVar26;
                pbVar15 = pbVar42 + iVar26;
                pbVar24 = pbStack_40 + iVar26;
              }
              if (uVar20 != 0) {
                pbVar24[1] = *pbVar15 & ~*pbVar10 & *(byte *)(uVar20 + 0x8020b220) |
                             (*(byte *)(uVar20 + 0x8023d19d) | *pbVar10) & pbVar24[1];
              }
            }
            pbStack_40 = pbStack_40 + iVar8;
            iVar39 = iVar49 + -1;
            iStack_48 = iStack_48 + iVar47;
            iVar17 = iVar17 + iVar47;
            bVar7 = 0 < iVar49;
            iVar49 = iVar39;
          } while (iVar39 != 0 && bVar7);
        }
      }
      else {
        iVar17 = *(int *)(&LAB_680415b4 + (param_1[0x25] + -0x100000f) * 4);
        if (iVar32 < 0) {
          pbVar37 = (byte *)((int)param_1 + 0x2e);
          uVar30 = uVar20;
          pbStack_64 = pbVar37;
          if ((uVar18 != 0) && (uVar18 = (uVar20 + 4) - uVar18, uVar30 = uVar18 & 3, uVar18 < 4)) {
            pbStack_64 = (byte *)((int)param_1 + 0x2f);
          }
          if (0 < iVar49) {
            pbVar48 = (byte *)((int)param_1 + 0x4f);
            pbVar19 = (byte *)((int)param_1 + 0x71);
            uVar18 = 1;
            if (-1 < iVar47) {
              uVar18 = iVar47 + 2;
            }
            uVar50 = uVar35 & 3;
            uVar9 = uVar18 & 3;
            bVar28 = *(byte *)(uVar20 + 0x8020b220);
            bVar31 = *(byte *)(uVar20 + 0x8023d19d);
            pbVar42 = pbStack_64 + 1;
            uVar20 = 8 - uVar30;
            iVar32 = iStack_48 + (int)pbStack_5c;
            do {
              pbVar10 = (byte *)((int)pbStack_5c + iStack_48);
              if (uVar30 == 0) {
                if (-2 < iVar47) {
                  pbVar15 = pbVar48;
                  if (2 < uVar18 - 1) {
                    uVar11 = 0;
                    do {
                      iVar39 = iVar32 + uVar11;
                      pbVar48[uVar11] = *(byte *)(iVar32 + uVar11);
                      uVar21 = uVar11 + 4;
                      pbVar48[uVar11 + 1] = *(byte *)(iVar39 + 1);
                      pbVar48[uVar11 + 2] = *(byte *)(iVar39 + 2);
                      pbVar48[uVar11 + 3] = *(byte *)(iVar39 + 3);
                      uVar11 = uVar21;
                    } while ((uVar18 & 0xfffffffc) != uVar21);
                    pbVar15 = pbVar48 + uVar21;
                    pbVar10 = (byte *)(uVar21 + iVar32);
                  }
                  if (((uVar9 != 0) && (*pbVar15 = *pbVar10, uVar9 != 1)) &&
                     (pbVar15[1] = pbVar10[1], uVar9 != 2)) {
                    pbVar15[2] = pbVar10[2];
                  }
                }
              }
              else if (-2 < iVar47) {
                bVar34 = *(byte *)(uVar30 + 0x8023d194);
                bVar2 = *(byte *)(uVar30 + 0x801e6eee);
                if (uVar18 - 1 < 3) {
                  uVar21 = 0;
                  pbVar15 = pbVar48;
                }
                else {
                  uVar21 = 0;
                  uVar11 = 0;
                  do {
                    bVar3 = *(byte *)(iVar32 + uVar11);
                    iVar39 = iVar32 + uVar11;
                    pbVar48[uVar11] =
                         bVar3 >> uVar30 & bVar34 | (byte)(uVar21 << (uVar20 & 0xff)) & bVar2;
                    bVar1 = *(byte *)(iVar39 + 1);
                    uVar22 = uVar11 + 4;
                    pbVar48[uVar11 + 1] =
                         bVar1 >> uVar30 & bVar34 | bVar3 << (uVar20 & 0xff) & bVar2;
                    bVar3 = *(byte *)(iVar39 + 2);
                    pbVar48[uVar11 + 2] =
                         bVar1 << (uVar20 & 0xff) & bVar2 | bVar3 >> uVar30 & bVar34;
                    uVar21 = (uint)*(byte *)(iVar39 + 3);
                    pbVar48[uVar11 + 3] =
                         *(byte *)(iVar39 + 3) >> uVar30 & bVar34 | bVar3 << (uVar20 & 0xff) & bVar2
                    ;
                    uVar11 = uVar22;
                  } while ((uVar18 & 0xfffffffc) != uVar22);
                  pbVar15 = pbVar48 + uVar22;
                  pbVar10 = (byte *)(uVar22 + iVar32);
                }
                if (uVar9 != 0) {
                  bVar1 = *pbVar10;
                  *pbVar15 = bVar1 >> uVar30 & bVar34 | (byte)(uVar21 << (uVar20 & 0xff)) & bVar2;
                  if (uVar9 != 1) {
                    bVar3 = pbVar10[1];
                    pbVar15[1] = bVar3 >> uVar30 & bVar34 | bVar1 << (uVar20 & 0xff) & bVar2;
                    if (uVar9 != 2) {
                      pbVar15[2] = pbVar10[2] >> uVar30 & bVar34 | bVar3 << (uVar20 & 0xff) & bVar2;
                    }
                  }
                }
              }
              if (-1 < iVar47) {
                uVar11 = (uint)*pbVar48;
                bVar7 = true;
                pbVar10 = pbVar37;
                iVar39 = iVar36 + 1;
                pbVar15 = (byte *)(param_1 + 0x14);
                do {
                  if (bVar7) {
                    uVar21 = uVar11 >> 4;
                    pbVar24 = pbVar15;
                  }
                  else {
                    uVar21 = uVar11 & 0xf;
                    pbVar24 = pbVar15 + 1;
                    uVar11 = (uint)*pbVar15;
                  }
                  iVar39 = iVar39 + -1;
                  *pbVar10 = *(byte *)(iVar17 + uVar21);
                  bVar7 = (bool)(bVar7 ^ 1);
                  pbVar10[0x42] = *(byte *)(uVar21 + 0x801d90ac);
                  pbVar10 = pbVar10 + 1;
                  pbVar15 = pbVar24;
                } while (0 < iVar39);
              }
              *pbStack_40 = *pbStack_64 & ~*(byte *)(param_1 + 0x1c) & bVar31 |
                            *pbStack_40 & (bVar28 | *(byte *)(param_1 + 0x1c));
              if (3 < (int)uVar35) {
                pbVar10 = pbVar19;
                pbVar15 = pbVar42;
                pbVar24 = pbStack_40;
                if (7 < (int)uVar35) {
                  iVar39 = iVar43 + 1;
                  iVar40 = 0;
                  do {
                    iVar39 = iVar39 + -1;
                    iVar26 = iVar40 + 1;
                    pbStack_40[iVar40 + 1] =
                         pbVar42[iVar40] & ~pbVar19[iVar40] |
                         pbStack_40[iVar40 + 1] & pbVar19[iVar40];
                    iVar40 = iVar26;
                  } while (1 < iVar39);
                  pbVar10 = pbVar19 + iVar26;
                  pbVar15 = pbVar42 + iVar26;
                  pbVar24 = pbStack_40 + iVar26;
                }
                if (uVar50 != 0) {
                  pbVar24[1] = *pbVar15 & ~*pbVar10 & *(byte *)(uVar50 + 0x8020b220) |
                               (*(byte *)(uVar50 + 0x8023d19d) | *pbVar10) & pbVar24[1];
                }
              }
              iVar39 = iVar49 + -1;
              pbStack_40 = pbStack_40 + iVar8;
              iStack_48 = iStack_48 + iVar47;
              iVar32 = iVar32 + iVar47;
              bVar7 = 0 < iVar49;
              iVar49 = iVar39;
            } while (iVar39 != 0 && bVar7);
          }
        }
        else {
          pbVar37 = (byte *)((int)param_1 + 0x2e);
          uVar30 = uVar20;
          pbStack_44 = pbVar37;
          if ((uVar18 != 0) && (uVar18 = (uVar20 + 4) - uVar18, uVar30 = uVar18 & 3, uVar18 < 4)) {
            pbStack_44 = (byte *)((int)param_1 + 0x2f);
          }
          if (0 < iVar49) {
            iVar32 = *(int *)((iVar32 + -0x100000f) * 4 + -0x7fe1b038);
            uVar9 = uVar35 & 3;
            pbVar19 = (byte *)((int)param_1 + 0x4f);
            uVar50 = 1;
            uVar18 = 0xffffffff;
            pbVar48 = (byte *)(param_1 + 0x14);
            if (-1 < iVar47) {
              uVar50 = iVar47 + 2;
            }
            if (iVar47 < 0) {
              uVar18 = iVar36 - 1;
            }
            pbVar42 = (byte *)(uVar20 + 0x8023d19d);
            uVar11 = iVar36 - uVar18;
            bVar28 = *(byte *)(uVar20 + 0x8020b220);
            uVar20 = uVar50 & 3;
            iStack_50 = iVar49 + -1;
            if (uVar30 == 0) {
              iVar39 = iStack_48 + (int)pbStack_5c;
              do {
                if (-2 < iVar47) {
                  if (uVar50 - 1 < 3) {
                    pbVar15 = (byte *)(iStack_48 + (int)pbStack_5c);
                    pbVar10 = pbVar19;
                  }
                  else {
                    uVar30 = 0;
                    do {
                      iVar49 = iVar39 + uVar30;
                      pbVar19[uVar30] = *(byte *)(iVar39 + uVar30);
                      uVar21 = uVar30 + 4;
                      pbVar19[uVar30 + 1] = *(byte *)(iVar49 + 1);
                      pbVar19[uVar30 + 2] = *(byte *)(iVar49 + 2);
                      pbVar19[uVar30 + 3] = *(byte *)(iVar49 + 3);
                      uVar30 = uVar21;
                    } while ((uVar50 & 0xfffffffc) != uVar21);
                    pbVar10 = pbVar19 + uVar21;
                    pbVar15 = (byte *)(uVar21 + iVar39);
                  }
                  if (((uVar20 != 0) && (*pbVar10 = *pbVar15, uVar20 != 1)) &&
                     (pbVar10[1] = pbVar15[1], uVar20 != 2)) {
                    pbVar10[2] = pbVar15[2];
                  }
                }
                if (-1 < iVar47) {
                  uVar30 = (uint)*pbVar19;
                  pbVar10 = pbVar37;
                  pbVar15 = pbVar37;
                  pbVar24 = pbVar48;
                  pbVar25 = pbVar48;
                  iVar49 = -(uVar11 & 0xfffffffc);
                  if (2 < iVar36 + ~uVar18) {
                    do {
                      iVar49 = iVar49 + 4;
                      pbVar15 = pbVar10 + 4;
                      *pbVar10 = *(byte *)(iVar32 + (uVar30 >> 4)) |
                                 *(byte *)(iVar17 + (uVar30 >> 4));
                      pbVar25 = pbVar24 + 2;
                      uVar21 = (uint)(*pbVar24 >> 4);
                      uVar22 = *pbVar24 & 0xf;
                      pbVar10[1] = *(byte *)(iVar32 + (uVar30 & 0xf)) |
                                   *(byte *)(iVar17 + (uVar30 & 0xf));
                      pbVar10[2] = *(byte *)(iVar17 + uVar21) | *(byte *)(iVar32 + uVar21);
                      uVar30 = (uint)pbVar24[1];
                      pbVar10[3] = *(byte *)(iVar17 + uVar22) | *(byte *)(iVar32 + uVar22);
                      pbVar10 = pbVar15;
                      pbVar24 = pbVar25;
                    } while (iVar49 != 0);
                  }
                  *pbVar15 = *(byte *)(iVar32 + (uVar30 >> 4)) | *(byte *)(iVar17 + (uVar30 >> 4));
                  if ((uVar11 & 3) != 1) {
                    bVar31 = *pbVar25;
                    pbVar15[1] = *(byte *)(iVar32 + (uVar30 & 0xf)) |
                                 *(byte *)(iVar17 + (uVar30 & 0xf));
                    pbVar15[2] = *(byte *)(iVar17 + (uint)(bVar31 >> 4)) |
                                 *(byte *)(iVar32 + (uint)(bVar31 >> 4));
                  }
                }
                if ((int)uVar35 < 4) {
                  bVar31 = (*(byte *)(uVar9 + 0x8023d19d) | bVar28) & *pbStack_40;
                  pbVar10 = pbStack_44;
                  pbVar15 = pbStack_40;
                  pbVar24 = pbVar42;
LAB_680413ba:
                  *pbVar15 = *pbVar10 & *pbVar24 | bVar31;
                }
                else {
                  pbVar15 = pbStack_40 + 1;
                  *pbStack_40 = *pbStack_40 & bVar28 | *pbStack_44 & *pbVar42;
                  pbVar10 = pbStack_44 + 1;
                  if (7 < (int)uVar35) {
                    iVar40 = 0;
                    iVar49 = 0;
                    do {
                      iVar26 = iVar49;
                      pbStack_40[iVar26 + 1] = pbStack_44[iVar26 + 1];
                      if (iVar43 + iVar40 < 2) {
                        pbVar15 = pbVar15 + 1;
                        pbVar10 = pbStack_44 + iVar26 + 2;
                        goto LAB_68041588;
                      }
                      pbStack_40[iVar26 + 2] = pbStack_44[iVar26 + 2];
                      if (iVar43 + -2 == iVar26) {
                        pbVar15 = pbVar15 + 2;
                        pbVar10 = pbStack_44 + iVar26 + 3;
                        goto LAB_68041588;
                      }
                      pbStack_40[iVar26 + 3] = pbStack_44[iVar26 + 3];
                      if (iVar43 + iVar40 < 4) {
                        pbVar15 = pbVar15 + 3;
                        pbVar10 = pbStack_44 + iVar26 + 4;
                        goto LAB_68041588;
                      }
                      pbVar15 = pbVar15 + 4;
                      iVar40 = iVar40 + -4;
                      pbStack_40[iVar26 + 4] = pbStack_44[iVar26 + 4];
                      iVar49 = iVar26 + 4;
                    } while (iVar43 != iVar26 + 4);
                    pbVar10 = pbStack_44 + iVar26 + 5;
                    pbVar15 = pbStack_40 + iVar26 + 5;
                  }
LAB_68041588:
                  if (uVar9 != 0) {
                    bVar31 = *(byte *)(uVar9 + 0x8023d19d) & *pbVar15;
                    pbVar24 = (byte *)(uVar9 + 0x8020b220);
                    goto LAB_680413ba;
                  }
                }
                pbStack_40 = pbStack_40 + iVar8;
                iStack_48 = iStack_48 + iVar47;
                iVar39 = iVar39 + iVar47;
                bVar7 = 0 < iStack_50;
                iStack_50 = iStack_50 + -1;
              } while (bVar7);
            }
            else {
              uVar21 = 8 - uVar30;
              iVar39 = iStack_48 + (int)pbStack_5c;
              do {
                if (-2 < iVar47) {
                  bVar31 = *(byte *)(uVar30 + 0x8023d194);
                  bVar34 = *(byte *)(uVar30 + 0x801e6eee);
                  if (uVar50 - 1 < 3) {
                    pbVar15 = (byte *)(iStack_48 + (int)pbStack_5c);
                    uVar22 = 0;
                    pbVar10 = pbVar19;
                  }
                  else {
                    uVar22 = 0;
                    uVar23 = 0;
                    do {
                      bVar1 = *(byte *)(iVar39 + uVar23);
                      iVar49 = iVar39 + uVar23;
                      pbVar19[uVar23] =
                           (byte)(uVar22 << (uVar21 & 0xff)) & bVar34 | bVar1 >> uVar30 & bVar31;
                      bVar2 = *(byte *)(iVar49 + 1);
                      uVar46 = uVar23 + 4;
                      pbVar19[uVar23 + 1] =
                           bVar1 << (uVar21 & 0xff) & bVar34 | bVar2 >> uVar30 & bVar31;
                      bVar1 = *(byte *)(iVar49 + 2);
                      pbVar19[uVar23 + 2] =
                           bVar2 << (uVar21 & 0xff) & bVar34 | bVar1 >> uVar30 & bVar31;
                      uVar22 = (uint)*(byte *)(iVar49 + 3);
                      pbVar19[uVar23 + 3] =
                           *(byte *)(iVar49 + 3) >> uVar30 & bVar31 |
                           bVar1 << (uVar21 & 0xff) & bVar34;
                      uVar23 = uVar46;
                    } while ((uVar50 & 0xfffffffc) != uVar46);
                    pbVar15 = (byte *)(uVar46 + iVar39);
                    pbVar10 = pbVar19 + uVar46;
                  }
                  if (uVar20 != 0) {
                    bVar2 = *pbVar15;
                    *pbVar10 = bVar2 >> uVar30 & bVar31 | (byte)(uVar22 << (uVar21 & 0xff)) & bVar34
                    ;
                    if (uVar20 != 1) {
                      bVar1 = pbVar15[1];
                      pbVar10[1] = bVar1 >> uVar30 & bVar31 | bVar2 << (uVar21 & 0xff) & bVar34;
                      if (uVar20 != 2) {
                        pbVar10[2] = pbVar15[2] >> uVar30 & bVar31 |
                                     bVar1 << (uVar21 & 0xff) & bVar34;
                      }
                    }
                  }
                }
                if (-1 < iVar47) {
                  uVar22 = (uint)*pbVar19;
                  pbVar10 = pbVar37;
                  pbVar15 = pbVar37;
                  pbVar24 = pbVar48;
                  pbVar25 = pbVar48;
                  iVar49 = -(uVar11 & 0xfffffffc);
                  if (2 < iVar36 + ~uVar18) {
                    do {
                      iVar49 = iVar49 + 4;
                      pbVar15 = pbVar10 + 4;
                      *pbVar10 = *(byte *)(iVar32 + (uVar22 >> 4)) |
                                 *(byte *)(iVar17 + (uVar22 >> 4));
                      pbVar25 = pbVar24 + 2;
                      uVar46 = (uint)(*pbVar24 >> 4);
                      uVar23 = *pbVar24 & 0xf;
                      pbVar10[1] = *(byte *)(iVar32 + (uVar22 & 0xf)) |
                                   *(byte *)(iVar17 + (uVar22 & 0xf));
                      pbVar10[2] = *(byte *)(iVar17 + uVar46) | *(byte *)(iVar32 + uVar46);
                      uVar22 = (uint)pbVar24[1];
                      pbVar10[3] = *(byte *)(iVar17 + uVar23) | *(byte *)(iVar32 + uVar23);
                      pbVar10 = pbVar15;
                      pbVar24 = pbVar25;
                    } while (iVar49 != 0);
                  }
                  *pbVar15 = *(byte *)(iVar32 + (uVar22 >> 4)) | *(byte *)(iVar17 + (uVar22 >> 4));
                  if ((uVar11 & 3) != 1) {
                    bVar31 = *pbVar25;
                    pbVar15[1] = *(byte *)(iVar32 + (uVar22 & 0xf)) |
                                 *(byte *)(iVar17 + (uVar22 & 0xf));
                    pbVar15[2] = *(byte *)(iVar17 + (uint)(bVar31 >> 4)) |
                                 *(byte *)(iVar32 + (uint)(bVar31 >> 4));
                  }
                }
                if ((int)uVar35 < 4) {
                  bVar31 = (*(byte *)(uVar9 + 0x8023d19d) | bVar28) & *pbStack_40;
                  pbVar10 = pbStack_44;
                  pbVar15 = pbStack_40;
                  pbVar24 = pbVar42;
LAB_68040a14:
                  *pbVar15 = *pbVar10 & *pbVar24 | bVar31;
                }
                else {
                  pbVar15 = pbStack_40 + 1;
                  *pbStack_40 = *pbStack_40 & bVar28 | *pbStack_44 & *pbVar42;
                  pbVar10 = pbStack_44 + 1;
                  if (7 < (int)uVar35) {
                    iVar40 = 0;
                    iVar49 = 0;
                    do {
                      iVar26 = iVar49;
                      pbStack_40[iVar26 + 1] = pbStack_44[iVar26 + 1];
                      if (iVar43 + iVar40 < 2) {
                        pbVar15 = pbVar15 + 1;
                        pbVar10 = pbStack_44 + iVar26 + 2;
                        goto LAB_68040ca4;
                      }
                      pbStack_40[iVar26 + 2] = pbStack_44[iVar26 + 2];
                      if (iVar43 + -2 == iVar26) {
                        pbVar15 = pbVar15 + 2;
                        pbVar10 = pbStack_44 + iVar26 + 3;
                        goto LAB_68040ca4;
                      }
                      pbStack_40[iVar26 + 3] = pbStack_44[iVar26 + 3];
                      if (iVar43 + iVar40 < 4) {
                        pbVar15 = pbVar15 + 3;
                        pbVar10 = pbStack_44 + iVar26 + 4;
                        goto LAB_68040ca4;
                      }
                      pbVar15 = pbVar15 + 4;
                      iVar40 = iVar40 + -4;
                      pbStack_40[iVar26 + 4] = pbStack_44[iVar26 + 4];
                      iVar49 = iVar26 + 4;
                    } while (iVar43 != iVar26 + 4);
                    pbVar15 = pbStack_40 + iVar26 + 5;
                    pbVar10 = pbStack_44 + iVar26 + 5;
                  }
LAB_68040ca4:
                  if (uVar9 != 0) {
                    bVar31 = *(byte *)(uVar9 + 0x8023d19d) & *pbVar15;
                    pbVar24 = (byte *)(uVar9 + 0x8020b220);
                    goto LAB_68040a14;
                  }
                }
                pbStack_40 = pbStack_40 + iVar8;
                iStack_48 = iStack_48 + iVar47;
                iVar39 = iVar39 + iVar47;
                bVar7 = 0 < iStack_50;
                iStack_50 = iStack_50 + -1;
              } while (bVar7);
            }
          }
        }
      }
      uStack_34 = param_2;
      FUN_68087780(param_1[1],&uStack_34);
    }
    return;
  }
  piVar29 = param_4;
  if (bVar28 == 2) {
SUB_680415c8:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x24) = unaff_r4;
    iVar43 = param_1[4];
    if ((((int)param_2 <= iVar43) && (iVar8 = param_1[5], (int)param_3 <= iVar8)) &&
       (*(char *)((int)piVar29 + 10) == '\x02')) {
      iVar47 = *piVar29;
      if (iVar47 == 0) {
        iVar43 = piVar29[1];
        *(uint *)((int)register0x00000054 + -0x34) = param_2;
        sVar4 = *(short *)((int)piVar29 + 6);
        *(uint *)((int)register0x00000054 + -0x30) = param_3;
        iVar8 = *param_1;
        *(uint *)((int)register0x00000054 + -0x2c) = (int)(short)iVar43 + param_2 + -1;
        *(uint *)((int)register0x00000054 + -0x28) = param_3 + (int)sVar4 + -1;
        (**(code **)(iVar8 + 0x24))(param_1,(undefined1 *)((int)register0x00000054 + -0x3c));
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,(undefined1 *)((int)register0x00000054 + -0x34));
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,(undefined1 *)((int)register0x00000054 + -0x34));
        (**(code **)(*param_1 + 0x1c))(param_1,(undefined1 *)((int)register0x00000054 + -0x3c));
        return;
      }
      iVar32 = param_1[1];
      uVar35 = param_1[2];
      iVar49 = (int)(short)piVar29[1];
      sVar4 = *(short *)((int)piVar29 + 6);
      *(int *)((int)register0x00000054 + -0x58) = (int)*(short *)(iVar32 + 0xc);
      if ((int)param_2 < (int)uVar35) {
        iVar17 = uVar35 - param_2;
        if (iVar49 <= iVar17) {
          return;
        }
        iVar49 = iVar49 - iVar17;
        iVar36 = (int)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1e)) >> 2;
        iVar17 = iVar17 % 4;
        param_2 = uVar35;
      }
      else {
        iVar17 = 0;
        iVar36 = 0;
      }
      *(int *)((int)register0x00000054 + -0x7c) = iVar36;
      iVar36 = (iVar43 - param_2) + 1;
      iVar43 = (iVar8 - param_3) + 1;
      if (iVar36 < iVar49) {
        iVar49 = iVar36;
      }
      iVar8 = (int)sVar4;
      if (iVar43 < sVar4) {
        iVar8 = iVar43;
      }
      iVar43 = piVar29[2];
      *(uint *)((int)register0x00000054 + -0x2c) = param_2 + iVar49 + -1;
      *(uint *)((int)register0x00000054 + -0x28) = param_3 + iVar8 + -1;
      uVar35 = param_1[3];
      *(uint *)((int)register0x00000054 + -0x34) = param_2;
      *(uint *)((int)register0x00000054 + -0x30) = param_3;
      if ((int)param_3 < (int)uVar35) {
        iVar8 = iVar8 - (uVar35 - param_3);
        if (iVar8 < 0) {
          return;
        }
        iVar47 = (uVar35 - param_3) * (int)(short)iVar43 + iVar47;
        param_3 = uVar35;
      }
      *(int *)((int)register0x00000054 + -0x4c) = (int)(short)iVar43;
      *(int **)((int)register0x00000054 + -0x8c) = param_1;
      iVar43 = (int)param_2 % 4;
      pbVar37 = (byte *)((int)param_1 + 0x2e);
      if (iVar17 == 0) {
        *(byte **)((int)register0x00000054 + -0x5c) = pbVar37;
        *(int *)((int)register0x00000054 + -0x78) = iVar43;
      }
      else {
        iVar36 = (iVar43 - iVar17) + 4;
        cVar16 = (char)iVar36;
        pbVar19 = pbVar37;
        if (iVar36 < 4) {
          pbVar19 = (byte *)((int)param_1 + 0x2f);
        }
        *(byte **)((int)register0x00000054 + -0x5c) = pbVar19;
        *(int *)((int)register0x00000054 + -0x78) =
             (int)(char)(cVar16 - ((byte)((uint)((int)cVar16 << 0x11) >> 0x1e) + cVar16 & 0xfc));
      }
      if (0 < iVar8) {
        uVar35 = iVar49 + iVar43;
        iVar36 = *(int *)((int)register0x00000054 + -0x78);
        *(uint *)((int)register0x00000054 + -0x40) =
             param_3 * *(int *)((int)register0x00000054 + -0x58) +
             ((int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1e)) >> 2) + *(int *)(iVar32 + 4);
        *(uint *)((int)register0x00000054 + -0x60) = uVar35;
        iVar8 = iVar8 + -1;
        iVar49 = (int)(uVar35 - 4) >> 2;
        *(int *)((int)register0x00000054 + -0x74) = (int)uVar35 % 4;
        *(int *)((int)register0x00000054 + -100) = iVar43 + -0x7fdc2e63;
        *(int *)((int)register0x00000054 + -0x88) = *(int *)((int)register0x00000054 + -0x5c) + 1;
        *(uint *)((int)register0x00000054 + -0x68) = uVar35 & 3;
        *(uint *)((int)register0x00000054 + -0x84) = (uVar35 & 3) + 0x8020b220;
        *(byte **)((int)register0x00000054 + -0x48) = pbVar37;
        *(int *)((int)register0x00000054 + -0x44) = iVar49;
        if (iVar36 == 0) {
          uVar20 = *(uint *)((int)register0x00000054 + -0x4c);
          *(uint *)((int)register0x00000054 + -0x54) = (uint)*(byte *)(iVar43 + -0x7fdf4de0);
          uVar18 = uVar20 - 1;
          uVar35 = uVar20 & 3;
          uVar30 = uVar20 & 0xfffffffc;
          iVar43 = iVar47 + *(int *)((int)register0x00000054 + -0x7c);
          pbVar37 = *(byte **)((int)register0x00000054 + -0x40);
          pbVar19 = *(byte **)((int)register0x00000054 + -0x5c);
          *(int *)((int)register0x00000054 + -0x50) = iVar49 + -2;
          *(uint *)((int)register0x00000054 + -0x70) = uVar18;
          *(uint *)((int)register0x00000054 + -0x6c) = uVar35;
          do {
            iVar49 = *(int *)((int)register0x00000054 + -0x60);
            if (0 < (int)uVar20) {
              if (uVar18 < 3) {
                puVar27 = *(undefined1 **)((int)register0x00000054 + -0x48);
                puVar41 = (undefined1 *)(iVar47 + *(int *)((int)register0x00000054 + -0x7c));
              }
              else {
                uVar20 = 0;
                iVar32 = *(int *)((int)register0x00000054 + -0x48);
                do {
                  iVar36 = iVar43 + uVar20;
                  iVar17 = iVar32 + uVar20;
                  *(undefined1 *)(iVar32 + uVar20) = *(undefined1 *)(iVar43 + uVar20);
                  uVar20 = uVar20 + 4;
                  *(undefined1 *)(iVar17 + 1) = *(undefined1 *)(iVar36 + 1);
                  *(undefined1 *)(iVar17 + 2) = *(undefined1 *)(iVar36 + 2);
                  *(undefined1 *)(iVar17 + 3) = *(undefined1 *)(iVar36 + 3);
                } while (uVar30 != uVar20);
                puVar27 = (undefined1 *)(iVar32 + uVar20);
                puVar41 = (undefined1 *)(iVar43 + uVar20);
              }
              if (((uVar35 != 0) && (*puVar27 = *puVar41, uVar35 != 1)) &&
                 (puVar27[1] = puVar41[1], uVar35 != 2)) {
                puVar27[2] = puVar41[2];
              }
            }
            if (iVar49 < 4) {
              pbVar10 = *(byte **)((int)register0x00000054 + -100);
              bVar28 = (*(byte *)(*(int *)((int)register0x00000054 + -0x74) + -0x7fdc2e63) |
                       (byte)*(undefined4 *)((int)register0x00000054 + -0x54)) & *pbVar37;
              pbVar42 = pbVar19;
              pbVar48 = pbVar37;
LAB_68041a4c:
              *pbVar48 = *pbVar42 & *pbVar10 | bVar28;
            }
            else {
              pbVar48 = pbVar37 + 1;
              *pbVar37 = *pbVar37 & (byte)*(undefined4 *)((int)register0x00000054 + -0x54) |
                         *pbVar19 & **(byte **)((int)register0x00000054 + -100);
              if (iVar49 < 8) {
                pbVar42 = *(byte **)((int)register0x00000054 + -0x88);
                iVar49 = *(int *)((int)register0x00000054 + -0x68);
              }
              else {
                iVar36 = 0;
                iVar32 = *(int *)((int)register0x00000054 + -0x44);
                iVar49 = 0;
                do {
                  iVar17 = iVar49;
                  pbVar37[iVar17 + 1] = pbVar19[iVar17 + 1];
                  if (iVar32 + iVar36 < 2) {
                    pbVar48 = pbVar48 + 1;
                    pbVar42 = pbVar19 + iVar17 + 2;
                    goto LAB_68041b74;
                  }
                  iVar49 = *(int *)((int)register0x00000054 + -0x50);
                  pbVar37[iVar17 + 2] = pbVar19[iVar17 + 2];
                  if (iVar49 == iVar17) {
                    pbVar48 = pbVar48 + 2;
                    pbVar42 = pbVar19 + iVar17 + 3;
                    goto LAB_68041b74;
                  }
                  pbVar37[iVar17 + 3] = pbVar19[iVar17 + 3];
                  if (iVar32 + iVar36 < 4) {
                    pbVar48 = pbVar48 + 3;
                    pbVar42 = pbVar19 + iVar17 + 4;
                    goto LAB_68041b74;
                  }
                  iVar32 = *(int *)((int)register0x00000054 + -0x44);
                  pbVar37[iVar17 + 4] = pbVar19[iVar17 + 4];
                  pbVar48 = pbVar48 + 4;
                  iVar36 = iVar36 + -4;
                  iVar49 = iVar17 + 4;
                } while (iVar32 != iVar17 + 4);
                pbVar42 = pbVar19 + iVar17 + 5;
                pbVar48 = pbVar37 + iVar17 + 5;
LAB_68041b74:
                uVar18 = *(uint *)((int)register0x00000054 + -0x70);
                uVar35 = *(uint *)((int)register0x00000054 + -0x6c);
                iVar49 = *(int *)((int)register0x00000054 + -0x68);
              }
              if (iVar49 != 0) {
                bVar28 = *(byte *)(*(int *)((int)register0x00000054 + -0x68) + -0x7fdc2e63) &
                         *pbVar48;
                pbVar10 = *(byte **)((int)register0x00000054 + -0x84);
                goto LAB_68041a4c;
              }
            }
            pbVar37 = pbVar37 + *(int *)((int)register0x00000054 + -0x58);
            uVar20 = *(uint *)((int)register0x00000054 + -0x4c);
            iVar47 = iVar47 + uVar20;
            iVar43 = iVar43 + uVar20;
            bVar7 = 0 < iVar8;
            iVar8 = iVar8 + -1;
          } while (bVar7);
        }
        else {
          iVar32 = *(int *)((int)register0x00000054 + -0x4c);
          uVar35 = iVar32 + 1;
          uVar18 = iVar36 << 1;
          *(uint *)((int)register0x00000054 + -0x6c) = uVar35 & 3;
          uVar20 = iVar36 * -2 + 8;
          *(uint *)((int)register0x00000054 + -0x70) = (uint)*(byte *)(iVar43 + -0x7fdf4de0);
          iVar43 = iVar47 + *(int *)((int)register0x00000054 + -0x7c);
          pbVar19 = *(byte **)((int)register0x00000054 + -0x40);
          *(int *)((int)register0x00000054 + -0x50) = iVar49 + -2;
          do {
            *(int *)((int)register0x00000054 + -0x54) = iVar8;
            *(byte **)((int)register0x00000054 + -0x40) = pbVar19;
            if (-1 < iVar32) {
              bVar28 = *(byte *)(*(int *)((int)register0x00000054 + -0x78) + -0x7fdc2e63);
              bVar31 = *(byte *)(*(int *)((int)register0x00000054 + -0x78) + -0x7fdf4de0);
              if ((*(uint *)((int)register0x00000054 + -0x4c) & 0xffff) < 3) {
                uVar30 = 0;
                pbVar48 = (byte *)(iVar47 + *(int *)((int)register0x00000054 + -0x7c));
                iVar8 = *(int *)((int)register0x00000054 + -0x6c);
                pbVar19 = pbVar37;
              }
              else {
                uVar30 = 0;
                *(int *)((int)register0x00000054 + -0x80) = iVar47;
                uVar50 = 0;
                do {
                  bVar2 = *(byte *)(iVar43 + uVar50);
                  iVar8 = iVar43 + uVar50;
                  pbVar37[uVar50] =
                       bVar2 >> (uVar18 & 0xff) & bVar28 |
                       (byte)(uVar30 << (uVar20 & 0xff)) & bVar31;
                  bVar34 = *(byte *)(iVar8 + 1);
                  uVar9 = uVar50 + 4;
                  pbVar37[uVar50 + 1] =
                       bVar2 << (uVar20 & 0xff) & bVar31 | bVar34 >> (uVar18 & 0xff) & bVar28;
                  bVar2 = *(byte *)(iVar8 + 2);
                  pbVar37[uVar50 + 2] =
                       bVar34 << (uVar20 & 0xff) & bVar31 | bVar2 >> (uVar18 & 0xff) & bVar28;
                  uVar30 = (uint)*(byte *)(iVar8 + 3);
                  pbVar37[uVar50 + 3] =
                       bVar2 << (uVar20 & 0xff) & bVar31 |
                       *(byte *)(iVar8 + 3) >> (uVar18 & 0xff) & bVar28;
                  uVar50 = uVar9;
                } while ((uVar35 & 0xfffffffc) != uVar9);
                pbVar48 = (byte *)(uVar9 + iVar43);
                iVar47 = *(int *)((int)register0x00000054 + -0x80);
                iVar8 = *(int *)((int)register0x00000054 + -0x6c);
                pbVar19 = pbVar37 + uVar9;
              }
              if (iVar8 != 0) {
                bVar34 = *pbVar48;
                iVar8 = *(int *)((int)register0x00000054 + -0x6c);
                *pbVar19 = bVar34 >> (uVar18 & 0xff) & bVar28 |
                           (byte)(uVar30 << (uVar20 & 0xff)) & bVar31;
                if (iVar8 != 1) {
                  bVar2 = pbVar48[1];
                  iVar8 = *(int *)((int)register0x00000054 + -0x6c);
                  pbVar19[1] = bVar2 >> (uVar18 & 0xff) & bVar28 |
                               bVar34 << (uVar20 & 0xff) & bVar31;
                  if (iVar8 != 2) {
                    pbVar19[2] = pbVar48[2] >> (uVar18 & 0xff) & bVar28 |
                                 bVar2 << (uVar20 & 0xff) & bVar31;
                  }
                }
              }
            }
            pbVar48 = *(byte **)((int)register0x00000054 + -0x40);
            iVar8 = *(int *)((int)register0x00000054 + -0x60);
            if (iVar8 < 4) {
              iVar32 = *(int *)((int)register0x00000054 + -0x4c);
              iVar49 = *(int *)((int)register0x00000054 + -0x54);
              bVar28 = (*(byte *)(*(int *)((int)register0x00000054 + -0x74) + -0x7fdc2e63) |
                       (byte)*(undefined4 *)((int)register0x00000054 + -0x70)) & *pbVar48;
              pbVar42 = *(byte **)((int)register0x00000054 + -0x5c);
              pbVar10 = *(byte **)((int)register0x00000054 + -100);
              pbVar19 = pbVar48;
LAB_680417fe:
              *pbVar48 = *pbVar42 & *pbVar10 | bVar28;
            }
            else {
              pbVar42 = *(byte **)((int)register0x00000054 + -0x5c);
              pbVar15 = pbVar48 + 1;
              *pbVar48 = *pbVar42 & **(byte **)((int)register0x00000054 + -100) |
                         *pbVar48 & (byte)*(undefined4 *)((int)register0x00000054 + -0x70);
              if (iVar8 < 8) {
                pbVar42 = *(byte **)((int)register0x00000054 + -0x88);
              }
              else {
                iVar32 = 0;
                iVar49 = *(int *)((int)register0x00000054 + -0x44);
                iVar8 = 0;
                do {
                  iVar36 = iVar8;
                  pbVar48[iVar36 + 1] = pbVar42[iVar36 + 1];
                  if (iVar49 + iVar32 < 2) {
                    pbVar15 = pbVar15 + 1;
                    iVar36 = iVar36 + 2;
LAB_680419e0:
                    pbVar42 = pbVar42 + iVar36;
                    iVar32 = *(int *)((int)register0x00000054 + -0x4c);
                    pbVar19 = *(byte **)((int)register0x00000054 + -0x40);
                    goto LAB_680419e4;
                  }
                  iVar8 = *(int *)((int)register0x00000054 + -0x50);
                  pbVar48[iVar36 + 2] = pbVar42[iVar36 + 2];
                  if (iVar8 == iVar36) {
                    pbVar15 = pbVar15 + 2;
                    pbVar42 = pbVar42 + iVar36 + 3;
                    pbVar19 = *(byte **)((int)register0x00000054 + -0x40);
                    iVar49 = *(int *)((int)register0x00000054 + -0x54);
                    iVar32 = *(int *)((int)register0x00000054 + -0x4c);
                    pbVar37 = *(byte **)((int)register0x00000054 + -0x48);
                    goto LAB_680419e6;
                  }
                  pbVar37 = *(byte **)((int)register0x00000054 + -0x48);
                  pbVar48[iVar36 + 3] = pbVar42[iVar36 + 3];
                  if (iVar49 + iVar32 < 4) {
                    pbVar15 = pbVar15 + 3;
                    iVar36 = iVar36 + 4;
                    goto LAB_680419e0;
                  }
                  pbVar48[iVar36 + 4] = pbVar42[iVar36 + 4];
                  iVar49 = *(int *)((int)register0x00000054 + -0x44);
                  pbVar15 = pbVar15 + 4;
                  iVar32 = iVar32 + -4;
                  pbVar48 = *(byte **)((int)register0x00000054 + -0x40);
                  iVar8 = iVar36 + 4;
                } while (iVar49 != iVar36 + 4);
                pbVar42 = pbVar42 + iVar36 + 5;
                pbVar15 = pbVar48 + iVar36 + 5;
              }
              iVar32 = *(int *)((int)register0x00000054 + -0x4c);
              pbVar19 = pbVar48;
LAB_680419e4:
              iVar49 = *(int *)((int)register0x00000054 + -0x54);
LAB_680419e6:
              if (*(int *)((int)register0x00000054 + -0x68) != 0) {
                pbVar10 = *(byte **)((int)register0x00000054 + -0x84);
                bVar28 = *(byte *)(*(int *)((int)register0x00000054 + -0x68) + -0x7fdc2e63) &
                         *pbVar15;
                pbVar48 = pbVar15;
                goto LAB_680417fe;
              }
            }
            pbVar19 = pbVar19 + *(int *)((int)register0x00000054 + -0x58);
            iVar8 = iVar49 + -1;
            iVar47 = iVar47 + iVar32;
            iVar43 = iVar43 + iVar32;
          } while (0 < iVar49);
        }
      }
      FUN_68087780(*(undefined4 *)(*(int *)((int)register0x00000054 + -0x8c) + 4),
                   (undefined1 *)((int)register0x00000054 + -0x34));
    }
    return;
  }
  if (bVar28 == 8) {
    if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\b')) {
      pcVar45 = (char *)*param_4;
      if (pcVar45 == (char *)0x0) {
        uStack_2c = (int)(short)param_4[1] + param_2 + -1;
        iStack_28 = param_3 + (int)*(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,auStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&uStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&uStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,auStack_3c);
        return;
      }
      iVar8 = param_1[1];
      uVar35 = param_1[2];
      iVar43 = (int)(short)param_4[1];
      sVar4 = *(short *)(iVar8 + 0xc);
      if ((int)param_2 < (int)uVar35) {
        iVar49 = uVar35 - param_2;
        if (iVar43 <= iVar49) {
          return;
        }
        iVar43 = iVar43 - iVar49;
        iVar47 = (int)(iVar49 + ((uint)(iVar49 >> 0x1f) >> 0x1e)) >> 2;
        iVar49 = iVar49 % 4;
        param_2 = uVar35;
      }
      else {
        iVar49 = 0;
        iVar47 = 0;
      }
      iVar36 = (param_1[4] - param_2) + 1;
      iVar32 = (param_1[5] - param_3) + 1;
      if (iVar36 < iVar43) {
        iVar43 = iVar36;
      }
      iStack_48 = (int)*(short *)((int)param_4 + 6);
      if (iVar32 < *(short *)((int)param_4 + 6)) {
        iStack_48 = iVar32;
      }
      uVar5 = *(ushort *)(param_4 + 2);
      iVar32 = (int)(short)uVar5;
      uStack_2c = param_2 + iVar43 + -1;
      iStack_28 = param_3 + iStack_48 + -1;
      uVar35 = param_1[3];
      if ((int)param_3 < (int)uVar35) {
        iStack_48 = iStack_48 - (uVar35 - param_3);
        if (iStack_48 < 0) {
          return;
        }
        pcVar45 = pcVar45 + (uVar35 - param_3) * iVar32;
        param_3 = uVar35;
      }
      pbVar37 = (byte *)((int)param_1 + 0x2e);
      iVar36 = (int)param_2 % 4;
      pbStack_5c = pbVar37;
      iStack_4c = iVar36;
      if (iVar49 != 0) {
        iVar49 = (iVar36 - iVar49) + 4;
        cVar16 = (char)iVar49;
        if (iVar49 < 4) {
          pbStack_5c = (byte *)((int)param_1 + 0x2f);
        }
        iStack_4c = (int)(char)(cVar16 - ((char)(((int)cVar16 & 0x7fffU) >> 0xd) + cVar16 & 0xfcU));
      }
      uStack_34 = param_2;
      if (0 < iStack_48) {
        uVar50 = iVar43 + iVar36;
        pbVar48 = (byte *)(param_3 * (int)sVar4 +
                           ((int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1e)) >> 2) +
                          *(int *)(iVar8 + 4));
        uVar18 = iStack_4c * -2 + 8;
        iVar43 = iVar32 + 3U + (iVar32 + 3U >> 0x1e);
        pbVar19 = (byte *)((int)param_1 + 0x4f);
        uVar30 = iVar43 >> 2;
        uVar20 = uVar30 & ~(iVar43 >> 0x1f);
        uVar35 = 1;
        if (1 < (int)uVar30) {
          uVar35 = uVar30;
        }
        piVar29 = param_1 + 0x1c;
        uVar21 = uVar20 + 1 & 3;
        uVar22 = uVar20 + 1 & 0x7ffffffc;
        uVar30 = uVar35 & 3;
        bVar28 = *(byte *)(iVar36 + -0x7fdf4de0);
        bVar31 = *(byte *)(iVar36 + -0x7fdc2e63);
        uVar46 = iStack_4c << 1;
        pbVar42 = (byte *)(param_1 + 0x14);
        uVar9 = uVar50 & 3;
        pbVar10 = pbStack_5c + 1;
        uVar11 = iVar32 + 1;
        uVar23 = uVar11 & 3;
        do {
          if (-1 < iVar32) {
            uVar33 = 0;
            uVar44 = 0;
            uVar38 = 0;
            pbVar15 = pbVar19;
            do {
              while( true ) {
                FUN_68084a10(pcVar45 + uVar44);
                uVar12 = FUN_68066ec8();
                uVar38 = uVar12 | uVar38 << 2;
                if (2 < (int)uVar33) break;
                uVar33 = uVar33 + 1;
                uVar44 = uVar44 + 1;
                pbVar24 = pbVar15;
                if (uVar11 == uVar44) goto LAB_68041e72;
              }
              pbVar24 = pbVar15 + 1;
              *pbVar15 = (byte)uVar38;
              uVar38 = 0;
              uVar33 = 0;
              uVar44 = uVar44 + 1;
              pbVar15 = pbVar24;
            } while (uVar11 != uVar44);
LAB_68041e72:
            bVar34 = (byte)uVar38;
            if (uVar33 != 0) {
              if ((int)uVar33 < 4) {
                uVar12 = -uVar33 & 3;
                uVar44 = uVar33;
                if (uVar12 != 0) {
                  if (uVar12 == 1) {
                    bVar34 = (byte)(uVar38 << 2);
                    uVar44 = uVar33 + 1;
                  }
                  else if (uVar12 == 2) {
                    bVar34 = (byte)(uVar38 << 4);
                    uVar44 = uVar33 + 2;
                  }
                  else {
                    bVar34 = (byte)(uVar38 << 6);
                    uVar44 = uVar33 + 3;
                  }
                }
                if (3 < uVar33) {
                  iVar43 = uVar44 - 4;
                  do {
                    iVar43 = iVar43 + 4;
                  } while (iVar43 != 0);
                  bVar34 = 0;
                }
              }
              *pbVar24 = bVar34;
            }
            if (-1 < iVar32) {
              piVar13 = piVar29;
              if (uVar5 < 3) {
                uVar33 = 0;
                cVar16 = '\0';
                pcVar6 = pcVar45;
              }
              else {
                uVar33 = 0;
                cVar16 = '\0';
                uVar38 = 0;
                do {
                  while( true ) {
                    uVar44 = uVar38;
                    cVar16 = cVar16 * '\x04';
                    if (pcVar45[uVar44] == '|') {
                      cVar16 = cVar16 + '\x03';
                    }
                    if ((int)uVar33 < 3) {
                      iVar43 = uVar33 + 1;
                      piVar14 = piVar13;
                    }
                    else {
                      *(char *)piVar13 = cVar16;
                      cVar16 = '\0';
                      iVar43 = 0;
                      piVar14 = (int *)((int)piVar13 + 1);
                    }
                    cVar16 = cVar16 * '\x04';
                    if (pcVar45[uVar44 + 1] == '|') {
                      cVar16 = cVar16 + '\x03';
                    }
                    if (iVar43 < 3) {
                      iVar43 = iVar43 + 1;
                    }
                    else {
                      *(char *)piVar14 = cVar16;
                      cVar16 = '\0';
                      iVar43 = 0;
                      piVar14 = (int *)((int)piVar14 + 1);
                    }
                    cVar16 = cVar16 * '\x04';
                    if (pcVar45[uVar44 + 2] == '|') {
                      cVar16 = cVar16 + '\x03';
                    }
                    if (iVar43 < 3) {
                      iVar43 = iVar43 + 1;
                    }
                    else {
                      *(char *)piVar14 = cVar16;
                      cVar16 = '\0';
                      iVar43 = 0;
                      piVar14 = (int *)((int)piVar14 + 1);
                    }
                    cVar16 = cVar16 * '\x04';
                    if (pcVar45[uVar44 + 3] == '|') {
                      cVar16 = cVar16 + '\x03';
                    }
                    if (2 < iVar43) break;
                    uVar33 = iVar43 + 1;
                    piVar13 = piVar14;
                    uVar38 = uVar44 + 4;
                    if ((uVar11 & 0xfffffffc) == uVar44 + 4) goto LAB_68041f68;
                  }
                  piVar13 = (int *)((int)piVar14 + 1);
                  *(char *)piVar14 = cVar16;
                  cVar16 = '\0';
                  uVar33 = 0;
                  uVar38 = uVar44 + 4;
                } while ((uVar11 & 0xfffffffc) != uVar44 + 4);
LAB_68041f68:
                pcVar6 = pcVar45 + uVar44 + 4;
              }
              if (uVar23 != 0) {
                cVar16 = cVar16 * '\x04';
                if (*pcVar6 == '|') {
                  cVar16 = cVar16 + '\x03';
                }
                if ((int)uVar33 < 3) {
                  uVar33 = uVar33 + 1;
                }
                else {
                  *(char *)piVar13 = cVar16;
                  cVar16 = '\0';
                  uVar33 = 0;
                  piVar13 = (int *)((int)piVar13 + 1);
                }
                if (uVar23 != 1) {
                  cVar16 = cVar16 * '\x04';
                  if (pcVar6[1] == '|') {
                    cVar16 = cVar16 + '\x03';
                  }
                  if ((int)uVar33 < 3) {
                    uVar33 = uVar33 + 1;
                  }
                  else {
                    *(char *)piVar13 = cVar16;
                    cVar16 = '\0';
                    uVar33 = 0;
                    piVar13 = (int *)((int)piVar13 + 1);
                  }
                  if (uVar23 != 2) {
                    cVar16 = cVar16 * '\x04';
                    if (pcVar6[2] == '|') {
                      cVar16 = cVar16 + '\x03';
                    }
                    if ((int)uVar33 < 3) {
                      uVar33 = uVar33 + 1;
                    }
                    else {
                      *(char *)piVar13 = cVar16;
                      cVar16 = '\0';
                      uVar33 = 0;
                      piVar13 = (int *)((int)piVar13 + 1);
                    }
                  }
                }
              }
              if (uVar33 != 0) {
                if ((int)uVar33 < 4) {
                  uVar44 = -uVar33 & 3;
                  uVar38 = uVar33;
                  if (uVar44 != 0) {
                    if (uVar44 == 1) {
                      cVar16 = cVar16 << 2;
                      uVar38 = uVar33 + 1;
                    }
                    else if (uVar44 == 2) {
                      cVar16 = cVar16 << 4;
                      uVar38 = uVar33 + 2;
                    }
                    else {
                      cVar16 = cVar16 << 6;
                      uVar38 = uVar33 + 3;
                    }
                  }
                  if (3 < uVar33) {
                    iVar43 = uVar38 - 4;
                    do {
                      iVar43 = iVar43 + 4;
                    } while (iVar43 != 0);
                    cVar16 = '\0';
                  }
                }
                *(char *)piVar13 = cVar16;
              }
            }
          }
          if (iStack_4c == 0) {
            if (0 < iVar32) {
              pbVar15 = pbVar37;
              pbVar24 = pbVar19 + iVar47;
              if (2 < uVar35 - 1) {
                uVar33 = 0;
                do {
                  uVar38 = uVar33;
                  iVar43 = uVar38 + iVar47;
                  uVar33 = uVar38 + 4;
                  *(undefined1 *)((int)param_1 + uVar38 + 0x2e) =
                       *(undefined1 *)((int)param_1 + iVar43 + 0x4f);
                  *(undefined1 *)((int)param_1 + uVar38 + 0x2f) =
                       *(undefined1 *)((int)param_1 + iVar43 + 0x50);
                  *(undefined1 *)((int)param_1 + uVar38 + 0x30) =
                       *(undefined1 *)((int)param_1 + iVar43 + 0x51);
                  *(undefined1 *)((int)param_1 + uVar38 + 0x31) =
                       *(undefined1 *)((int)param_1 + iVar43 + 0x52);
                } while ((uVar35 & 0x7ffffffc) != uVar33);
                pbVar15 = (byte *)((int)param_1 + uVar38 + 0x32);
                pbVar24 = (byte *)((int)param_1 + uVar33 + iVar47 + 0x4f);
              }
              if (((uVar30 != 0) && (*pbVar15 = *pbVar24, uVar30 != 1)) &&
                 (pbVar15[1] = pbVar24[1], uVar30 != 2)) {
                pbVar15[2] = pbVar24[2];
              }
              goto LAB_680421c4;
            }
          }
          else if (-7 < iVar32) {
            bVar34 = *(byte *)(iStack_4c + -0x7fdc2e63);
            bVar2 = *(byte *)(iStack_4c + -0x7fdf4de0);
            if (uVar20 < 3) {
              uVar33 = 0;
              pbVar15 = pbVar37;
              pbVar24 = pbVar19 + iVar47;
            }
            else {
              uVar33 = 0;
              uVar38 = 0;
              do {
                uVar44 = uVar38;
                iVar43 = uVar44 + iVar47;
                bVar1 = *(byte *)((int)param_1 + iVar43 + 0x4f);
                uVar38 = uVar44 + 4;
                *(byte *)((int)param_1 + uVar44 + 0x2e) =
                     (byte)(uVar33 << (uVar18 & 0xff)) & bVar2 | bVar1 >> (uVar46 & 0xff) & bVar34;
                bVar3 = *(byte *)((int)param_1 + iVar43 + 0x50);
                *(byte *)((int)param_1 + uVar44 + 0x2f) =
                     bVar1 << (uVar18 & 0xff) & bVar2 | bVar3 >> (uVar46 & 0xff) & bVar34;
                bVar1 = *(byte *)((int)param_1 + iVar43 + 0x51);
                *(byte *)((int)param_1 + uVar44 + 0x30) =
                     bVar3 << (uVar18 & 0xff) & bVar2 | bVar1 >> (uVar46 & 0xff) & bVar34;
                bVar3 = *(byte *)((int)param_1 + iVar43 + 0x52);
                uVar33 = (uint)bVar3;
                *(byte *)((int)param_1 + uVar44 + 0x31) =
                     bVar3 >> (uVar46 & 0xff) & bVar34 | bVar1 << (uVar18 & 0xff) & bVar2;
              } while (uVar22 != uVar38);
              pbVar15 = (byte *)((int)param_1 + uVar44 + 0x32);
              pbVar24 = (byte *)((int)param_1 + uVar38 + iVar47 + 0x4f);
            }
            if (uVar21 != 0) {
              bVar1 = *pbVar24;
              *pbVar15 = (byte)(uVar33 << (uVar18 & 0xff)) & bVar2 |
                         bVar1 >> (uVar46 & 0xff) & bVar34;
              if (uVar21 != 1) {
                bVar3 = pbVar24[1];
                pbVar15[1] = bVar3 >> (uVar46 & 0xff) & bVar34 | bVar1 << (uVar18 & 0xff) & bVar2;
                if (uVar21 != 2) {
                  pbVar15[2] = bVar34 & pbVar24[2] >> (uVar46 & 0xff) |
                               bVar2 & bVar3 << (uVar18 & 0xff);
                }
              }
            }
LAB_680421c4:
            if (iStack_4c == 0) {
              if (0 < iVar32) {
                pbVar15 = pbVar19;
                pbVar24 = (byte *)((int)piVar29 + iVar47);
                if (2 < uVar35 - 1) {
                  uVar33 = 0;
                  do {
                    uVar38 = uVar33;
                    iVar43 = uVar38 + iVar47;
                    uVar33 = uVar38 + 4;
                    *(undefined1 *)((int)param_1 + uVar38 + 0x4f) =
                         *(undefined1 *)((int)param_1 + iVar43 + 0x70);
                    *(undefined1 *)((int)param_1 + uVar38 + 0x50) =
                         *(undefined1 *)((int)param_1 + iVar43 + 0x71);
                    *(undefined1 *)((int)param_1 + uVar38 + 0x51) =
                         *(undefined1 *)((int)param_1 + iVar43 + 0x72);
                    *(undefined1 *)((int)param_1 + uVar38 + 0x52) =
                         *(undefined1 *)((int)param_1 + iVar43 + 0x73);
                  } while ((uVar35 & 0x7ffffffc) != uVar33);
                  pbVar15 = (byte *)((int)param_1 + uVar38 + 0x53);
                  pbVar24 = (byte *)((int)param_1 + uVar33 + iVar47 + 0x70);
                }
                if (((uVar30 != 0) && (*pbVar15 = *pbVar24, uVar30 != 1)) &&
                   (pbVar15[1] = pbVar24[1], uVar30 != 2)) {
                  pbVar15[2] = pbVar24[2];
                }
              }
            }
            else if (-7 < iVar32) {
              bVar2 = *(byte *)(iStack_4c + -0x7fdc2e63);
              bVar34 = *(byte *)(iStack_4c + -0x7fdf4de0);
              if (uVar20 < 3) {
                uVar33 = 0;
                pbVar15 = pbVar19;
                pbVar24 = (byte *)((int)piVar29 + iVar47);
              }
              else {
                uVar33 = 0;
                uVar38 = 0;
                do {
                  uVar44 = uVar38;
                  iVar43 = uVar44 + iVar47;
                  bVar1 = *(byte *)((int)param_1 + iVar43 + 0x70);
                  uVar38 = uVar44 + 4;
                  *(byte *)((int)param_1 + uVar44 + 0x4f) =
                       (byte)(uVar33 << (uVar18 & 0xff)) & bVar34 | bVar1 >> (uVar46 & 0xff) & bVar2
                  ;
                  bVar3 = *(byte *)((int)param_1 + iVar43 + 0x71);
                  *(byte *)((int)param_1 + uVar44 + 0x50) =
                       bVar1 << (uVar18 & 0xff) & bVar34 | bVar3 >> (uVar46 & 0xff) & bVar2;
                  bVar1 = *(byte *)((int)param_1 + iVar43 + 0x72);
                  *(byte *)((int)param_1 + uVar44 + 0x51) =
                       bVar3 << (uVar18 & 0xff) & bVar34 | bVar1 >> (uVar46 & 0xff) & bVar2;
                  bVar3 = *(byte *)((int)param_1 + iVar43 + 0x73);
                  uVar33 = (uint)bVar3;
                  *(byte *)((int)param_1 + uVar44 + 0x52) =
                       bVar3 >> (uVar46 & 0xff) & bVar2 | bVar1 << (uVar18 & 0xff) & bVar34;
                } while (uVar22 != uVar38);
                pbVar15 = (byte *)((int)param_1 + uVar44 + 0x53);
                pbVar24 = (byte *)((int)param_1 + uVar38 + iVar47 + 0x70);
              }
              if (uVar21 != 0) {
                bVar1 = *pbVar24;
                *pbVar15 = (byte)(uVar33 << (uVar18 & 0xff)) & bVar34 |
                           bVar1 >> (uVar46 & 0xff) & bVar2;
                if (uVar21 != 1) {
                  bVar3 = pbVar24[1];
                  pbVar15[1] = bVar3 >> (uVar46 & 0xff) & bVar2 | bVar1 << (uVar18 & 0xff) & bVar34;
                  if (uVar21 != 2) {
                    pbVar15[2] = pbVar24[2] >> (uVar46 & 0xff) & bVar2 |
                                 bVar34 & bVar3 << (uVar18 & 0xff);
                  }
                }
              }
            }
          }
          *pbVar48 = *pbStack_5c & ~*pbVar19 & bVar31 | *pbVar48 & (bVar28 | *pbVar19);
          if (3 < (int)uVar50) {
            pbVar15 = pbVar42;
            pbVar24 = pbVar10;
            pbVar25 = pbVar48;
            if (7 < (int)uVar50) {
              iVar43 = ((int)(uVar50 - 4) >> 2) + 1;
              iVar8 = 0;
              do {
                iVar43 = iVar43 + -1;
                iVar49 = iVar8 + 1;
                pbVar48[iVar8 + 1] =
                     pbVar10[iVar8] & ~pbVar42[iVar8] | pbVar48[iVar8 + 1] & pbVar42[iVar8];
                iVar8 = iVar49;
              } while (1 < iVar43);
              pbVar15 = pbVar42 + iVar49;
              pbVar24 = pbVar10 + iVar49;
              pbVar25 = pbVar48 + iVar49;
            }
            if (uVar9 != 0) {
              pbVar25[1] = *pbVar24 & ~*pbVar15 & *(byte *)(uVar9 + 0x8020b220) |
                           (*(byte *)(uVar9 + 0x8023d19d) | *pbVar15) & pbVar25[1];
            }
          }
          pcVar45 = pcVar45 + iVar32;
          iVar43 = iStack_48 + -1;
          pbVar48 = pbVar48 + sVar4;
          bVar7 = 0 < iStack_48;
          iStack_48 = iVar43;
        } while (iVar43 != 0 && bVar7);
        iVar8 = param_1[1];
      }
      FUN_68087780(iVar8,&uStack_34);
    }
    return;
  }
  unaff_r8 = (int *)FUN_68086a78(param_4,1,1);
  if (unaff_r8 != (int *)0x0) {
    iVar43 = FUN_6803a2f0(unaff_r8,2);
    if (iVar43 != 0) {
      unaff_lr = 0x68040725;
      piVar29 = unaff_r8 + 1;
      unaff_r4 = param_1;
      unaff_r5 = param_3;
      unaff_r6 = param_4;
      unaff_r7 = param_2;
      register0x00000054 = (BADSPACEBASE *)&uStack_30;
      goto SUB_680415c8;
    }
    (**(code **)(*unaff_r8 + 4))(unaff_r8);
  }
  (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
  iStack_28 = (int)(short)param_4[1] + param_2 + -1;
  iStack_24 = (int)*(short *)((int)param_4 + 6) + param_3 + -1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
  (**(code **)(*param_1 + 0xc4))(param_1,&uStack_30);
  (**(code **)(*param_1 + 0xbc))(param_1,&uStack_30);
  (**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
  return;
}

