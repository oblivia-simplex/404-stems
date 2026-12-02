// FUN_6803e7b0 @ 0x6803e7b0 (2404 bytes)

void FUN_6803e7b0(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  undefined1 uVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  byte bVar35;
  uint uVar36;
  byte *pbVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  char *pcVar41;
  uint uVar42;
  int iVar43;
  uint uVar44;
  byte *local_60;
  undefined1 auStack_3c [8];
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];
  
  if (param_4 != (undefined4 *)0x0) {
    if (*(byte *)((int)param_4 + 10) < 2) {
      FUN_6803e898(param_1,param_2,param_3,param_4);
      return;
    }
    if (*(byte *)((int)param_4 + 10) == 8) {
      if ((((int)param_2 <= param_1[4]) && ((int)param_3 <= param_1[5])) &&
         (*(char *)((int)param_4 + 10) == '\b')) {
        pcVar41 = (char *)*param_4;
        local_30 = param_3;
        if (pcVar41 == (char *)0x0) {
          local_2c = (int)*(short *)(param_4 + 1) + param_2 + -1;
          local_28 = param_3 + (int)*(short *)((int)param_4 + 6) + -1;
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
        iVar12 = param_1[1];
        uVar36 = param_1[2];
        iVar39 = (int)*(short *)(param_4 + 1);
        sVar7 = *(short *)(iVar12 + 0xc);
        if ((int)param_2 < (int)uVar36) {
          param_2 = uVar36 - param_2;
          if (iVar39 <= (int)param_2) {
            return;
          }
          iVar39 = iVar39 - param_2;
          iVar43 = (int)param_2 >> 3;
          uVar44 = param_2 & 7;
          param_2 = uVar36;
        }
        else {
          uVar44 = 0;
          iVar43 = 0;
        }
        iVar33 = (param_1[4] - param_2) + 1;
        iVar32 = (param_1[5] - param_3) + 1;
        if (iVar33 < iVar39) {
          iVar39 = iVar33;
        }
        iVar33 = (int)*(short *)((int)param_4 + 6);
        if (iVar32 < *(short *)((int)param_4 + 6)) {
          iVar33 = iVar32;
        }
        uVar8 = *(ushort *)(param_4 + 2);
        iVar32 = (int)(short)uVar8;
        local_2c = param_2 + iVar39 + -1;
        local_28 = param_3 + iVar33 + -1;
        uVar36 = param_1[3];
        if ((int)param_3 < (int)uVar36) {
          iVar33 = iVar33 - (uVar36 - param_3);
          if (iVar33 < 0) {
            return;
          }
          pcVar41 = pcVar41 + (uVar36 - param_3) * iVar32;
          param_3 = uVar36;
        }
        uVar28 = param_2 & 7;
        pbVar31 = (byte *)((int)param_1 + 0x2e);
        uVar36 = uVar28;
        local_60 = pbVar31;
        if ((uVar44 != 0) && (uVar44 = (uVar28 + 8) - uVar44, uVar36 = uVar44 & 7, uVar44 < 8)) {
          local_60 = (byte *)((int)param_1 + 0x2f);
        }
        local_34 = param_2;
        if (0 < iVar33) {
          piVar11 = param_1 + 0x14;
          pbVar37 = (byte *)(param_3 * (int)sVar7 + ((int)param_2 >> 3) + *(int *)(iVar12 + 4));
          pbVar21 = (byte *)((int)param_1 + 0x3f);
          uVar29 = iVar32 + 7 >> 3;
          uVar34 = iVar39 + uVar28;
          uVar30 = uVar29 & ~(iVar32 + 7 >> 0x1f);
          uVar44 = 1;
          if (1 < (int)uVar29) {
            uVar44 = uVar29;
          }
          uVar22 = uVar30 + 1 & 3;
          uVar40 = 8 - uVar36;
          uVar23 = uVar30 + 1 & 0x7ffffffc;
          uVar24 = uVar34 & 7;
          uVar29 = uVar44 & 3;
          pbVar13 = (byte *)(param_1 + 0x10);
          pbVar14 = local_60 + 1;
          uVar15 = iVar32 + 1;
          bVar4 = *(byte *)(uVar28 + 0x801e6ee5);
          bVar5 = *(byte *)(uVar28 + 0x8023d194);
          uVar25 = uVar15 & 3;
          do {
            if (-1 < iVar32) {
              iVar39 = 0;
              uVar42 = 0;
              uVar38 = 0;
              pbVar19 = pbVar21;
              do {
                while( true ) {
                  FUN_68084a10(pcVar41 + uVar42);
                  uVar16 = FUN_68065be8();
                  uVar38 = uVar16 | uVar38 << 1;
                  if (6 < iVar39) break;
                  iVar39 = iVar39 + 1;
                  uVar42 = uVar42 + 1;
                  pbVar26 = pbVar19;
                  if (uVar15 == uVar42) goto LAB_6803fbea;
                }
                pbVar26 = pbVar19 + 1;
                *pbVar19 = (byte)uVar38;
                uVar38 = 0;
                iVar39 = 0;
                uVar42 = uVar42 + 1;
                pbVar19 = pbVar26;
              } while (uVar15 != uVar42);
LAB_6803fbea:
              bVar35 = (byte)uVar38;
              if (iVar39 != 0) {
                if (iVar39 < 8) {
                  uVar42 = -iVar39 & 3;
                  iVar12 = iVar39;
                  if (uVar42 != 0) {
                    if (uVar42 == 1) {
                      uVar38 = uVar38 << 1;
                      iVar12 = iVar39 + 1;
                    }
                    else if (uVar42 == 2) {
                      uVar38 = uVar38 << 2;
                      iVar12 = iVar39 + 2;
                    }
                    else {
                      uVar38 = uVar38 << 3;
                      iVar12 = iVar39 + 3;
                    }
                  }
                  bVar35 = (byte)uVar38;
                  if (2 < 7U - iVar39) {
                    iVar12 = iVar12 + -8;
                    do {
                      iVar12 = iVar12 + 4;
                      uVar38 = uVar38 << 4;
                      bVar35 = (byte)uVar38;
                    } while (iVar12 != 0);
                  }
                }
                *pbVar26 = bVar35;
              }
              if (-1 < iVar32) {
                piVar17 = piVar11;
                if (uVar8 < 3) {
                  iVar39 = 0;
                  uVar38 = 0;
                  pcVar9 = pcVar41;
                }
                else {
                  iVar39 = 0;
                  uVar38 = 0;
                  uVar42 = 0;
                  do {
                    while( true ) {
                      uVar16 = uVar42;
                      uVar38 = (uint)(pcVar41[uVar16] == '|') | uVar38 << 1;
                      if (iVar39 < 7) {
                        iVar39 = iVar39 + 1;
                        piVar18 = piVar17;
                      }
                      else {
                        *(char *)piVar17 = (char)uVar38;
                        uVar38 = 0;
                        iVar39 = 0;
                        piVar18 = (int *)((int)piVar17 + 1);
                      }
                      uVar38 = (uint)(pcVar41[uVar16 + 1] == '|') | uVar38 << 1;
                      if (iVar39 < 7) {
                        iVar39 = iVar39 + 1;
                      }
                      else {
                        *(char *)piVar18 = (char)uVar38;
                        uVar38 = 0;
                        iVar39 = 0;
                        piVar18 = (int *)((int)piVar18 + 1);
                      }
                      uVar38 = (uint)(pcVar41[uVar16 + 2] == '|') | uVar38 << 1;
                      if (iVar39 < 7) {
                        iVar39 = iVar39 + 1;
                      }
                      else {
                        *(char *)piVar18 = (char)uVar38;
                        uVar38 = 0;
                        iVar39 = 0;
                        piVar18 = (int *)((int)piVar18 + 1);
                      }
                      uVar38 = (uint)(pcVar41[uVar16 + 3] == '|') | uVar38 << 1;
                      if (6 < iVar39) break;
                      iVar39 = iVar39 + 1;
                      piVar17 = piVar18;
                      uVar42 = uVar16 + 4;
                      if ((uVar15 & 0xfffffffc) == uVar16 + 4) goto LAB_6803fd0a;
                    }
                    piVar17 = (int *)((int)piVar18 + 1);
                    *(char *)piVar18 = (char)uVar38;
                    uVar38 = 0;
                    iVar39 = 0;
                    uVar42 = uVar16 + 4;
                  } while ((uVar15 & 0xfffffffc) != uVar16 + 4);
LAB_6803fd0a:
                  pcVar9 = pcVar41 + uVar16 + 4;
                }
                if (uVar25 != 0) {
                  uVar38 = (uint)(*pcVar9 == '|') | uVar38 << 1;
                  if (iVar39 < 7) {
                    iVar39 = iVar39 + 1;
                  }
                  else {
                    *(char *)piVar17 = (char)uVar38;
                    uVar38 = 0;
                    iVar39 = 0;
                    piVar17 = (int *)((int)piVar17 + 1);
                  }
                  if (uVar25 != 1) {
                    uVar38 = (uint)(pcVar9[1] == '|') | uVar38 << 1;
                    if (iVar39 < 7) {
                      iVar39 = iVar39 + 1;
                    }
                    else {
                      *(char *)piVar17 = (char)uVar38;
                      uVar38 = 0;
                      iVar39 = 0;
                      piVar17 = (int *)((int)piVar17 + 1);
                    }
                    if (uVar25 != 2) {
                      uVar38 = (uint)(pcVar9[2] == '|') | uVar38 << 1;
                      if (iVar39 < 7) {
                        iVar39 = iVar39 + 1;
                      }
                      else {
                        *(char *)piVar17 = (char)uVar38;
                        uVar38 = 0;
                        iVar39 = 0;
                        piVar17 = (int *)((int)piVar17 + 1);
                      }
                    }
                  }
                }
                uVar20 = (undefined1)uVar38;
                if (iVar39 != 0) {
                  if (iVar39 < 8) {
                    uVar42 = -iVar39 & 3;
                    iVar12 = iVar39;
                    if (uVar42 != 0) {
                      if (uVar42 == 1) {
                        uVar38 = uVar38 << 1;
                        iVar12 = iVar39 + 1;
                      }
                      else if (uVar42 == 2) {
                        uVar38 = uVar38 << 2;
                        iVar12 = iVar39 + 2;
                      }
                      else {
                        uVar38 = uVar38 << 3;
                        iVar12 = iVar39 + 3;
                      }
                    }
                    uVar20 = (undefined1)uVar38;
                    if (2 < 7U - iVar39) {
                      iVar12 = iVar12 + -8;
                      do {
                        iVar12 = iVar12 + 4;
                        uVar38 = uVar38 << 4;
                        uVar20 = (undefined1)uVar38;
                      } while (iVar12 != 0);
                    }
                  }
                  *(undefined1 *)piVar17 = uVar20;
                }
              }
            }
            if (uVar36 == 0) {
              if (0 < iVar32) {
                pbVar19 = pbVar31;
                pbVar26 = pbVar21 + iVar43;
                if (2 < uVar44 - 1) {
                  uVar38 = 0;
                  do {
                    uVar42 = uVar38;
                    iVar39 = uVar42 + iVar43;
                    uVar38 = uVar42 + 4;
                    *(undefined1 *)((int)param_1 + uVar42 + 0x2e) =
                         *(undefined1 *)((int)param_1 + iVar39 + 0x3f);
                    *(undefined1 *)((int)param_1 + uVar42 + 0x2f) =
                         *(undefined1 *)((int)param_1 + iVar39 + 0x40);
                    *(undefined1 *)((int)param_1 + uVar42 + 0x30) =
                         *(undefined1 *)((int)param_1 + iVar39 + 0x41);
                    *(undefined1 *)((int)param_1 + uVar42 + 0x31) =
                         *(undefined1 *)((int)param_1 + iVar39 + 0x42);
                  } while ((uVar44 & 0x7ffffffc) != uVar38);
                  pbVar19 = (byte *)((int)param_1 + uVar42 + 0x32);
                  pbVar26 = (byte *)((int)param_1 + uVar38 + iVar43 + 0x3f);
                }
                if (((uVar29 != 0) && (*pbVar19 = *pbVar26, uVar29 != 1)) &&
                   (pbVar19[1] = pbVar26[1], uVar29 != 2)) {
                  pbVar19[2] = pbVar26[2];
                }
                goto LAB_6803ff98;
              }
            }
            else if (-8 < iVar32) {
              bVar35 = *(byte *)(uVar36 + 0x8023d194);
              bVar6 = *(byte *)(uVar36 + 0x801e6ee5);
              if (uVar30 < 3) {
                uVar38 = 0;
                pbVar19 = pbVar31;
                pbVar26 = pbVar21 + iVar43;
              }
              else {
                uVar38 = 0;
                uVar42 = 0;
                do {
                  uVar16 = uVar42;
                  iVar39 = uVar16 + iVar43;
                  bVar2 = *(byte *)((int)param_1 + iVar39 + 0x3f);
                  uVar42 = uVar16 + 4;
                  *(byte *)((int)param_1 + uVar16 + 0x2e) =
                       (byte)(uVar38 << (uVar40 & 0xff)) & bVar6 | bVar2 >> uVar28 & bVar35;
                  bVar3 = *(byte *)((int)param_1 + iVar39 + 0x40);
                  *(byte *)((int)param_1 + uVar16 + 0x2f) =
                       bVar3 >> uVar28 & bVar35 | bVar2 << (uVar40 & 0xff) & bVar6;
                  bVar2 = *(byte *)((int)param_1 + iVar39 + 0x41);
                  *(byte *)((int)param_1 + uVar16 + 0x30) =
                       bVar3 << (uVar40 & 0xff) & bVar6 | bVar2 >> uVar28 & bVar35;
                  bVar3 = *(byte *)((int)param_1 + iVar39 + 0x42);
                  uVar38 = (uint)bVar3;
                  *(byte *)((int)param_1 + uVar16 + 0x31) =
                       bVar3 >> uVar28 & bVar35 | bVar2 << (uVar40 & 0xff) & bVar6;
                } while (uVar23 != uVar42);
                pbVar19 = (byte *)((int)param_1 + uVar16 + 0x32);
                pbVar26 = (byte *)((int)param_1 + uVar42 + iVar43 + 0x3f);
              }
              if (uVar22 != 0) {
                bVar2 = *pbVar26;
                *pbVar19 = (byte)(uVar38 << (uVar40 & 0xff)) & bVar6 | bVar2 >> uVar28 & bVar35;
                if (uVar22 != 1) {
                  bVar3 = pbVar26[1];
                  pbVar19[1] = bVar3 >> uVar28 & bVar35 | bVar2 << (uVar40 & 0xff) & bVar6;
                  if (uVar22 != 2) {
                    pbVar19[2] = pbVar26[2] >> uVar28 & bVar35 | bVar6 & bVar3 << (uVar40 & 0xff);
                  }
                }
              }
LAB_6803ff98:
              if (uVar36 == 0) {
                if (0 < iVar32) {
                  pbVar19 = pbVar21;
                  pbVar26 = (byte *)((int)piVar11 + iVar43);
                  if (2 < uVar44 - 1) {
                    uVar38 = 0;
                    do {
                      uVar42 = uVar38;
                      iVar39 = uVar42 + iVar43;
                      uVar38 = uVar42 + 4;
                      *(undefined1 *)((int)param_1 + uVar42 + 0x3f) =
                           *(undefined1 *)((int)param_1 + iVar39 + 0x50);
                      *(undefined1 *)((int)param_1 + uVar42 + 0x40) =
                           *(undefined1 *)((int)param_1 + iVar39 + 0x51);
                      *(undefined1 *)((int)param_1 + uVar42 + 0x41) =
                           *(undefined1 *)((int)param_1 + iVar39 + 0x52);
                      *(undefined1 *)((int)param_1 + uVar42 + 0x42) =
                           *(undefined1 *)((int)param_1 + iVar39 + 0x53);
                    } while ((uVar44 & 0x7ffffffc) != uVar38);
                    pbVar19 = (byte *)((int)param_1 + uVar42 + 0x43);
                    pbVar26 = (byte *)((int)param_1 + uVar38 + iVar43 + 0x50);
                  }
                  if (((uVar29 != 0) && (*pbVar19 = *pbVar26, uVar29 != 1)) &&
                     (pbVar19[1] = pbVar26[1], uVar29 != 2)) {
                    pbVar19[2] = pbVar26[2];
                  }
                }
              }
              else if (-8 < iVar32) {
                bVar35 = *(byte *)(uVar36 + 0x8023d194);
                bVar6 = *(byte *)(uVar36 + 0x801e6ee5);
                if (uVar30 < 3) {
                  uVar38 = 0;
                  pbVar19 = pbVar21;
                  pbVar26 = (byte *)((int)piVar11 + iVar43);
                }
                else {
                  uVar38 = 0;
                  uVar42 = 0;
                  do {
                    uVar16 = uVar42;
                    iVar39 = uVar16 + iVar43;
                    bVar2 = *(byte *)((int)param_1 + iVar39 + 0x50);
                    uVar42 = uVar16 + 4;
                    *(byte *)((int)param_1 + uVar16 + 0x3f) =
                         (byte)(uVar38 << (uVar40 & 0xff)) & bVar6 | bVar2 >> uVar28 & bVar35;
                    bVar3 = *(byte *)((int)param_1 + iVar39 + 0x51);
                    *(byte *)((int)param_1 + uVar16 + 0x40) =
                         bVar2 << (uVar40 & 0xff) & bVar6 | bVar3 >> uVar28 & bVar35;
                    bVar2 = *(byte *)((int)param_1 + iVar39 + 0x52);
                    *(byte *)((int)param_1 + uVar16 + 0x41) =
                         bVar3 << (uVar40 & 0xff) & bVar6 | bVar2 >> uVar28 & bVar35;
                    bVar3 = *(byte *)((int)param_1 + iVar39 + 0x53);
                    uVar38 = (uint)bVar3;
                    *(byte *)((int)param_1 + uVar16 + 0x42) =
                         bVar3 >> uVar28 & bVar35 | bVar2 << (uVar40 & 0xff) & bVar6;
                  } while (uVar23 != uVar42);
                  pbVar19 = (byte *)((int)param_1 + uVar16 + 0x43);
                  pbVar26 = (byte *)((int)param_1 + uVar42 + iVar43 + 0x50);
                }
                if (uVar22 != 0) {
                  bVar2 = *pbVar26;
                  *pbVar19 = (byte)(uVar38 << (uVar40 & 0xff)) & bVar6 | bVar2 >> uVar28 & bVar35;
                  if (uVar22 != 1) {
                    bVar3 = pbVar26[1];
                    pbVar19[1] = bVar3 >> uVar28 & bVar35 | bVar2 << (uVar40 & 0xff) & bVar6;
                    if (uVar22 != 2) {
                      pbVar19[2] = pbVar26[2] >> uVar28 & bVar35 | bVar6 & bVar3 << (uVar40 & 0xff);
                    }
                  }
                }
              }
            }
            *pbVar37 = *local_60 & ~*pbVar21 & bVar5 | *pbVar37 & (bVar4 | *pbVar21);
            if (7 < (int)uVar34) {
              pbVar19 = pbVar13;
              pbVar26 = pbVar14;
              pbVar10 = pbVar37;
              if (0xf < (int)uVar34) {
                iVar39 = ((int)(uVar34 - 8) >> 3) + 1;
                iVar12 = 0;
                do {
                  iVar39 = iVar39 + -1;
                  iVar27 = iVar12 + 1;
                  pbVar37[iVar12 + 1] =
                       pbVar14[iVar12] & ~pbVar13[iVar12] | pbVar37[iVar12 + 1] & pbVar13[iVar12];
                  iVar12 = iVar27;
                } while (1 < iVar39);
                pbVar19 = pbVar13 + iVar27;
                pbVar26 = pbVar14 + iVar27;
                pbVar10 = pbVar37 + iVar27;
              }
              if (uVar24 != 0) {
                pbVar10[1] = *pbVar26 & ~*pbVar19 & *(byte *)(uVar24 + 0x801e6ee5) |
                             (*(byte *)(uVar24 + 0x8023d194) | *pbVar19) & pbVar10[1];
              }
            }
            iVar39 = iVar33 + -1;
            pbVar37 = pbVar37 + sVar7;
            pcVar41 = pcVar41 + iVar32;
            bVar1 = 0 < iVar33;
            iVar33 = iVar39;
          } while (iVar39 != 0 && bVar1);
          iVar12 = param_1[1];
        }
        FUN_68087780(iVar12,&local_34);
      }
      return;
    }
    piVar11 = (int *)FUN_68086a78(param_4,1,1);
    if (piVar11 != (int *)0x0) {
      iVar39 = FUN_6803a2f0(piVar11,1);
      if (iVar39 != 0) {
        FUN_6803e898(param_1,param_2,param_3,piVar11 + 1);
                    /* WARNING: Could not recover jumptable at 0x6803e826. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar11 + 4))(piVar11);
        return;
      }
      (**(code **)(*piVar11 + 4))(piVar11);
    }
    (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
    local_28 = (int)*(short *)(param_4 + 1) + param_2 + -1;
    local_24 = (int)*(short *)((int)param_4 + 6) + param_3 + -1;
    local_30 = param_2;
    local_2c = param_3;
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xc4))(param_1,&local_30);
    (**(code **)(*param_1 + 0xbc))(param_1,&local_30);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
  }
  return;
}

