// FUN_68096f68 @ 0x68096f68 (5508 bytes)

undefined4
FUN_68096f68(int param_1,int *param_2,uint param_3,uint param_4,uint *param_5,int param_6)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  char *pcVar23;
  ushort *puVar24;
  char *pcVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  char *pcVar33;
  int iVar34;
  byte *pbVar35;
  int iVar36;
  undefined4 *puVar37;
  ushort *puVar38;
  ushort *puVar39;
  int iVar40;
  char *pcVar41;
  uint uVar42;
  int iVar43;
  uint uVar44;
  short *psVar45;
  byte *pbVar46;
  undefined4 *local_78;
  byte *local_74;
  uint local_64;
  uint local_5c;
  undefined1 local_58 [4];
  undefined1 auStack_54 [16];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  uVar42 = (uint)(short)param_2[1];
  iVar4 = (int)(short)param_2[2];
  uVar44 = (uint)*(short *)((int)param_2 + 6);
  iVar26 = (int)*(short *)(param_1 + 0xc);
  FUN_68094b88(&local_44,0,0,uVar42 - 1,uVar44 - 1);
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
    if ((int)uVar6 < (int)uVar42) {
      uVar42 = uVar6;
    }
    if ((int)uVar7 < (int)uVar44) {
      uVar44 = uVar7;
    }
  }
  if ((int)param_3 < 0) {
    uVar6 = 0;
    local_44 = local_44 - param_3 & ~((int)(local_44 - param_3) >> 0x1f);
    local_3c = local_3c - param_3;
    if ((int)local_3c < 0) {
      return 0;
    }
    uVar7 = uVar42 + param_3;
    if (-1 < (int)param_4) goto LAB_6809700e;
LAB_68097040:
    local_40 = local_40 - param_4 & ~((int)(local_40 - param_4) >> 0x1f);
    local_38 = local_38 - param_4;
    if ((int)local_38 < 0) {
      return 0;
    }
    uVar13 = uVar6 & 0xffff;
    iVar5 = (int)*(short *)(param_1 + 8);
    local_64 = uVar44 + param_4;
    uVar17 = 0;
    if (iVar5 <= (int)uVar13) {
      return 0;
    }
  }
  else {
    uVar6 = param_3;
    uVar7 = uVar42;
    if ((int)param_4 < 0) goto LAB_68097040;
LAB_6809700e:
    uVar13 = uVar6 & 0xffff;
    iVar5 = (int)*(short *)(param_1 + 8);
    local_64 = uVar44;
    uVar17 = param_4;
    if (iVar5 <= (int)uVar13) {
      return 0;
    }
  }
  uVar20 = local_40;
  uVar14 = local_44;
  uVar27 = local_64;
  if (0 < (int)local_64) {
    uVar27 = uVar7;
  }
  if ((int)uVar27 < 1) {
    return 0;
  }
  iVar19 = (int)*(short *)(param_1 + 10);
  uVar17 = uVar17 & 0xffff;
  if (iVar19 <= (int)uVar17) {
    return 0;
  }
  if (iVar5 < (int)(uVar7 + uVar13)) {
    uVar7 = iVar5 - uVar13;
  }
  if (iVar19 < (int)(local_64 + uVar17)) {
    local_64 = iVar19 - uVar17;
  }
  FUN_6809e710(auStack_54);
  FUN_6809e730(auStack_54,uVar7,local_64);
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 1:
    if ((int)*(char *)(param_1 + 0xe) - 1U < 0x20) {
      uVar44 = (int)uVar14 >> 0x1f;
      switch(*(char *)(param_1 + 0xe)) {
      case '\x01':
        uVar27 = local_64;
        if (0 < (int)local_64) {
          uVar27 = uVar7;
        }
        if (0 < (int)uVar27) {
          iVar19 = (int)uVar14 % 8;
          uVar6 = uVar6 & 7;
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          pbVar46 = (byte *)(*param_2 + uVar20 * iVar4 + ((int)(uVar14 + (uVar44 >> 0x1d)) >> 3));
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          pbVar35 = (byte *)(*(int *)(param_1 + 4) + uVar17 * iVar26 + (uVar13 >> 3));
          iVar40 = iVar19 + 1;
          if (6 < iVar19) {
            iVar40 = 0;
          }
          uVar42 = 0;
          if (uVar6 != 7) {
            uVar42 = uVar6 + 1;
          }
          iVar31 = iVar40 + 1;
          uVar44 = uVar42 + 1;
          if (6 < iVar40) {
            iVar31 = 0;
          }
          if (6 < uVar42) {
            uVar44 = 0;
          }
          iVar30 = iVar31 + 1;
          if (6 < iVar31) {
            iVar30 = 0;
          }
          uVar17 = uVar44 + 1;
          uVar27 = uVar7 & 3;
          if (6 < uVar44) {
            uVar17 = 0;
          }
          do {
            iVar36 = iVar19;
            uVar14 = uVar6;
            pbVar8 = pbVar46;
            uVar20 = uVar7;
            pbVar15 = pbVar35;
            if (uVar27 != 0) {
              *pbVar35 = (((uint)*pbVar46 & 1 << (7U - iVar19 & 0xff)) != 0) << (uVar6 ^ 7) |
                         *pbVar35 & ~(byte)(1 << (uVar6 ^ 7));
              pbVar8 = pbVar46 + 1;
              if (iVar19 < 7) {
                pbVar8 = pbVar46;
              }
              pbVar15 = pbVar35 + 1;
              if (uVar6 != 7) {
                pbVar15 = pbVar35;
              }
              iVar36 = iVar40;
              uVar14 = uVar42;
              uVar20 = uVar7 - 1;
              if (uVar27 != 1) {
                *pbVar15 = (((uint)*pbVar8 & 1 << (7U - iVar40 & 0xff)) != 0) << (7 - uVar42 & 0xff)
                           | *pbVar15 & ~(byte)(1 << (7 - uVar42 & 0xff));
                if (6 < iVar40) {
                  pbVar8 = pbVar8 + 1;
                }
                if (6 < uVar42) {
                  pbVar15 = pbVar15 + 1;
                }
                iVar36 = iVar31;
                uVar14 = uVar44;
                uVar20 = uVar7 - 2;
                if (uVar27 != 2) {
                  bVar3 = *pbVar8;
                  if (6 < iVar31) {
                    pbVar8 = pbVar8 + 1;
                  }
                  *pbVar15 = (((uint)bVar3 & 1 << (7U - iVar31 & 0xff)) != 0) << (7 - uVar44 & 0xff)
                             | *pbVar15 & ~(byte)(1 << (7 - uVar44 & 0xff));
                  iVar36 = iVar30;
                  uVar14 = uVar17;
                  uVar20 = uVar7 - 3;
                  if (6 < uVar44) {
                    pbVar15 = pbVar15 + 1;
                  }
                }
              }
            }
            if (2 < ~uVar13 + iVar5) {
              iVar43 = uVar20 + 4;
              do {
                iVar43 = iVar43 + -4;
                iVar34 = uVar14 + 1;
                *pbVar15 = (byte)((*pbVar8 >> (7U - iVar36 & 0xff) & 1) << (7 - uVar14 & 0xff)) |
                           *pbVar15 & ~(byte)(1 << (7 - uVar14 & 0xff));
                iVar9 = iVar36 + 1;
                if (6 < iVar36) {
                  iVar9 = 0;
                  pbVar8 = pbVar8 + 1;
                }
                pbVar28 = pbVar15 + 1;
                if ((int)uVar14 < 7) {
                  pbVar28 = pbVar15;
                }
                if (6 < (int)uVar14) {
                  iVar34 = 0;
                }
                iVar36 = iVar9 + 1;
                iVar22 = iVar34 + 1;
                *pbVar28 = (byte)((*pbVar8 >> (7U - iVar9 & 0xff) & 1) << (7U - iVar34 & 0xff)) |
                           *pbVar28 & ~(byte)(1 << (7U - iVar34 & 0xff));
                if (6 < iVar9) {
                  iVar36 = 0;
                  pbVar8 = pbVar8 + 1;
                }
                pbVar18 = pbVar28 + 1;
                if (iVar34 < 7) {
                  pbVar18 = pbVar28;
                }
                if (6 < iVar34) {
                  iVar22 = 0;
                }
                iVar9 = iVar36 + 1;
                *pbVar18 = *pbVar18 & ~(byte)(1 << (7U - iVar22 & 0xff)) |
                           (byte)((*pbVar8 >> (7U - iVar36 & 0xff) & 1) << (7U - iVar22 & 0xff));
                iVar34 = iVar22 + 1;
                if (6 < iVar36) {
                  iVar9 = 0;
                  pbVar8 = pbVar8 + 1;
                }
                pbVar15 = pbVar18 + 1;
                if (iVar22 < 7) {
                  pbVar15 = pbVar18;
                }
                if (6 < iVar22) {
                  iVar34 = 0;
                }
                *pbVar15 = (byte)((*pbVar8 >> (7U - iVar9 & 0xff) & 1) << (7U - iVar34 & 0xff)) |
                           *pbVar15 & ~(byte)(1 << (7U - iVar34 & 0xff));
                iVar36 = iVar9 + 1;
                if (6 < iVar9) {
                  iVar36 = 0;
                  pbVar8 = pbVar8 + 1;
                }
                uVar14 = iVar34 + 1;
                if (6 < iVar34) {
                  uVar14 = 0;
                  pbVar15 = pbVar15 + 1;
                }
              } while (4 < iVar43);
            }
            uVar14 = local_64 - 1;
            pbVar46 = pbVar46 + iVar4;
            pbVar35 = pbVar35 + iVar26;
            bVar1 = 0 < (int)local_64;
            local_64 = uVar14;
          } while (uVar14 != 0 && bVar1);
        }
        break;
      case '\b':
        uVar6 = local_64;
        if (0 < (int)local_64) {
          uVar6 = uVar7;
        }
        if (0 < (int)uVar6) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          pbVar46 = (byte *)(*param_2 + uVar20 * iVar4 + ((int)(uVar14 + (uVar44 >> 0x1d)) >> 3));
          iVar19 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13;
          do {
            iVar31 = iVar19;
            pbVar35 = pbVar46;
            iVar40 = (int)uVar14 % 8;
            iVar30 = (iVar5 - uVar13) + 1;
            do {
              uVar10 = 0;
              if ((*pbVar35 >> (7U - iVar40 & 0xff) & 1) == 0) {
                uVar10 = 0xffffff;
              }
              FUN_68084a20(iVar31,uVar10);
              iVar30 = iVar30 + -1;
              bVar1 = 6 < iVar40;
              iVar40 = iVar40 + 1;
              if (bVar1) {
                iVar40 = 0;
                pbVar35 = pbVar35 + 1;
              }
              iVar31 = iVar31 + 1;
            } while (1 < iVar30);
            pbVar46 = pbVar46 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
        break;
      case '\x10':
        uVar6 = local_64;
        if (0 < (int)local_64) {
          uVar6 = uVar7;
        }
        if (0 < (int)uVar6) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          pbVar46 = (byte *)(*param_2 + uVar20 * iVar4 + ((int)(uVar14 + (uVar44 >> 0x1d)) >> 3));
          iVar19 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 2;
          do {
            iVar31 = iVar19;
            pbVar35 = pbVar46;
            iVar40 = (int)uVar14 % 8;
            iVar30 = (iVar5 - uVar13) + 1;
            do {
              uVar10 = 0;
              if ((*pbVar35 >> (7U - iVar40 & 0xff) & 1) == 0) {
                uVar10 = 0xffffff;
              }
              FUN_68087740(iVar31,uVar10);
              iVar30 = iVar30 + -1;
              bVar1 = 6 < iVar40;
              iVar40 = iVar40 + 1;
              if (bVar1) {
                iVar40 = 0;
                pbVar35 = pbVar35 + 1;
              }
              iVar31 = iVar31 + 2;
            } while (1 < iVar30);
            pbVar46 = pbVar46 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
        break;
      case ' ':
        uVar6 = local_64;
        if (0 < (int)local_64) {
          uVar6 = uVar7;
        }
        if (0 < (int)uVar6) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          iVar40 = (int)uVar14 % 8;
          pbVar46 = (byte *)(*param_2 + uVar20 * iVar4 + ((int)(uVar14 + (uVar44 >> 0x1d)) >> 3));
          iVar19 = iVar40 + 1;
          uVar44 = uVar7 & 3;
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          if (6 < iVar40) {
            iVar19 = 0;
          }
          puVar11 = (undefined4 *)(*(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 4);
          iVar31 = iVar19 + 1;
          if (6 < iVar19) {
            iVar31 = 0;
          }
          iVar30 = iVar31 + 1;
          if (6 < iVar31) {
            iVar30 = 0;
          }
          do {
            iVar36 = iVar40;
            pbVar35 = pbVar46;
            puVar16 = puVar11;
            uVar42 = uVar7;
            if (uVar44 != 0) {
              uVar10 = 0;
              if ((1 << (7U - iVar40 & 0xff) & (uint)*pbVar46) == 0) {
                uVar10 = 0xffffff;
              }
              puVar16 = puVar11 + 1;
              *puVar11 = uVar10;
              pbVar35 = pbVar46 + 1;
              if (iVar40 < 7) {
                pbVar35 = pbVar46;
              }
              iVar36 = iVar19;
              uVar42 = uVar7 - 1;
              if (uVar44 != 1) {
                uVar10 = 0;
                if ((1 << (7U - iVar19 & 0xff) & (uint)*pbVar35) == 0) {
                  uVar10 = 0xffffff;
                }
                if (6 < iVar19) {
                  pbVar35 = pbVar35 + 1;
                }
                puVar11[1] = uVar10;
                if (uVar44 == 2) {
                  puVar16 = puVar11 + 2;
                  iVar36 = iVar31;
                  uVar42 = uVar7 - 2;
                }
                else {
                  uVar10 = 0;
                  if ((1 << (7U - iVar31 & 0xff) & (uint)*pbVar35) == 0) {
                    uVar10 = 0xffffff;
                  }
                  puVar16 = puVar11 + 3;
                  puVar11[2] = uVar10;
                  iVar36 = iVar30;
                  uVar42 = uVar7 - 3;
                  if (6 < iVar31) {
                    pbVar35 = pbVar35 + 1;
                  }
                }
              }
            }
            if (2 < iVar5 + ~uVar13) {
              iVar43 = uVar42 + 4;
              puVar16 = puVar16 + -4;
              do {
                iVar43 = iVar43 + -4;
                uVar10 = 0;
                if ((*pbVar35 >> (7U - iVar36 & 0xff) & 1) == 0) {
                  uVar10 = 0xffffff;
                }
                iVar9 = iVar36 + 1;
                pbVar8 = pbVar35 + 1;
                if (iVar36 < 7) {
                  pbVar8 = pbVar35;
                }
                puVar16[4] = uVar10;
                if (6 < iVar36) {
                  iVar9 = 0;
                }
                uVar10 = 0;
                if ((*pbVar8 >> (7U - iVar9 & 0xff) & 1) == 0) {
                  uVar10 = 0xffffff;
                }
                iVar36 = iVar9 + 1;
                pbVar15 = pbVar8 + 1;
                if (iVar9 < 7) {
                  pbVar15 = pbVar8;
                }
                puVar16[5] = uVar10;
                if (6 < iVar9) {
                  iVar36 = 0;
                }
                iVar9 = iVar36 + 1;
                uVar10 = 0;
                if ((*pbVar15 >> (7U - iVar36 & 0xff) & 1) == 0) {
                  uVar10 = 0xffffff;
                }
                pbVar35 = pbVar15 + 1;
                if (iVar36 < 7) {
                  pbVar35 = pbVar15;
                }
                puVar16[6] = uVar10;
                if (6 < iVar36) {
                  iVar9 = 0;
                }
                uVar10 = 0;
                iVar36 = iVar9 + 1;
                if ((*pbVar35 >> (7U - iVar9 & 0xff) & 1) == 0) {
                  uVar10 = 0xffffff;
                }
                if (6 < iVar9) {
                  iVar36 = 0;
                  pbVar35 = pbVar35 + 1;
                }
                puVar16[7] = uVar10;
                puVar16 = puVar16 + 4;
              } while (4 < iVar43);
            }
            uVar42 = local_64 - 1;
            pbVar46 = pbVar46 + iVar4;
            puVar11 = (undefined4 *)((int)puVar11 + iVar26);
            bVar1 = 0 < (int)local_64;
            local_64 = uVar42;
          } while (uVar42 != 0 && bVar1);
        }
      }
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    return 0;
  case 8:
    switch(*(undefined1 *)(param_1 + 0xe)) {
    case 1:
      uVar44 = local_64;
      if (0 < (int)local_64) {
        uVar44 = uVar7;
      }
      if (0 < (int)uVar44) {
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        pcVar23 = (char *)(*param_2 + uVar20 * iVar4 + uVar14);
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        pbVar46 = (byte *)(*(int *)(param_1 + 4) + uVar17 * iVar26 + (uVar13 >> 3));
        iVar5 = (iVar5 - uVar13) + 1;
        do {
          pcVar41 = pcVar23;
          iVar19 = iVar5;
          pbVar35 = pbVar46;
          uVar42 = uVar6 & 7;
          if (param_6 == 0) {
            do {
              if (*pcVar41 != '|') {
                uVar44 = FUN_68084a10(pcVar41);
                *pbVar35 = (byte)(((uVar44 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                           *pbVar35 & ~(byte)(1 << (7 - uVar42 & 0xff));
              }
              uVar44 = uVar42 + 1;
              iVar19 = iVar19 + -1;
              if (6 < (int)uVar42) {
                uVar44 = 0;
                pbVar35 = pbVar35 + 1;
              }
              pcVar41 = pcVar41 + 1;
              uVar42 = uVar44;
            } while (1 < iVar19);
          }
          else {
            do {
              uVar7 = FUN_68084a10(pcVar41);
              uVar44 = uVar42 + 1;
              iVar19 = iVar19 + -1;
              *pbVar35 = (byte)(((uVar7 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                         *pbVar35 & ~(byte)(1 << (7 - uVar42 & 0xff));
              if (6 < (int)uVar42) {
                uVar44 = 0;
                pbVar35 = pbVar35 + 1;
              }
              pcVar41 = pcVar41 + 1;
              uVar42 = uVar44;
            } while (1 < iVar19);
          }
          uVar42 = local_64 - 1;
          pcVar23 = pcVar23 + iVar4;
          pbVar46 = pbVar46 + iVar26;
          bVar1 = 0 < (int)local_64;
          local_64 = uVar42;
        } while (uVar42 != 0 && bVar1);
      }
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      return 0;
    case 8:
      pcVar23 = (char *)(*param_2 + uVar20 * iVar4 + uVar14);
      pcVar41 = (char *)(*(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13);
      uVar10 = FUN_68084538(uVar7,8);
      if (param_6 == 0) {
        uVar44 = local_64;
        if (0 < (int)local_64) {
          uVar44 = uVar7;
        }
        if (0 < (int)uVar44) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          uVar42 = uVar7 & 3;
          do {
            uVar44 = uVar7;
            pcVar25 = pcVar23;
            pcVar33 = pcVar41;
            if (uVar42 != 0) {
              pcVar33 = pcVar41 + 1;
              pcVar25 = pcVar23 + 1;
              if (*pcVar23 != '|') {
                *pcVar41 = *pcVar23;
              }
              uVar44 = uVar7 - 1;
              if (uVar42 != 1) {
                if (pcVar23[1] != '|') {
                  *pcVar33 = pcVar23[1];
                }
                pcVar33 = pcVar41 + 2;
                if (uVar42 == 2) {
                  pcVar25 = pcVar23 + 2;
                  uVar44 = uVar7 - 2;
                }
                else {
                  pcVar25 = pcVar23 + 3;
                  if (pcVar23[2] != '|') {
                    *pcVar33 = pcVar23[2];
                  }
                  pcVar33 = pcVar41 + 3;
                  uVar44 = uVar7 - 3;
                }
              }
            }
            if (2 < iVar5 + ~uVar13) {
              iVar19 = uVar44 + 4;
              pcVar33 = pcVar33 + 1;
              do {
                iVar19 = iVar19 + -4;
                if (*pcVar25 != '|') {
                  pcVar33[-1] = *pcVar25;
                }
                if (pcVar25[1] != '|') {
                  *pcVar33 = pcVar25[1];
                }
                if (pcVar25[2] != '|') {
                  pcVar33[1] = pcVar25[2];
                }
                pcVar2 = pcVar25 + 3;
                pcVar25 = pcVar25 + 4;
                if (*pcVar2 != '|') {
                  pcVar33[2] = *pcVar2;
                }
                pcVar33 = pcVar33 + 4;
              } while (4 < iVar19);
            }
            pcVar23 = pcVar23 + iVar4;
            uVar44 = local_64 - 1;
            pcVar41 = pcVar41 + iVar26;
            bVar1 = 0 < (int)local_64;
            local_64 = uVar44;
          } while (uVar44 != 0 && bVar1);
        }
      }
      else if (0 < (int)local_64) {
        if ((int)param_4 < 0) {
          uVar44 = uVar44 + param_4;
        }
        if ((int)(uVar44 + uVar17) < iVar19) {
          iVar19 = uVar44 + uVar17;
        }
        uVar42 = local_64 & 3;
        if (uVar42 != 0) {
          thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
          pcVar23 = pcVar23 + iVar4;
          pcVar41 = pcVar41 + iVar26;
          if (uVar42 == 1) {
            local_64 = local_64 - 1;
          }
          else {
            thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
            pcVar23 = pcVar23 + iVar4;
            pcVar41 = pcVar41 + iVar26;
            if (uVar42 == 2) {
              local_64 = local_64 - 2;
            }
            else {
              local_64 = local_64 - 3;
              thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
              pcVar23 = pcVar23 + iVar4;
              pcVar41 = pcVar41 + iVar26;
            }
          }
        }
        if (2 < iVar19 + ~uVar17) {
          iVar5 = local_64 + 4;
          do {
            thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
            pcVar41 = pcVar41 + iVar26;
            pcVar23 = pcVar23 + iVar4;
            thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
            pcVar41 = pcVar41 + iVar26;
            pcVar23 = pcVar23 + iVar4;
            thunk_EXT_FUN_0000f64e(pcVar41,pcVar23,uVar10);
            thunk_EXT_FUN_0000f64e(pcVar41 + iVar26,pcVar23 + iVar4,uVar10);
            iVar5 = iVar5 + -4;
            pcVar41 = pcVar41 + iVar26 + iVar26;
            pcVar23 = pcVar23 + iVar4 + iVar4;
          } while (4 < iVar5);
        }
      }
      break;
    case 0x10:
      iVar19 = *param_2 + uVar20 * iVar4 + uVar14;
      iVar40 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 2;
      if (param_6 == 0) {
        if (0 < (int)local_64 && 0 < (int)uVar7) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          do {
            iVar36 = 0;
            iVar31 = (iVar5 - uVar13) + 1;
            iVar30 = iVar40;
            do {
              local_5c = CONCAT31(local_5c._1_3_,*(char *)(iVar19 + iVar36));
              if (*(char *)(iVar19 + iVar36) != '|') {
                FUN_68087588(iVar30,&local_5c);
              }
              iVar31 = iVar31 + -1;
              iVar30 = iVar30 + 2;
              iVar36 = iVar36 + 1;
            } while (1 < iVar31);
            iVar19 = iVar19 + iVar4;
            iVar40 = iVar40 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else if (0 < (int)local_64 && 0 < (int)uVar7) {
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        do {
          iVar31 = iVar40;
          iVar30 = iVar19;
          iVar36 = (iVar5 - uVar13) + 1;
          do {
            FUN_68087588(iVar31,iVar30);
            iVar36 = iVar36 + -1;
            iVar31 = iVar31 + 2;
            iVar30 = iVar30 + 1;
          } while (1 < iVar36);
          iVar19 = iVar19 + iVar4;
          iVar40 = iVar40 + iVar26;
          bVar1 = 1 < (int)local_64;
          local_64 = local_64 - 1;
        } while (bVar1);
      }
      break;
    case 0x20:
      iVar19 = *param_2 + uVar20 * iVar4 + uVar14;
      iVar40 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 4;
      if (param_6 == 0) {
        if (0 < (int)local_64 && 0 < (int)uVar7) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          do {
            iVar30 = 0;
            iVar31 = (iVar5 - uVar13) + 1;
            do {
              local_5c = CONCAT31(local_5c._1_3_,*(char *)(iVar19 + iVar30));
              if (*(char *)(iVar19 + iVar30) != '|') {
                uVar10 = FUN_68087878(&local_5c);
                *(undefined4 *)(iVar40 + iVar30 * 4) = uVar10;
              }
              iVar31 = iVar31 + -1;
              iVar30 = iVar30 + 1;
            } while (1 < iVar31);
            iVar19 = iVar19 + iVar4;
            iVar40 = iVar40 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else if (0 < (int)local_64 && 0 < (int)uVar7) {
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        do {
          iVar30 = 0;
          iVar31 = (iVar5 - uVar13) + 1;
          do {
            uVar10 = FUN_68087878(iVar19 + iVar30);
            iVar31 = iVar31 + -1;
            *(undefined4 *)(iVar40 + iVar30 * 4) = uVar10;
            iVar30 = iVar30 + 1;
          } while (1 < iVar31);
          iVar19 = iVar19 + iVar4;
          iVar40 = iVar40 + iVar26;
          bVar1 = 1 < (int)local_64;
          local_64 = local_64 - 1;
        } while (bVar1);
      }
      break;
    default:
      goto switchD_680970d8_default;
    }
    break;
  case 0x10:
    switch(*(undefined1 *)(param_1 + 0xe)) {
    case 1:
      if (0 < (int)local_64) {
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        local_74 = (byte *)(uVar17 * iVar26 + (uVar13 >> 3) + *(int *)(param_1 + 4));
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        psVar45 = (short *)(*param_2 + uVar20 * iVar4 + uVar14 * 2);
        iVar5 = (iVar5 - uVar13) + 1;
        do {
          if (0 < (int)uVar7) {
            uVar42 = uVar6 & 7;
            psVar29 = psVar45;
            iVar19 = iVar5;
            pbVar46 = local_74;
            if (param_6 == 0) {
              do {
                uVar10 = FUN_68087928(psVar29);
                if (*psVar29 != 0x67e2) {
                  FUN_68084a20(&local_5c,uVar10);
                  uVar44 = FUN_68084a10(&local_5c);
                  *pbVar46 = (byte)(((uVar44 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                             *pbVar46 & ~(byte)(1 << (7 - uVar42 & 0xff));
                }
                uVar44 = uVar42 + 1;
                iVar19 = iVar19 + -1;
                if (6 < (int)uVar42) {
                  uVar44 = 0;
                  pbVar46 = pbVar46 + 1;
                }
                psVar29 = psVar29 + 1;
                uVar42 = uVar44;
              } while (1 < iVar19);
            }
            else {
              do {
                uVar10 = FUN_68087928(psVar29);
                FUN_68084a20(&local_5c,uVar10);
                uVar17 = FUN_68084a10(&local_5c);
                uVar44 = uVar42 + 1;
                iVar19 = iVar19 + -1;
                *pbVar46 = (byte)(((uVar17 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                           *pbVar46 & ~(byte)(1 << (7 - uVar42 & 0xff));
                if (6 < (int)uVar42) {
                  uVar44 = 0;
                  pbVar46 = pbVar46 + 1;
                }
                uVar42 = uVar44;
                psVar29 = psVar29 + 1;
              } while (1 < iVar19);
            }
          }
          uVar42 = local_64 - 1;
          psVar45 = (short *)((int)psVar45 + iVar4);
          local_74 = local_74 + iVar26;
          bVar1 = 0 < (int)local_64;
          local_64 = uVar42;
        } while (uVar42 != 0 && bVar1);
      }
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      return 0;
    case 8:
      iVar5 = *param_2 + iVar4 * uVar20 + uVar14 * 2;
      iVar19 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13;
      if (param_6 == 0) {
        local_58[0] = 0x7c;
        FUN_68087588(&local_5c,local_58);
        if ((0 < (int)local_64) && (0 < (int)uVar7)) {
          uVar42 = local_5c & 0xffff;
          do {
            iVar40 = 0;
            do {
              uVar12 = *(ushort *)(iVar5 + iVar40 * 2);
              local_5c = CONCAT22(local_5c._2_2_,uVar12);
              if (uVar12 != uVar42) {
                uVar10 = FUN_68087928(&local_5c);
                FUN_68084a20(iVar19 + iVar40,uVar10);
              }
              iVar40 = iVar40 + 1;
            } while (iVar40 < (int)uVar7);
            iVar5 = iVar5 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else {
        uVar42 = local_64;
        if (0 < (int)local_64) {
          uVar42 = uVar7;
        }
        if (0 < (int)uVar42) {
          do {
            iVar31 = 0;
            iVar40 = iVar5;
            do {
              uVar10 = FUN_68087928(iVar40);
              FUN_68084a20(iVar19 + iVar31,uVar10);
              iVar31 = iVar31 + 1;
              iVar40 = iVar40 + 2;
            } while (iVar31 < (int)uVar7);
            iVar5 = iVar5 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      break;
    case 0x10:
      puVar24 = (ushort *)(*param_2 + uVar20 * iVar4 + uVar14 * 2);
      puVar39 = (ushort *)(*(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 2);
      if (param_6 == 0) {
        local_58[0] = 0x7c;
        FUN_68087588(&local_5c,local_58);
        if ((0 < (int)local_64) && (0 < (int)uVar7)) {
          if ((int)param_3 < 0) {
            uVar42 = uVar42 + param_3;
          }
          if ((int)(uVar42 + uVar13) < iVar5) {
            iVar5 = uVar42 + uVar13;
          }
          uVar42 = local_5c & 0xffff;
          uVar44 = uVar7 & 3;
          do {
            puVar21 = puVar39;
            puVar38 = puVar24;
            if (2 < iVar5 + ~uVar13) {
              iVar40 = 0;
              iVar19 = -(uVar7 & 0xfffffffc);
              do {
                if (*(ushort *)((int)puVar24 + iVar40) != uVar42) {
                  *(ushort *)((int)puVar39 + iVar40) = *(ushort *)((int)puVar24 + iVar40);
                }
                uVar12 = *(ushort *)((int)puVar24 + iVar40 + 2);
                if (uVar12 == uVar42) {
                  uVar12 = *(ushort *)((int)puVar24 + iVar40 + 4);
                  if (uVar12 != uVar42) goto LAB_6809840e;
LAB_680983fa:
                  uVar12 = *(ushort *)((int)puVar24 + iVar40 + 6);
                }
                else {
                  *(ushort *)((int)puVar39 + iVar40 + 2) = uVar12;
                  uVar12 = *(ushort *)((int)puVar24 + iVar40 + 4);
                  if (uVar12 == uVar42) goto LAB_680983fa;
LAB_6809840e:
                  *(ushort *)((int)puVar39 + iVar40 + 4) = uVar12;
                  uVar12 = *(ushort *)((int)puVar24 + iVar40 + 6);
                }
                if (uVar12 != uVar42) {
                  *(ushort *)((int)puVar39 + iVar40 + 6) = uVar12;
                }
                iVar19 = iVar19 + 4;
                iVar40 = iVar40 + 8;
              } while (iVar19 != 0);
              puVar21 = (ushort *)((int)puVar39 + iVar40);
              puVar38 = (ushort *)(iVar40 + (int)puVar24);
            }
            if (uVar44 != 0) {
              if (*puVar38 != uVar42) {
                *puVar21 = *puVar38;
              }
              if (uVar44 != 1) {
                if (puVar38[1] != uVar42) {
                  puVar21[1] = puVar38[1];
                }
                if ((uVar44 != 2) && (puVar38[2] != uVar42)) {
                  puVar21[2] = puVar38[2];
                }
              }
            }
            puVar24 = (ushort *)((int)puVar24 + iVar4);
            uVar6 = local_64 - 1;
            puVar39 = (ushort *)((int)puVar39 + iVar26);
            bVar1 = 0 < (int)local_64;
            local_64 = uVar6;
          } while (uVar6 != 0 && bVar1);
        }
      }
      else {
        uVar10 = FUN_68084538(uVar7,0x10);
        if (0 < (int)local_64) {
          if ((int)param_4 < 0) {
            uVar44 = uVar44 + param_4;
          }
          if ((int)(uVar44 + uVar17) < iVar19) {
            iVar19 = uVar44 + uVar17;
          }
          uVar42 = local_64 & 3;
          if (uVar42 != 0) {
            thunk_EXT_FUN_0000f64e(puVar39,puVar24,uVar10);
            puVar24 = (ushort *)((int)puVar24 + iVar4);
            puVar39 = (ushort *)((int)puVar39 + iVar26);
            if (uVar42 == 1) {
              local_64 = local_64 - 1;
            }
            else {
              thunk_EXT_FUN_0000f64e(puVar39,puVar24,uVar10);
              puVar24 = (ushort *)((int)puVar24 + iVar4);
              puVar39 = (ushort *)((int)puVar39 + iVar26);
              if (uVar42 == 2) {
                local_64 = local_64 - 2;
              }
              else {
                local_64 = local_64 - 3;
                thunk_EXT_FUN_0000f64e(puVar39,puVar24,uVar10);
                puVar24 = (ushort *)((int)puVar24 + iVar4);
                puVar39 = (ushort *)((int)puVar39 + iVar26);
              }
            }
          }
          if (2 < iVar19 + ~uVar17) {
            iVar5 = local_64 + 4;
            do {
              thunk_EXT_FUN_0000f64e(puVar39,puVar24,uVar10);
              thunk_EXT_FUN_0000f64e((int)puVar39 + iVar26,(int)puVar24 + iVar4,uVar10);
              iVar40 = (int)puVar39 + iVar26 + iVar26;
              iVar19 = (int)puVar24 + iVar4 + iVar4;
              thunk_EXT_FUN_0000f64e(iVar40,iVar19,uVar10);
              iVar40 = iVar40 + iVar26;
              iVar19 = iVar19 + iVar4;
              thunk_EXT_FUN_0000f64e(iVar40,iVar19,uVar10);
              iVar5 = iVar5 + -4;
              puVar39 = (ushort *)(iVar40 + iVar26);
              puVar24 = (ushort *)(iVar19 + iVar4);
            } while (4 < iVar5);
          }
        }
      }
      break;
    case 0x20:
      iVar19 = *param_2 + iVar4 * uVar20 + uVar14 * 2;
      iVar5 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 4;
      if (param_6 == 0) {
        local_58[0] = 0x7c;
        uVar10 = FUN_68087878(local_58);
        FUN_68087740(&local_5c,uVar10);
        if ((0 < (int)local_64) && (0 < (int)uVar7)) {
          uVar42 = local_5c & 0xffff;
          do {
            iVar40 = 0;
            do {
              uVar12 = *(ushort *)(iVar19 + iVar40 * 2);
              local_5c = CONCAT22(local_5c._2_2_,uVar12);
              if (uVar12 != uVar42) {
                uVar10 = FUN_68087928(&local_5c);
                *(undefined4 *)(iVar5 + iVar40 * 4) = uVar10;
              }
              iVar40 = iVar40 + 1;
            } while (iVar40 < (int)uVar7);
            iVar19 = iVar19 + iVar4;
            iVar5 = iVar5 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else {
        uVar42 = local_64;
        if (0 < (int)local_64) {
          uVar42 = uVar7;
        }
        if (0 < (int)uVar42) {
          do {
            iVar31 = 0;
            iVar40 = iVar19;
            do {
              uVar10 = FUN_68087928(iVar40);
              *(undefined4 *)(iVar5 + iVar31 * 4) = uVar10;
              iVar31 = iVar31 + 1;
              iVar40 = iVar40 + 2;
            } while (iVar31 < (int)uVar7);
            iVar19 = iVar19 + iVar4;
            iVar5 = iVar5 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      break;
    default:
      goto switchD_680970d8_default;
    }
    break;
  case 0x20:
    switch(*(undefined1 *)(param_1 + 0xe)) {
    case 1:
      if (0 < (int)local_64) {
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        local_74 = (byte *)(uVar17 * iVar26 + (uVar13 >> 3) + *(int *)(param_1 + 4));
        iVar19 = *param_2 + uVar20 * iVar4 + uVar14 * 4;
        iVar5 = (iVar5 - uVar13) + 1;
        local_78 = (undefined4 *)(iVar19 + -4);
        do {
          if (0 < (int)uVar7) {
            pbVar46 = local_74;
            uVar42 = uVar6 & 7;
            puVar11 = local_78;
            iVar40 = iVar5;
            if (param_6 == 0) {
              iVar31 = 0;
              do {
                if (*(int *)(iVar19 + iVar31) != 0x11ff6600) {
                  FUN_68084a20(&local_5c);
                  uVar44 = FUN_68084a10(&local_5c);
                  *pbVar46 = (byte)(((uVar44 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                             *pbVar46 & ~(byte)(1 << (7 - uVar42 & 0xff));
                }
                iVar40 = iVar40 + -1;
                iVar31 = iVar31 + 4;
                bVar1 = 6 < (int)uVar42;
                uVar42 = uVar42 + 1;
                if (bVar1) {
                  uVar42 = 0;
                  pbVar46 = pbVar46 + 1;
                }
              } while (1 < iVar40);
            }
            else {
              do {
                FUN_68084a20(&local_5c,puVar11[1]);
                uVar17 = FUN_68084a10(&local_5c);
                uVar44 = uVar42 + 1;
                iVar40 = iVar40 + -1;
                *pbVar46 = (byte)(((uVar17 ^ 0x80) >> 7) << (7 - uVar42 & 0xff)) |
                           *pbVar46 & ~(byte)(1 << (7 - uVar42 & 0xff));
                if (6 < (int)uVar42) {
                  uVar44 = 0;
                  pbVar46 = pbVar46 + 1;
                }
                uVar42 = uVar44;
                puVar11 = puVar11 + 1;
              } while (1 < iVar40);
            }
          }
          uVar42 = local_64 - 1;
          iVar19 = iVar19 + iVar4;
          local_74 = local_74 + iVar26;
          local_78 = (undefined4 *)((int)local_78 + iVar4);
          bVar1 = 0 < (int)local_64;
          local_64 = uVar42;
        } while (uVar42 != 0 && bVar1);
      }
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      return 0;
    case 8:
      iVar5 = *param_2 + uVar20 * iVar4 + uVar14 * 4;
      iVar19 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13;
      if (param_6 == 0) {
        local_5c = CONCAT31(local_5c._1_3_,0x7c);
        iVar40 = FUN_68087878(&local_5c);
        uVar42 = local_64;
        if (0 < (int)local_64) {
          uVar42 = uVar7;
        }
        if (0 < (int)uVar42) {
          do {
            iVar31 = 0;
            do {
              if (*(int *)(iVar5 + iVar31 * 4) != iVar40) {
                FUN_68084a20(iVar19 + iVar31);
              }
              iVar31 = iVar31 + 1;
            } while (iVar31 < (int)uVar7);
            iVar5 = iVar5 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else {
        uVar42 = local_64;
        if (0 < (int)local_64) {
          uVar42 = uVar7;
        }
        if (0 < (int)uVar42) {
          do {
            iVar40 = 0;
            do {
              FUN_68084a20(iVar19 + iVar40,*(undefined4 *)(iVar5 + iVar40 * 4));
              iVar40 = iVar40 + 1;
            } while (iVar40 < (int)uVar7);
            iVar5 = iVar5 + iVar4;
            iVar19 = iVar19 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      break;
    case 0x10:
      iVar19 = *param_2 + iVar4 * uVar20 + uVar14 * 4;
      iVar5 = *(int *)(param_1 + 4) + uVar17 * iVar26 + uVar13 * 2;
      if (param_6 == 0) {
        local_58[0] = 0x7c;
        uVar42 = FUN_68087878(local_58);
        local_5c = uVar42;
        if ((0 < (int)local_64) && (0 < (int)uVar7)) {
          do {
            iVar31 = 0;
            iVar40 = iVar5;
            do {
              local_5c = *(uint *)(iVar19 + iVar31 * 4);
              if (local_5c != uVar42) {
                FUN_67ff8108(iVar40,&local_5c);
              }
              iVar31 = iVar31 + 1;
              iVar40 = iVar40 + 2;
            } while (iVar31 < (int)uVar7);
            iVar19 = iVar19 + iVar4;
            iVar5 = iVar5 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      else {
        uVar42 = local_64;
        if (0 < (int)local_64) {
          uVar42 = uVar7;
        }
        if (0 < (int)uVar42) {
          do {
            iVar30 = 0;
            iVar40 = iVar5;
            iVar31 = iVar19;
            do {
              FUN_67ff8108(iVar40,iVar31);
              iVar30 = iVar30 + 1;
              iVar40 = iVar40 + 2;
              iVar31 = iVar31 + 4;
            } while (iVar30 < (int)uVar7);
            iVar19 = iVar19 + iVar4;
            iVar5 = iVar5 + iVar26;
            bVar1 = 1 < (int)local_64;
            local_64 = local_64 - 1;
          } while (bVar1);
        }
      }
      break;
    case 0x20:
      uVar44 = local_64;
      if (0 < (int)local_64) {
        uVar44 = uVar7;
      }
      if (0 < (int)uVar44) {
        uVar44 = uVar7 & 3;
        if ((int)param_3 < 0) {
          uVar42 = uVar42 + param_3;
        }
        puVar11 = (undefined4 *)(uVar20 * iVar4 + uVar14 * 4 + *param_2);
        if ((int)(uVar42 + uVar13) < iVar5) {
          iVar5 = uVar42 + uVar13;
        }
        puVar16 = (undefined4 *)(uVar17 * iVar26 + uVar13 * 4 + *(int *)(param_1 + 4));
        do {
          puVar32 = puVar11;
          puVar37 = puVar16;
          if (2 < iVar5 + ~uVar13) {
            iVar19 = 0;
            iVar40 = -(uVar7 & 0xfffffffc);
            do {
              *(undefined4 *)((int)puVar16 + iVar19) = *(undefined4 *)((int)puVar11 + iVar19);
              *(undefined4 *)((int)puVar16 + iVar19 + 4) =
                   *(undefined4 *)((int)puVar11 + iVar19 + 4);
              *(undefined4 *)((int)puVar16 + iVar19 + 8) =
                   *(undefined4 *)((int)puVar11 + iVar19 + 8);
              iVar40 = iVar40 + 4;
              iVar31 = iVar19 + 0x10;
              *(undefined4 *)((int)puVar16 + iVar19 + 0xc) =
                   *(undefined4 *)((int)puVar11 + iVar19 + 0xc);
              iVar19 = iVar31;
            } while (iVar40 != 0);
            puVar32 = (undefined4 *)(iVar31 + (int)puVar11);
            puVar37 = (undefined4 *)((int)puVar16 + iVar31);
          }
          if (((uVar44 != 0) && (*puVar37 = *puVar32, uVar44 != 1)) &&
             (puVar37[1] = puVar32[1], uVar44 != 2)) {
            puVar37[2] = puVar32[2];
          }
          uVar42 = local_64 - 1;
          puVar11 = (undefined4 *)((int)puVar11 + iVar4);
          puVar16 = (undefined4 *)((int)puVar16 + iVar26);
          bVar1 = 0 < (int)local_64;
          local_64 = uVar42;
        } while (uVar42 != 0 && bVar1);
      }
      break;
    default:
      goto switchD_680970d8_default;
    }
    break;
  default:
switchD_680970d8_default:
    return 0;
  }
  FUN_68087780(param_1,auStack_54);
  return 1;
}

