// FUN_6803bd20 @ 0x6803bd20 (2218 bytes)

int * FUN_6803bd20(undefined4 *param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined2 *puVar17;
  undefined4 *puVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined2 *puVar24;
  uint uVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  int iVar32;
  byte *pbVar33;
  byte abStack_22b [519];
  
  iVar32 = (int)*(short *)((int)param_1 + 6);
  sVar3 = *(short *)(param_1 + 2);
  piVar7 = (int *)FUN_6808a7b8((int)(short)(*(short *)(param_1 + 1) -
                                           (*(short *)(param_1 + 1) >> 0xf)) >> 1,iVar32,
                               (int)*(char *)((int)param_1 + 10));
  if (piVar7 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((int)*(char *)((int)param_1 + 10) - 1U < 0x20) {
    uVar21 = sVar3 * iVar32;
    switch(*(char *)((int)param_1 + 10)) {
    case '\x01':
      uVar29 = 7;
      do {
        uVar9 = uVar29 - 7;
        uVar30 = uVar29 - 6;
        bVar5 = (byte)uVar9 & 0x80 | (byte)((uVar9 & 0x20) << 1) | (byte)((uVar9 & 8) << 2);
        abStack_22b[uVar29 + 0x100] = bVar5;
        bVar4 = (byte)uVar30 & 0x80 | (byte)((uVar30 & 0x20) << 1) | (byte)((uVar30 & 8) << 2);
        abStack_22b[uVar29 + 0x101] = bVar4;
        uVar9 = uVar29 - 5;
        abStack_22b[uVar29] = bVar5 >> 4;
        uVar30 = uVar29 - 4;
        abStack_22b[uVar29 + 1] = bVar4 >> 4;
        uVar25 = uVar29 - 3;
        bVar4 = (byte)uVar30 & 0x90 | (byte)((uVar30 & 0x20) << 1) | (byte)((uVar30 & 8) << 2) |
                0x10;
        abStack_22b[uVar29 + 0x103] = bVar4;
        bVar5 = (byte)uVar25 & 0x80 | (byte)((uVar25 & 0x20) << 1) | (byte)((uVar25 & 8) << 2);
        abStack_22b[uVar29 + 0x104] = bVar5;
        uVar30 = uVar29 - 2;
        abStack_22b[uVar29 + 3] = bVar4 >> 4;
        abStack_22b[uVar29 + 4] = bVar5 >> 4;
        bVar4 = (byte)uVar30 & 0x80 | (byte)((uVar30 & 0x20) << 1) | (byte)((uVar30 & 8) << 2);
        abStack_22b[uVar29 + 0x105] = bVar4;
        uVar30 = uVar29 - 1;
        abStack_22b[uVar29 + 5] = bVar4 >> 4;
        bVar4 = (byte)uVar9 & 0x90 | (byte)((uVar9 & 0x20) << 1) | (byte)((uVar9 & 8) << 2) | 0x10;
        abStack_22b[uVar29 + 0x102] = bVar4;
        bVar5 = (byte)uVar30 & 0x90 | (byte)((uVar30 & 0x20) << 1) | (byte)((uVar30 & 8) << 2) |
                0x10;
        abStack_22b[uVar29 + 2] = bVar4 >> 4;
        bVar4 = (byte)uVar29 & 0x90 | (byte)((uVar29 & 0x20) << 1) | (byte)((uVar29 & 8) << 2) |
                0x10;
        abStack_22b[uVar29 + 0x107] = bVar4;
        abStack_22b[uVar29 + 7] = bVar4 >> 4;
        uVar9 = uVar29 + 8;
        abStack_22b[uVar29 + 0x106] = bVar5;
        abStack_22b[uVar29 + 6] = bVar5 >> 4;
        uVar29 = uVar9;
      } while (uVar9 != 0x107);
      uVar2 = *(ushort *)(param_1 + 2);
      pbVar27 = (byte *)*param_1;
      pbVar33 = (byte *)piVar7[1];
      if ((uVar2 & 1) != 0) {
        if (iVar32 < 1) {
          return piVar7;
        }
        if ((short)uVar2 < 2) {
          return piVar7;
        }
        uVar21 = (int)(short)(uVar2 - ((short)uVar2 >> 0xf)) >> 1;
        uVar29 = uVar21 & 3;
        do {
          uVar9 = uVar21;
          pbVar28 = pbVar33;
          pbVar8 = pbVar27;
          if (uVar29 != 0) {
            pbVar8 = pbVar27 + 2;
            *pbVar33 = abStack_22b[*pbVar27 + 0x107] | abStack_22b[pbVar27[1] + 7];
            uVar9 = uVar21 - 1;
            pbVar28 = pbVar33 + 1;
            if (uVar29 != 1) {
              pbVar31 = pbVar27 + 4;
              pbVar33[1] = abStack_22b[pbVar27[2] + 0x107] | abStack_22b[pbVar27[3] + 7];
              if (uVar29 == 2) {
                uVar9 = uVar21 - 2;
                pbVar28 = pbVar33 + 2;
                pbVar27 = pbVar8;
                pbVar8 = pbVar31;
              }
              else {
                pbVar33[2] = abStack_22b[pbVar27[4] + 0x107] | abStack_22b[pbVar27[5] + 7];
                pbVar8 = pbVar27 + 6;
                uVar9 = uVar21 - 3;
                pbVar28 = pbVar33 + 3;
                pbVar27 = pbVar31;
              }
            }
          }
          pbVar33 = pbVar28;
          if (2 < uVar21 - 1) {
            iVar10 = uVar9 + 4;
            pbVar28 = pbVar33;
            pbVar8 = pbVar8 + -2;
            do {
              iVar10 = iVar10 + -4;
              pbVar33 = pbVar28 + 4;
              *pbVar28 = abStack_22b[pbVar8[2] + 0x107] | abStack_22b[pbVar8[3] + 7];
              pbVar28[1] = abStack_22b[pbVar8[4] + 0x107] | abStack_22b[pbVar8[5] + 7];
              pbVar28[2] = abStack_22b[pbVar8[6] + 0x107] | abStack_22b[pbVar8[7] + 7];
              pbVar27 = pbVar8 + 8;
              pbVar28[3] = abStack_22b[*pbVar27 + 0x107] | abStack_22b[pbVar8[9] + 7];
              pbVar28 = pbVar33;
              pbVar8 = pbVar27;
            } while (4 < iVar10);
          }
          iVar10 = iVar32 + -1;
          pbVar27 = pbVar27 + 3;
          bVar1 = 0 < iVar32;
          iVar32 = iVar10;
        } while (iVar10 != 0 && bVar1);
        return piVar7;
      }
      if ((int)uVar21 < 2) {
        return piVar7;
      }
      uVar21 = uVar21 >> 1;
      do {
        *pbVar33 = abStack_22b[*pbVar27 + 0x107] | abStack_22b[pbVar27[1] + 7];
        if ((int)uVar21 < 2) {
          return piVar7;
        }
        pbVar33[1] = abStack_22b[pbVar27[2] + 0x107] | abStack_22b[pbVar27[3] + 7];
        if (uVar21 == 2) {
          return piVar7;
        }
        pbVar33[2] = abStack_22b[pbVar27[4] + 0x107] | abStack_22b[pbVar27[5] + 7];
        if ((int)uVar21 < 4) {
          return piVar7;
        }
        pbVar8 = pbVar27 + 6;
        uVar21 = uVar21 - 4;
        pbVar28 = pbVar27 + 7;
        pbVar27 = pbVar27 + 8;
        pbVar33[3] = abStack_22b[*pbVar8 + 0x107] | abStack_22b[*pbVar28 + 7];
        pbVar33 = pbVar33 + 4;
      } while (uVar21 != 0);
      return piVar7;
    case '\x02':
      uVar21 = 0;
      do {
        uVar29 = uVar21 & 0xc0;
        bVar4 = (byte)(uVar29 >> 4);
        abStack_22b[uVar21 + 7] = bVar4;
        abStack_22b[uVar21 + 8] = bVar4;
        abStack_22b[uVar21 + 9] = bVar4;
        abStack_22b[uVar21 + 10] = bVar4;
        bVar5 = (byte)uVar29;
        abStack_22b[uVar21 + 0x107] = bVar5;
        bVar4 = (byte)(uVar29 + 0x10);
        abStack_22b[uVar21 + 0x10b] = bVar4;
        abStack_22b[uVar21 + 0x10c] = bVar4;
        abStack_22b[uVar21 + 0x10d] = bVar4;
        abStack_22b[uVar21 + 0x10e] = bVar4;
        bVar4 = (byte)(uVar29 + 0x10 >> 4);
        abStack_22b[uVar21 + 0xe] = bVar4;
        uVar9 = uVar21 + 0x10;
        abStack_22b[uVar21 + 0x108] = bVar5;
        abStack_22b[uVar21 + 0x109] = bVar5;
        abStack_22b[uVar21 + 0x10a] = bVar5;
        abStack_22b[uVar21 + 0xb] = bVar4;
        abStack_22b[uVar21 + 0xc] = bVar4;
        abStack_22b[uVar21 + 0xd] = bVar4;
        bVar4 = (byte)(uVar29 + 0x20);
        abStack_22b[uVar21 + 0x10f] = bVar4;
        bVar5 = (byte)(uVar29 + 0x20 >> 4);
        abStack_22b[uVar21 + 0xf] = bVar5;
        abStack_22b[uVar21 + 0x110] = bVar4;
        abStack_22b[uVar21 + 0x10] = bVar5;
        abStack_22b[uVar21 + 0x111] = bVar4;
        abStack_22b[uVar21 + 0x11] = bVar5;
        abStack_22b[uVar21 + 0x112] = bVar4;
        abStack_22b[uVar21 + 0x12] = bVar5;
        bVar4 = (byte)(uVar29 + 0x30);
        abStack_22b[uVar21 + 0x113] = bVar4;
        bVar5 = (byte)(uVar29 + 0x30 >> 4);
        abStack_22b[uVar21 + 0x13] = bVar5;
        abStack_22b[uVar21 + 0x114] = bVar4;
        abStack_22b[uVar21 + 0x14] = bVar5;
        abStack_22b[uVar21 + 0x115] = bVar4;
        abStack_22b[uVar21 + 0x15] = bVar5;
        abStack_22b[uVar21 + 0x116] = bVar4;
        abStack_22b[uVar21 + 0x16] = bVar5;
        uVar21 = uVar9;
      } while (uVar9 != 0x100);
      if (0 < iVar32) {
        uVar2 = *(ushort *)(param_1 + 2);
        uVar21 = ((uint)uVar2 + (uint)(uVar2 >> 0xf) & 0x1ff) >> 1;
        if (uVar21 != 0) {
          pbVar27 = (byte *)*param_1;
          uVar29 = uVar21 & 3;
          iVar10 = piVar7[3];
          pbVar33 = (byte *)piVar7[1];
          do {
            pbVar8 = pbVar27;
            uVar9 = uVar21;
            pbVar28 = pbVar33;
            if (uVar29 != 0) {
              *pbVar33 = abStack_22b[*pbVar27 + 0x107] | abStack_22b[pbVar27[1] + 7];
              if (uVar29 == 1) {
                pbVar8 = pbVar27 + 2;
                uVar9 = uVar21 - 1;
                pbVar28 = pbVar33 + 1;
              }
              else {
                pbVar33[1] = abStack_22b[pbVar27[2] + 0x107] | abStack_22b[pbVar27[3] + 7];
                if (uVar29 == 2) {
                  pbVar8 = pbVar27 + 4;
                  pbVar28 = pbVar33 + 2;
                  uVar9 = uVar21 - 2;
                }
                else {
                  pbVar33[2] = abStack_22b[pbVar27[5] + 7] | abStack_22b[pbVar27[4] + 0x107];
                  pbVar8 = pbVar27 + 6;
                  uVar9 = uVar21 - 3;
                  pbVar28 = pbVar33 + 3;
                }
              }
            }
            if (2 < uVar21 - 1) {
              iVar22 = uVar9 + 4;
              pbVar28 = pbVar28 + -4;
              pbVar8 = pbVar8 + -8;
              do {
                iVar22 = iVar22 + -4;
                pbVar28[4] = abStack_22b[pbVar8[8] + 0x107] | abStack_22b[pbVar8[9] + 7];
                pbVar28[5] = abStack_22b[pbVar8[10] + 0x107] | abStack_22b[pbVar8[0xb] + 7];
                pbVar28[6] = abStack_22b[pbVar8[0xc] + 0x107] | abStack_22b[pbVar8[0xd] + 7];
                pbVar28[7] = abStack_22b[pbVar8[0xe] + 0x107] | abStack_22b[pbVar8[0xf] + 7];
                pbVar28 = pbVar28 + 4;
                pbVar8 = pbVar8 + 8;
              } while (4 < iVar22);
            }
            pbVar27 = pbVar27 + (short)uVar2;
            iVar22 = iVar32 + -1;
            pbVar33 = pbVar33 + (short)iVar10;
            bVar1 = 0 < iVar32;
            iVar32 = iVar22;
          } while (iVar22 != 0 && bVar1);
        }
      }
      return piVar7;
    default:
      goto switchD_6803bd5e_caseD_3;
    case '\b':
      uVar2 = *(ushort *)(param_1 + 2);
      puVar16 = (undefined1 *)*param_1;
      puVar11 = (undefined1 *)piVar7[1];
      if ((uVar2 & 1) == 0) {
        if (1 < (int)uVar21) {
          uVar21 = uVar21 >> 1;
          do {
            *puVar11 = *puVar16;
            if ((int)uVar21 < 2) {
              return piVar7;
            }
            puVar11[1] = puVar16[2];
            if (uVar21 == 2) {
              return piVar7;
            }
            puVar11[2] = puVar16[4];
            if ((int)uVar21 < 4) {
              return piVar7;
            }
            uVar21 = uVar21 - 4;
            puVar11[3] = puVar16[6];
            puVar16 = puVar16 + 8;
            puVar11 = puVar11 + 4;
          } while (uVar21 != 0);
        }
      }
      else if ((0 < iVar32) && (1 < (short)uVar2)) {
        uVar21 = (int)(short)(uVar2 - ((short)uVar2 >> 0xf)) >> 1;
        uVar29 = uVar21 & 3;
        do {
          uVar9 = uVar21;
          puVar6 = puVar11;
          puVar26 = puVar16;
          if (uVar29 != 0) {
            puVar26 = puVar16 + 2;
            *puVar11 = *puVar16;
            uVar9 = uVar21 - 1;
            puVar6 = puVar11 + 1;
            if (uVar29 != 1) {
              puVar23 = puVar16 + 4;
              puVar11[1] = puVar16[2];
              if (uVar29 == 2) {
                uVar9 = uVar21 - 2;
                puVar6 = puVar11 + 2;
                puVar16 = puVar26;
                puVar26 = puVar23;
              }
              else {
                puVar11[2] = puVar16[4];
                puVar26 = puVar16 + 6;
                uVar9 = uVar21 - 3;
                puVar6 = puVar11 + 3;
                puVar16 = puVar23;
              }
            }
          }
          puVar11 = puVar6;
          if (2 < uVar21 - 1) {
            iVar10 = uVar9 + 4;
            puVar16 = puVar26 + -2;
            puVar26 = puVar11;
            do {
              iVar10 = iVar10 + -4;
              puVar11 = puVar26 + 4;
              *puVar26 = puVar16[2];
              puVar26[1] = puVar16[4];
              puVar26[2] = puVar16[6];
              puVar16 = puVar16 + 8;
              puVar26[3] = *puVar16;
              puVar26 = puVar11;
            } while (4 < iVar10);
          }
          iVar10 = iVar32 + -1;
          puVar16 = puVar16 + 3;
          bVar1 = 0 < iVar32;
          iVar32 = iVar10;
        } while (iVar10 != 0 && bVar1);
      }
      break;
    case '\x10':
      puVar17 = (undefined2 *)*param_1;
      puVar12 = (undefined2 *)piVar7[1];
      if ((int)*(short *)(param_1 + 2) << 0x1e < 0) {
        if ((0 < iVar32) && (uVar21 = (uint)(int)*(short *)(param_1 + 2) >> 2, uVar21 != 0)) {
          uVar29 = uVar21 & 3;
          do {
            uVar9 = uVar21;
            puVar19 = puVar12;
            puVar14 = puVar17;
            if (uVar29 != 0) {
              puVar14 = puVar17 + 2;
              *puVar12 = *puVar17;
              uVar9 = uVar21 - 1;
              puVar19 = puVar12 + 1;
              if (uVar29 != 1) {
                puVar24 = puVar17 + 4;
                puVar12[1] = puVar17[2];
                if (uVar29 == 2) {
                  uVar9 = uVar21 - 2;
                  puVar19 = puVar12 + 2;
                  puVar17 = puVar14;
                  puVar14 = puVar24;
                }
                else {
                  puVar12[2] = puVar17[4];
                  puVar14 = puVar17 + 6;
                  uVar9 = uVar21 - 3;
                  puVar19 = puVar12 + 3;
                  puVar17 = puVar24;
                }
              }
            }
            puVar12 = puVar19;
            if (2 < uVar21 - 1) {
              iVar10 = uVar9 + 4;
              puVar17 = puVar14 + -2;
              puVar14 = puVar12;
              do {
                iVar10 = iVar10 + -4;
                puVar12 = puVar14 + 4;
                *puVar14 = puVar17[2];
                puVar14[1] = puVar17[4];
                puVar14[2] = puVar17[6];
                puVar17 = puVar17 + 8;
                puVar14[3] = *puVar17;
                puVar14 = puVar12;
              } while (4 < iVar10);
            }
            iVar10 = iVar32 + -1;
            puVar17 = puVar17 + 3;
            bVar1 = 0 < iVar32;
            iVar32 = iVar10;
          } while (iVar10 != 0 && bVar1);
        }
      }
      else if (uVar21 >> 2 != 0) {
        uVar21 = uVar21 >> 2;
        uVar9 = uVar21 & 3;
        puVar14 = puVar12;
        puVar19 = puVar17;
        uVar29 = uVar21;
        if (uVar9 != 0) {
          puVar19 = puVar17 + 2;
          puVar14 = puVar12 + 1;
          *puVar12 = *puVar17;
          uVar29 = uVar21 - 1;
          if (uVar9 != 1) {
            puVar12[1] = puVar17[2];
            if (uVar9 == 2) {
              puVar14 = puVar12 + 2;
              puVar19 = puVar17 + 4;
              uVar29 = uVar21 - 2;
            }
            else {
              puVar12[2] = puVar17[4];
              puVar14 = puVar12 + 3;
              puVar19 = puVar17 + 6;
              uVar29 = uVar21 - 3;
            }
          }
        }
        if (2 < uVar21 - 1) {
          iVar32 = uVar29 + 4;
          puVar17 = puVar14 + -4;
          puVar12 = puVar19 + -8;
          do {
            iVar32 = iVar32 + -4;
            puVar17[4] = puVar12[8];
            puVar17[5] = puVar12[10];
            puVar17[6] = puVar12[0xc];
            puVar17[7] = puVar12[0xe];
            puVar17 = puVar17 + 4;
            puVar12 = puVar12 + 8;
          } while (4 < iVar32);
        }
      }
      break;
    case ' ':
      puVar18 = (undefined4 *)piVar7[1];
      puVar13 = (undefined4 *)*param_1;
      if ((int)*(short *)(param_1 + 2) << 0x1d < 0) {
        if ((0 < iVar32) && (uVar21 = (uint)(int)*(short *)(param_1 + 2) >> 3, uVar21 != 0)) {
          uVar29 = uVar21 & 3;
          do {
            uVar9 = uVar21;
            puVar15 = puVar13;
            puVar20 = puVar18;
            if (uVar29 != 0) {
              puVar15 = puVar13 + 2;
              *puVar18 = *puVar13;
              uVar9 = uVar21 - 1;
              puVar20 = puVar18 + 1;
              if (uVar29 != 1) {
                puVar20 = puVar13 + 4;
                puVar18[1] = puVar13[2];
                if (uVar29 == 2) {
                  uVar9 = uVar21 - 2;
                  puVar13 = puVar15;
                  puVar15 = puVar20;
                  puVar20 = puVar18 + 2;
                }
                else {
                  puVar18[2] = puVar13[4];
                  puVar15 = puVar13 + 6;
                  uVar9 = uVar21 - 3;
                  puVar13 = puVar20;
                  puVar20 = puVar18 + 3;
                }
              }
            }
            puVar18 = puVar20;
            if (2 < uVar21 - 1) {
              iVar10 = uVar9 + 4;
              puVar13 = puVar15 + -2;
              puVar15 = puVar18;
              do {
                *puVar15 = puVar13[2];
                puVar15[1] = puVar13[4];
                puVar15[2] = puVar13[6];
                iVar10 = iVar10 + -4;
                puVar18 = puVar15 + 4;
                puVar13 = puVar13 + 8;
                puVar15[3] = *puVar13;
                puVar15 = puVar18;
              } while (4 < iVar10);
            }
            iVar10 = iVar32 + -1;
            puVar13 = puVar13 + 3;
            bVar1 = 0 < iVar32;
            iVar32 = iVar10;
          } while (iVar10 != 0 && bVar1);
        }
      }
      else if (uVar21 >> 3 != 0) {
        uVar21 = uVar21 >> 3;
        uVar9 = uVar21 & 3;
        puVar15 = puVar13;
        puVar20 = puVar18;
        uVar29 = uVar21;
        if (uVar9 != 0) {
          puVar15 = puVar13 + 2;
          puVar20 = puVar18 + 1;
          *puVar18 = *puVar13;
          uVar29 = uVar21 - 1;
          if (uVar9 != 1) {
            puVar18[1] = puVar13[2];
            if (uVar9 == 2) {
              puVar20 = puVar18 + 2;
              puVar15 = puVar13 + 4;
              uVar29 = uVar21 - 2;
            }
            else {
              puVar18[2] = puVar13[4];
              puVar20 = puVar18 + 3;
              puVar15 = puVar13 + 6;
              uVar29 = uVar21 - 3;
            }
          }
        }
        if (2 < uVar21 - 1) {
          iVar32 = uVar29 + 4;
          puVar13 = puVar20 + -4;
          puVar18 = puVar15 + -8;
          do {
            puVar13[4] = puVar18[8];
            puVar13[5] = puVar18[10];
            iVar32 = iVar32 + -4;
            puVar13[6] = puVar18[0xc];
            puVar13[7] = puVar18[0xe];
            puVar13 = puVar13 + 4;
            puVar18 = puVar18 + 8;
          } while (4 < iVar32);
        }
      }
    }
    return piVar7;
  }
switchD_6803bd5e_caseD_3:
  (**(code **)(*piVar7 + 4))(piVar7);
  return (int *)0x0;
}

