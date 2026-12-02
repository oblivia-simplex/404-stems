// FUN_6803c998 @ 0x6803c998 (2310 bytes)

int FUN_6803c998(undefined4 *param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  undefined4 uVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined2 *puVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  undefined1 *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  uint local_22c;
  byte local_224 [4];
  undefined2 local_220;
  char local_21e;
  undefined2 local_21d;
  undefined1 local_21b;
  undefined4 local_21a;
  undefined2 local_216 [121];
  byte local_124 [256];
  
  if (param_1 == (undefined4 *)0x0) {
    iVar8 = 0;
  }
  else {
    sVar5 = *(short *)((int)param_1 + 6);
    sVar6 = *(short *)(param_1 + 2);
    iVar8 = FUN_6808a7b8((int)*(short *)(param_1 + 1) << 1,(int)sVar5,
                         (int)*(char *)((int)param_1 + 10));
    if (iVar8 == 0) {
      return 0;
    }
    if ((int)*(char *)((int)param_1 + 10) - 1U < 0x20) {
      local_22c = (int)sVar5 * (int)sVar6;
      switch(*(char *)((int)param_1 + 10)) {
      case '\x01':
        uVar16 = 0;
        do {
          bVar7 = (byte)(uVar16 & 0x80) | (byte)((uVar16 & 0x80) >> 1) |
                  (byte)((uVar16 & 0x40) >> 1) | (byte)((uVar16 & 0x40) >> 2) |
                  (byte)((uVar16 & 0x20) >> 2) | (byte)((uVar16 & 0x20) >> 3) |
                  (byte)((uVar16 & 0x10) >> 3) | (byte)((uVar16 & 0x10) >> 4);
          local_124[uVar16] = bVar7;
          local_124[uVar16 + 3] = bVar7;
          uVar9 = uVar16 + 8;
          local_124[uVar16 + 1] = bVar7;
          local_124[uVar16 + 2] = bVar7;
          local_124[uVar16 + 4] = bVar7;
          local_124[uVar16 + 5] = bVar7;
          local_124[uVar16 + 6] = bVar7;
          local_124[uVar16 + 7] = bVar7;
          uVar16 = uVar9;
        } while (uVar9 != 0x100);
        uVar16 = 0;
        do {
          uVar9 = (uVar16 & 8) << 3 | (uVar16 & 8) << 4;
          bVar7 = (byte)uVar9;
          local_224[uVar16] = bVar7;
          local_224[uVar16 + 1] = bVar7 + 3;
          local_224[uVar16 + 2] = bVar7 + 0xc;
          local_224[uVar16 + 3] = bVar7 + 0xf;
          uVar27 = uVar16 + 8;
          *(byte *)((int)&local_220 + uVar16) = bVar7 + 0x30;
          *(byte *)((int)&local_220 + uVar16 + 1) = bVar7 + 0x33;
          pbVar20 = (byte *)(uVar9 + 0x3c);
          (&local_21e)[uVar16] = (char)pbVar20;
          *(byte *)((int)&local_21d + uVar16) = bVar7 + 0x3f;
          uVar16 = uVar27;
        } while (uVar27 != 0x100);
        uVar2 = *(ushort *)(iVar8 + 0xc);
        pbVar23 = (byte *)*param_1;
        pbVar33 = *(byte **)(iVar8 + 4);
        if ((uVar2 & 1) == 0) {
          if (0 < (int)local_22c) {
            uVar9 = local_22c & 3;
            uVar16 = local_22c - 1;
            if (uVar9 != 0) {
              bVar7 = *pbVar23;
              *pbVar33 = local_124[bVar7];
              pbVar33[1] = local_224[bVar7];
              if (uVar9 == 1) {
                pbVar33 = pbVar33 + 2;
                pbVar23 = pbVar23 + 1;
                local_22c = uVar16;
              }
              else {
                bVar7 = pbVar23[1];
                pbVar33[2] = local_124[bVar7];
                pbVar33[3] = local_224[bVar7];
                if (uVar9 == 2) {
                  local_22c = local_22c - 2;
                  pbVar23 = pbVar23 + 2;
                  pbVar33 = pbVar33 + 4;
                }
                else {
                  bVar7 = pbVar23[2];
                  local_22c = local_22c - 3;
                  pbVar23 = pbVar23 + 3;
                  pbVar33[4] = local_124[bVar7];
                  pbVar33[5] = local_224[bVar7];
                  pbVar33 = pbVar33 + 6;
                }
              }
            }
            if (2 < uVar16) {
              iVar17 = local_22c + 4;
              pbVar20 = pbVar23 + -4;
              pbVar23 = pbVar33 + -8;
              do {
                bVar7 = pbVar20[4];
                iVar17 = iVar17 + -4;
                pbVar23[8] = local_124[bVar7];
                pbVar23[9] = local_224[bVar7];
                bVar7 = pbVar20[5];
                pbVar23[10] = local_124[bVar7];
                pbVar23[0xb] = local_224[bVar7];
                bVar7 = pbVar20[6];
                pbVar23[0xc] = local_124[bVar7];
                pbVar23[0xd] = local_224[bVar7];
                bVar7 = pbVar20[7];
                pbVar23[0xe] = local_124[bVar7];
                pbVar23[0xf] = local_224[bVar7];
                pbVar20 = pbVar20 + 4;
                pbVar23 = pbVar23 + 8;
              } while (4 < iVar17);
            }
          }
        }
        else {
          pbVar30 = (byte *)(int)*(short *)((int)param_1 + 6);
          if (0 < (int)pbVar30) {
            pbVar32 = pbVar30 + -1;
            if ((short)uVar2 < 2) {
              uVar16 = (uint)pbVar30 & 3;
              pbVar20 = pbVar32;
              if (uVar16 != 0) {
                *pbVar33 = local_124[*pbVar23];
                if (uVar16 == 1) {
                  pbVar23 = pbVar23 + 1;
                  pbVar20 = pbVar30 + -2;
                  pbVar33 = pbVar33 + 1;
                }
                else {
                  pbVar33[1] = local_124[pbVar23[1]];
                  if (uVar16 == 2) {
                    pbVar23 = pbVar23 + 2;
                    pbVar33 = pbVar33 + 2;
                    pbVar20 = pbVar30 + -3;
                  }
                  else {
                    pbVar20 = pbVar23 + 2;
                    pbVar23 = pbVar23 + 3;
                    pbVar33[2] = local_124[*pbVar20];
                    pbVar33 = pbVar33 + 3;
                    pbVar20 = pbVar30 + -4;
                  }
                }
              }
              if ((byte *)0x2 < pbVar32) {
                pbVar20 = pbVar20 + 4;
                pbVar23 = pbVar23 + -4;
                pbVar33 = pbVar33 + -4;
                do {
                  pbVar20 = pbVar20 + -4;
                  pbVar33[4] = local_124[pbVar23[4]];
                  pbVar33[5] = local_124[pbVar23[5]];
                  pbVar33[6] = local_124[pbVar23[6]];
                  pbVar33[7] = local_124[pbVar23[7]];
                  pbVar23 = pbVar23 + 4;
                  pbVar33 = pbVar33 + 4;
                } while (3 < (int)pbVar20);
              }
            }
            else {
              uVar16 = (int)(short)(uVar2 - ((short)uVar2 >> 0xf)) >> 1;
              uVar9 = uVar16 & 3;
              do {
                uVar27 = uVar16;
                pbVar26 = pbVar23;
                pbVar31 = pbVar23;
                pbVar34 = pbVar33;
                pbVar22 = pbVar33;
                if (uVar9 != 0) {
                  pbVar31 = pbVar23 + 1;
                  bVar7 = *pbVar23;
                  *pbVar33 = local_124[bVar7];
                  pbVar22 = pbVar33 + 2;
                  pbVar33[1] = local_224[bVar7];
                  uVar27 = uVar16 - 1;
                  pbVar20 = pbVar22;
                  pbVar30 = pbVar31;
                  if (uVar9 != 1) {
                    bVar7 = pbVar23[1];
                    pbVar30 = pbVar23 + 2;
                    pbVar33[2] = local_124[bVar7];
                    pbVar10 = pbVar33 + 4;
                    pbVar33[3] = local_224[bVar7];
                    uVar27 = uVar16 - 2;
                    pbVar20 = pbVar10;
                    pbVar26 = pbVar31;
                    pbVar31 = pbVar30;
                    pbVar34 = pbVar22;
                    pbVar22 = pbVar10;
                    if (uVar9 != 2) {
                      bVar7 = pbVar23[2];
                      pbVar33[4] = local_124[bVar7];
                      pbVar33[5] = local_224[bVar7];
                      uVar27 = uVar16 - 3;
                      pbVar20 = pbVar33 + 6;
                      pbVar26 = pbVar30;
                      pbVar31 = pbVar23 + 3;
                      pbVar30 = pbVar23 + 3;
                      pbVar34 = pbVar10;
                      pbVar22 = pbVar33 + 6;
                    }
                  }
                }
                if (2 < uVar16 - 1) {
                  iVar28 = uVar27 + 4;
                  pbVar20 = pbVar22;
                  iVar17 = 0;
                  do {
                    pbVar34 = pbVar20;
                    bVar7 = pbVar31[iVar17];
                    iVar28 = iVar28 + -4;
                    pbVar22[iVar17 * 2] = local_124[bVar7];
                    iVar25 = iVar17 + 4;
                    pbVar22[iVar17 * 2 + 1] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 1];
                    pbVar22[iVar17 * 2 + 2] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 3] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 2];
                    pbVar22[iVar17 * 2 + 4] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 5] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 3];
                    pbVar22[iVar17 * 2 + 6] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 7] = local_224[bVar7];
                    pbVar20 = pbVar22 + iVar17 * 2 + 8;
                    iVar17 = iVar25;
                  } while (4 < iVar28);
                  pbVar20 = pbVar34 + 8;
                  pbVar30 = pbVar31 + iVar25;
                  pbVar26 = pbVar30 + -1;
                  pbVar34 = pbVar34 + 6;
                }
                pbVar23 = pbVar26 + 2;
                pbVar33 = pbVar34 + 3;
                *pbVar20 = local_124[*pbVar30];
                bVar1 = 0 < (int)pbVar32;
                pbVar32 = pbVar32 + -1;
              } while (bVar1);
            }
          }
        }
        return iVar8;
      case '\x02':
        uVar16 = 0;
        do {
          bVar7 = (byte)(uVar16 & 0xc0) | (byte)((uVar16 & 0xc0) >> 2) |
                  (byte)((uVar16 & 0x30) >> 2) | (byte)((uVar16 & 0x30) >> 4);
          local_124[uVar16] = bVar7;
          local_124[uVar16 + 7] = bVar7;
          uVar9 = uVar16 + 0x10;
          local_124[uVar16 + 1] = bVar7;
          local_124[uVar16 + 2] = bVar7;
          local_124[uVar16 + 3] = bVar7;
          local_124[uVar16 + 4] = bVar7;
          local_124[uVar16 + 5] = bVar7;
          local_124[uVar16 + 6] = bVar7;
          local_124[uVar16 + 8] = bVar7;
          local_124[uVar16 + 9] = bVar7;
          local_124[uVar16 + 10] = bVar7;
          local_124[uVar16 + 0xb] = bVar7;
          local_124[uVar16 + 0xc] = bVar7;
          local_124[uVar16 + 0xd] = bVar7;
          local_124[uVar16 + 0xe] = bVar7;
          local_124[uVar16 + 0xf] = bVar7;
          uVar16 = uVar9;
        } while (uVar9 != 0x100);
        pbVar20 = (byte *)0xfffa;
        iVar17 = 0;
        do {
          pbVar23 = local_224 + iVar17;
          pbVar23[0] = 0;
          pbVar23[1] = 5;
          pbVar23[2] = 10;
          pbVar23[3] = 0xf;
          *(undefined2 *)((int)&local_21d + iVar17) = 0xa05f;
          iVar28 = iVar17 + 0x10;
          *(undefined2 *)((int)&local_220 + iVar17) = 0x5550;
          (&local_21e)[iVar17] = 'Z';
          (&local_21b)[iVar17] = 0xa5;
          *(undefined4 *)((int)local_216 + iVar17 + -4) = 0xf5f0afaa;
          *(undefined2 *)((int)local_216 + iVar17) = 0xfffa;
          iVar17 = iVar28;
        } while (iVar28 != 0x100);
        pbVar23 = (byte *)*param_1;
        uVar2 = *(ushort *)(iVar8 + 0xc);
        pbVar33 = *(byte **)(iVar8 + 4);
        if ((uVar2 & 1) == 0) {
          if (0 < (int)local_22c) {
            uVar9 = local_22c & 3;
            uVar16 = local_22c - 1;
            if (uVar9 != 0) {
              bVar7 = *pbVar23;
              *pbVar33 = local_124[bVar7];
              pbVar33[1] = local_224[bVar7];
              if (uVar9 == 1) {
                pbVar33 = pbVar33 + 2;
                pbVar23 = pbVar23 + 1;
                local_22c = uVar16;
              }
              else {
                bVar7 = pbVar23[1];
                pbVar33[2] = local_124[bVar7];
                pbVar33[3] = local_224[bVar7];
                if (uVar9 == 2) {
                  pbVar23 = pbVar23 + 2;
                  local_22c = local_22c - 2;
                  pbVar33 = pbVar33 + 4;
                }
                else {
                  bVar7 = pbVar23[2];
                  pbVar23 = pbVar23 + 3;
                  pbVar33[4] = local_124[bVar7];
                  pbVar33[5] = local_224[bVar7];
                  pbVar33 = pbVar33 + 6;
                  local_22c = local_22c - 3;
                }
              }
            }
            if (2 < uVar16) {
              iVar17 = local_22c + 4;
              pbVar20 = pbVar23 + -4;
              pbVar23 = pbVar33 + -8;
              do {
                bVar7 = pbVar20[4];
                iVar17 = iVar17 + -4;
                pbVar23[8] = local_124[bVar7];
                pbVar23[9] = local_224[bVar7];
                bVar7 = pbVar20[5];
                pbVar23[10] = local_124[bVar7];
                pbVar23[0xb] = local_224[bVar7];
                bVar7 = pbVar20[6];
                pbVar23[0xc] = local_124[bVar7];
                pbVar23[0xd] = local_224[bVar7];
                bVar7 = pbVar20[7];
                pbVar23[0xe] = local_124[bVar7];
                pbVar23[0xf] = local_224[bVar7];
                pbVar20 = pbVar20 + 4;
                pbVar23 = pbVar23 + 8;
              } while (4 < iVar17);
            }
          }
        }
        else {
          pbVar30 = (byte *)(int)*(short *)((int)param_1 + 6);
          if (0 < (int)pbVar30) {
            pbVar32 = pbVar30 + -1;
            if ((short)uVar2 < 2) {
              uVar16 = (uint)pbVar30 & 3;
              pbVar20 = pbVar32;
              if (uVar16 != 0) {
                *pbVar33 = local_124[*pbVar23];
                if (uVar16 == 1) {
                  pbVar23 = pbVar23 + 1;
                  pbVar20 = pbVar30 + -2;
                  pbVar33 = pbVar33 + 1;
                }
                else {
                  pbVar33[1] = local_124[pbVar23[1]];
                  if (uVar16 == 2) {
                    pbVar23 = pbVar23 + 2;
                    pbVar33 = pbVar33 + 2;
                    pbVar20 = pbVar30 + -3;
                  }
                  else {
                    pbVar20 = pbVar23 + 2;
                    pbVar23 = pbVar23 + 3;
                    pbVar33[2] = local_124[*pbVar20];
                    pbVar33 = pbVar33 + 3;
                    pbVar20 = pbVar30 + -4;
                  }
                }
              }
              if ((byte *)0x2 < pbVar32) {
                pbVar20 = pbVar20 + 4;
                pbVar23 = pbVar23 + -4;
                pbVar33 = pbVar33 + -4;
                do {
                  pbVar20 = pbVar20 + -4;
                  pbVar33[4] = local_124[pbVar23[4]];
                  pbVar33[5] = local_124[pbVar23[5]];
                  pbVar33[6] = local_124[pbVar23[6]];
                  pbVar33[7] = local_124[pbVar23[7]];
                  pbVar23 = pbVar23 + 4;
                  pbVar33 = pbVar33 + 4;
                } while (3 < (int)pbVar20);
              }
            }
            else {
              uVar16 = (int)(short)(uVar2 - ((short)uVar2 >> 0xf)) >> 1;
              uVar9 = uVar16 & 3;
              do {
                uVar27 = uVar16;
                pbVar26 = pbVar23;
                pbVar31 = pbVar23;
                pbVar34 = pbVar33;
                pbVar22 = pbVar33;
                if (uVar9 != 0) {
                  pbVar22 = pbVar33 + 2;
                  pbVar31 = pbVar23 + 1;
                  bVar7 = *pbVar23;
                  *pbVar33 = local_124[bVar7];
                  pbVar33[1] = local_224[bVar7];
                  uVar27 = uVar16 - 1;
                  pbVar20 = pbVar22;
                  pbVar30 = pbVar31;
                  if (uVar9 != 1) {
                    bVar7 = pbVar23[1];
                    pbVar30 = pbVar23 + 2;
                    pbVar33[2] = local_124[bVar7];
                    pbVar10 = pbVar33 + 4;
                    pbVar33[3] = local_224[bVar7];
                    uVar27 = uVar16 - 2;
                    pbVar20 = pbVar10;
                    pbVar26 = pbVar31;
                    pbVar31 = pbVar30;
                    pbVar34 = pbVar22;
                    pbVar22 = pbVar10;
                    if (uVar9 != 2) {
                      bVar7 = pbVar23[2];
                      pbVar33[4] = local_124[bVar7];
                      pbVar33[5] = local_224[bVar7];
                      uVar27 = uVar16 - 3;
                      pbVar20 = pbVar33 + 6;
                      pbVar26 = pbVar30;
                      pbVar31 = pbVar23 + 3;
                      pbVar30 = pbVar23 + 3;
                      pbVar34 = pbVar10;
                      pbVar22 = pbVar33 + 6;
                    }
                  }
                }
                if (2 < uVar16 - 1) {
                  iVar28 = uVar27 + 4;
                  pbVar20 = pbVar22;
                  iVar17 = 0;
                  do {
                    pbVar34 = pbVar20;
                    bVar7 = pbVar31[iVar17];
                    iVar28 = iVar28 + -4;
                    pbVar22[iVar17 * 2] = local_124[bVar7];
                    iVar25 = iVar17 + 4;
                    pbVar22[iVar17 * 2 + 1] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 1];
                    pbVar22[iVar17 * 2 + 2] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 3] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 2];
                    pbVar22[iVar17 * 2 + 4] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 5] = local_224[bVar7];
                    bVar7 = pbVar31[iVar17 + 3];
                    pbVar22[iVar17 * 2 + 6] = local_124[bVar7];
                    pbVar22[iVar17 * 2 + 7] = local_224[bVar7];
                    pbVar20 = pbVar22 + iVar17 * 2 + 8;
                    iVar17 = iVar25;
                  } while (4 < iVar28);
                  pbVar20 = pbVar34 + 8;
                  pbVar30 = pbVar31 + iVar25;
                  pbVar26 = pbVar30 + -1;
                  pbVar34 = pbVar34 + 6;
                }
                pbVar23 = pbVar26 + 2;
                pbVar33 = pbVar34 + 3;
                *pbVar20 = local_124[*pbVar30];
                bVar1 = 0 < (int)pbVar32;
                pbVar32 = pbVar32 + -1;
              } while (bVar1);
            }
          }
        }
        return iVar8;
      case '\b':
        if (0 < (int)local_22c) {
          puVar11 = *(undefined1 **)(iVar8 + 4);
          uVar16 = local_22c & 3;
          puVar29 = (undefined1 *)*param_1;
          uVar9 = local_22c - 1;
          if (uVar16 != 0) {
            uVar3 = *puVar29;
            *puVar11 = uVar3;
            puVar11[1] = uVar3;
            if (uVar16 == 1) {
              puVar11 = puVar11 + 2;
              puVar29 = puVar29 + 1;
              local_22c = uVar9;
            }
            else {
              uVar3 = puVar29[1];
              puVar11[2] = uVar3;
              puVar11[3] = uVar3;
              if (uVar16 == 2) {
                local_22c = local_22c - 2;
                puVar29 = puVar29 + 2;
                puVar11 = puVar11 + 4;
              }
              else {
                uVar3 = puVar29[2];
                local_22c = local_22c - 3;
                puVar11[4] = uVar3;
                puVar29 = puVar29 + 3;
                puVar11[5] = uVar3;
                puVar11 = puVar11 + 6;
              }
            }
          }
          if (2 < uVar9) {
            iVar17 = local_22c + 4;
            puVar11 = puVar11 + -8;
            puVar29 = puVar29 + -4;
            do {
              uVar3 = puVar29[4];
              iVar17 = iVar17 + -4;
              puVar11[8] = uVar3;
              puVar11[9] = uVar3;
              uVar3 = puVar29[5];
              puVar11[10] = uVar3;
              puVar11[0xb] = uVar3;
              uVar3 = puVar29[6];
              puVar11[0xc] = uVar3;
              puVar11[0xd] = uVar3;
              uVar3 = puVar29[7];
              puVar11[0xe] = uVar3;
              puVar11[0xf] = uVar3;
              puVar11 = puVar11 + 8;
              puVar29 = puVar29 + 4;
            } while (4 < iVar17);
          }
        }
        break;
      case '\x10':
        if (local_22c >> 1 != 0) {
          local_22c = local_22c >> 1;
          puVar12 = *(undefined2 **)(iVar8 + 4);
          uVar9 = local_22c & 3;
          puVar24 = (undefined2 *)*param_1;
          puVar14 = puVar12;
          uVar16 = local_22c;
          puVar18 = puVar24;
          if (uVar9 != 0) {
            puVar18 = puVar24 + 1;
            uVar4 = *puVar24;
            *puVar12 = uVar4;
            puVar12[1] = uVar4;
            if (uVar9 == 1) {
              puVar14 = puVar12 + 2;
              uVar16 = local_22c - 1;
            }
            else {
              uVar4 = puVar24[1];
              puVar12[2] = uVar4;
              puVar12[3] = uVar4;
              if (uVar9 == 2) {
                uVar16 = local_22c - 2;
                puVar18 = puVar24 + 2;
                puVar14 = puVar12 + 4;
              }
              else {
                uVar4 = puVar24[2];
                puVar14 = puVar12 + 6;
                puVar18 = puVar24 + 3;
                puVar12[4] = uVar4;
                puVar12[5] = uVar4;
                uVar16 = local_22c - 3;
              }
            }
          }
          if (2 < local_22c - 1) {
            iVar17 = uVar16 + 4;
            puVar14 = puVar14 + -8;
            puVar18 = puVar18 + -4;
            do {
              uVar4 = puVar18[4];
              iVar17 = iVar17 + -4;
              puVar14[8] = uVar4;
              puVar14[9] = uVar4;
              uVar4 = puVar18[5];
              puVar14[10] = uVar4;
              puVar14[0xb] = uVar4;
              uVar4 = puVar18[6];
              puVar14[0xc] = uVar4;
              puVar14[0xd] = uVar4;
              uVar4 = puVar18[7];
              puVar14[0xe] = uVar4;
              puVar14[0xf] = uVar4;
              puVar14 = puVar14 + 8;
              puVar18 = puVar18 + 4;
            } while (4 < iVar17);
          }
        }
        break;
      case ' ':
        if (local_22c >> 2 != 0) {
          local_22c = local_22c >> 2;
          puVar13 = *(undefined4 **)(iVar8 + 4);
          uVar9 = local_22c & 3;
          param_1 = (undefined4 *)*param_1;
          puVar15 = puVar13;
          uVar16 = local_22c;
          puVar19 = param_1;
          if (uVar9 != 0) {
            puVar19 = param_1 + 1;
            uVar21 = *param_1;
            *puVar13 = uVar21;
            puVar13[1] = uVar21;
            if (uVar9 == 1) {
              puVar15 = puVar13 + 2;
              uVar16 = local_22c - 1;
            }
            else {
              uVar21 = param_1[1];
              puVar13[2] = uVar21;
              puVar13[3] = uVar21;
              if (uVar9 == 2) {
                uVar16 = local_22c - 2;
                puVar19 = param_1 + 2;
                puVar15 = puVar13 + 4;
              }
              else {
                puVar15 = puVar13 + 6;
                uVar21 = param_1[2];
                puVar19 = param_1 + 3;
                puVar13[4] = uVar21;
                puVar13[5] = uVar21;
                uVar16 = local_22c - 3;
              }
            }
          }
          if (2 < local_22c - 1) {
            iVar17 = uVar16 + 4;
            puVar15 = puVar15 + -8;
            puVar19 = puVar19 + -4;
            do {
              uVar21 = puVar19[4];
              puVar15[8] = uVar21;
              puVar15[9] = uVar21;
              iVar17 = iVar17 + -4;
              uVar21 = puVar19[5];
              puVar15[10] = uVar21;
              puVar15[0xb] = uVar21;
              uVar21 = puVar19[6];
              puVar15[0xc] = uVar21;
              puVar15[0xd] = uVar21;
              uVar21 = puVar19[7];
              puVar15[0xe] = uVar21;
              puVar15[0xf] = uVar21;
              puVar15 = puVar15 + 8;
              puVar19 = puVar19 + 4;
            } while (4 < iVar17);
          }
        }
      }
    }
  }
  return iVar8;
}

