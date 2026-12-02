// FUN_6803a2f0 @ 0x6803a2f0 (5746 bytes)

undefined4 FUN_6803a2f0(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  undefined2 uVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  byte *pbVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  undefined1 uVar33;
  byte *unaff_r6;
  byte *pbVar34;
  uint uVar35;
  int iVar36;
  byte *unaff_r7;
  uint uVar37;
  uint uVar38;
  undefined4 *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  int iVar42;
  char *pcVar43;
  char *pcVar44;
  byte *pbVar45;
  undefined1 *puVar46;
  char *pcVar47;
  byte *pbVar48;
  bool bVar49;
  undefined8 uVar50;
  undefined4 local_58;
  undefined1 auStack_28 [4];
  
  if (*(char *)(param_1 + 0xe) == param_2) {
    return 1;
  }
  uVar23 = 0;
  switch((int)*(char *)(param_1 + 0xe)) {
  case 1:
    if (param_2 != 8) {
      return 0;
    }
    local_58 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),8);
    pcVar13 = (char *)thunk_FUN_680a8728();
    if (pcVar13 != (char *)0x0) {
      sVar2 = *(short *)(param_1 + 0xc);
      sVar1 = *(short *)(param_1 + 8);
      iVar17 = (int)*(short *)(param_1 + 10);
      pbVar45 = *(byte **)(param_1 + 4);
      pbVar14 = (byte *)FUN_68084538((int)sVar1,8);
      if (0 < iVar17) {
        uVar3 = ((sVar1 >> 0xf & 0x7fffU) >> 0xc) + sVar1;
        uVar25 = (uint)(short)(sVar1 - (uVar3 & 0xfff8));
        if (sVar1 < 8) {
          if (0 < (int)uVar25) {
            uVar30 = uVar25 & 3;
            iVar18 = 0;
            pcVar47 = pcVar13;
            do {
              uVar26 = (uint)*pbVar45;
              uVar16 = 0x80;
              pcVar43 = pcVar47;
              if (2 < uVar25 - 1) {
                uVar27 = 0;
                do {
                  cVar4 = '\0';
                  if ((uVar16 & uVar26) == 0) {
                    cVar4 = -1;
                  }
                  cVar5 = '\0';
                  pcVar47[uVar27] = cVar4;
                  if ((uVar26 & uVar16 >> 1) == 0) {
                    cVar5 = -1;
                  }
                  cVar7 = '\0';
                  pcVar47[uVar27 + 1] = cVar5;
                  cVar4 = '\0';
                  if ((uVar26 & uVar16 >> 2) == 0) {
                    cVar7 = -1;
                  }
                  uVar35 = uVar16 >> 3;
                  uVar37 = uVar27 + 4;
                  pcVar47[uVar27 + 2] = cVar7;
                  uVar16 = uVar16 >> 4;
                  if ((uVar26 & uVar35) == 0) {
                    cVar4 = -1;
                  }
                  pcVar47[uVar27 + 3] = cVar4;
                  uVar27 = uVar37;
                } while ((uVar25 & 0xfffffffc) != uVar37);
                pcVar43 = pcVar47 + uVar37;
              }
              if (uVar30 != 0) {
                cVar4 = '\0';
                if ((uVar16 & uVar26) == 0) {
                  cVar4 = -1;
                }
                *pcVar43 = cVar4;
                if (uVar30 != 1) {
                  cVar4 = '\0';
                  if ((uVar26 & uVar16 >> 1) == 0) {
                    cVar4 = -1;
                  }
                  pcVar43[1] = cVar4;
                  if (uVar30 != 2) {
                    cVar4 = '\0';
                    if ((uVar26 & uVar16 >> 2) == 0) {
                      cVar4 = -1;
                    }
                    pcVar43[2] = cVar4;
                  }
                }
              }
              iVar18 = iVar18 + 1;
              pbVar45 = pbVar45 + sVar2;
              pcVar47 = pcVar47 + (int)pbVar14;
            } while (iVar18 != iVar17);
          }
        }
        else {
          uVar30 = (int)(short)uVar3 >> 3;
          uVar26 = uVar30 & 3;
          uVar16 = uVar25 & 3;
          iVar18 = 0;
          pbVar48 = (byte *)-(uVar25 & 0xfffffffc);
          pcVar47 = pcVar13;
          do {
            pbVar24 = pbVar45;
            pcVar43 = pcVar47;
            if (2 < uVar30 - 1) {
              pcVar44 = pcVar47;
              uVar27 = 0;
              do {
                bVar6 = pbVar45[uVar27];
                uVar35 = (uint)bVar6;
                uVar37 = uVar27 + 4;
                pcVar43 = pcVar44 + 0x20;
                *pcVar44 = -1 - ((char)bVar6 >> 7);
                pcVar44[1] = -1 - (char)((int)(uVar35 << 0x19) >> 0x1f);
                pcVar44[2] = -1 - (char)((int)(uVar35 << 0x1a) >> 0x1f);
                pcVar44[3] = -1 - (char)((int)(uVar35 << 0x1b) >> 0x1f);
                pcVar44[4] = -1 - (char)((int)(uVar35 << 0x1c) >> 0x1f);
                pcVar44[5] = -1 - (char)((int)(uVar35 << 0x1d) >> 0x1f);
                pcVar44[6] = -1 - (char)((int)(uVar35 << 0x1e) >> 0x1f);
                pcVar44[7] = (bVar6 & 1) - 1;
                bVar6 = pbVar45[uVar27 + 1];
                uVar35 = (uint)bVar6;
                pcVar44[8] = -1 - ((char)bVar6 >> 7);
                pcVar44[9] = -1 - (char)((int)(uVar35 << 0x19) >> 0x1f);
                pcVar44[10] = -1 - (char)((int)(uVar35 << 0x1a) >> 0x1f);
                pcVar44[0xb] = -1 - (char)((int)(uVar35 << 0x1b) >> 0x1f);
                pcVar44[0xc] = -1 - (char)((int)(uVar35 << 0x1c) >> 0x1f);
                pcVar44[0xd] = -1 - (char)((int)(uVar35 << 0x1d) >> 0x1f);
                pcVar44[0xe] = -1 - (char)((int)(uVar35 << 0x1e) >> 0x1f);
                pcVar44[0xf] = (bVar6 & 1) - 1;
                bVar6 = pbVar45[uVar27 + 2];
                uVar35 = (uint)bVar6;
                pcVar44[0x10] = -1 - ((char)bVar6 >> 7);
                pcVar44[0x11] = -1 - (char)((int)(uVar35 << 0x19) >> 0x1f);
                pcVar44[0x12] = -1 - (char)((int)(uVar35 << 0x1a) >> 0x1f);
                pcVar44[0x13] = -1 - (char)((int)(uVar35 << 0x1b) >> 0x1f);
                pcVar44[0x14] = -1 - (char)((int)(uVar35 << 0x1c) >> 0x1f);
                pcVar44[0x15] = -1 - (char)((int)(uVar35 << 0x1d) >> 0x1f);
                pcVar44[0x16] = -1 - (char)((int)(uVar35 << 0x1e) >> 0x1f);
                pcVar44[0x17] = (bVar6 & 1) - 1;
                bVar6 = pbVar45[uVar27 + 3];
                uVar27 = (uint)bVar6;
                pcVar44[0x18] = -1 - ((char)bVar6 >> 7);
                pcVar44[0x19] = -1 - (char)((int)(uVar27 << 0x19) >> 0x1f);
                pcVar44[0x1a] = -1 - (char)((int)(uVar27 << 0x1a) >> 0x1f);
                pcVar44[0x1b] = -1 - (char)((int)(uVar27 << 0x1b) >> 0x1f);
                pcVar44[0x1c] = -1 - (char)((int)(uVar27 << 0x1c) >> 0x1f);
                pcVar44[0x1d] = -1 - (char)((int)(uVar27 << 0x1d) >> 0x1f);
                pcVar44[0x1e] = -1 - (char)((int)(uVar27 << 0x1e) >> 0x1f);
                pcVar44[0x1f] = (bVar6 & 1) - 1;
                pcVar44 = pcVar43;
                uVar27 = uVar37;
              } while ((uVar30 & 0xfffffffc) != uVar37);
              pbVar48 = pbVar45 + uVar37;
              pbVar24 = pbVar48;
            }
            pcVar44 = pcVar43;
            if (uVar26 != 0) {
              pbVar48 = pbVar24 + 1;
              bVar6 = *pbVar24;
              uVar27 = (uint)bVar6;
              *pcVar43 = -1 - ((char)bVar6 >> 7);
              pcVar43[1] = -1 - (char)((int)(uVar27 << 0x19) >> 0x1f);
              pcVar43[2] = -1 - (char)((int)(uVar27 << 0x1a) >> 0x1f);
              pcVar43[3] = -1 - (char)((int)(uVar27 << 0x1b) >> 0x1f);
              pcVar43[4] = -1 - (char)((int)(uVar27 << 0x1c) >> 0x1f);
              pcVar43[5] = -1 - (char)((int)(uVar27 << 0x1d) >> 0x1f);
              pcVar43[6] = -1 - (char)((int)(uVar27 << 0x1e) >> 0x1f);
              pcVar43[7] = (bVar6 & 1) - 1;
              if (uVar26 == 1) {
                pcVar44 = pcVar43 + 8;
              }
              else {
                bVar6 = pbVar24[1];
                uVar27 = (uint)bVar6;
                pcVar43[8] = -1 - ((char)bVar6 >> 7);
                pcVar43[9] = -1 - (char)((int)(uVar27 << 0x19) >> 0x1f);
                pcVar43[10] = -1 - (char)((int)(uVar27 << 0x1a) >> 0x1f);
                pcVar43[0xb] = -1 - (char)((int)(uVar27 << 0x1b) >> 0x1f);
                pcVar43[0xc] = -1 - (char)((int)(uVar27 << 0x1c) >> 0x1f);
                pcVar43[0xd] = -1 - (char)((int)(uVar27 << 0x1d) >> 0x1f);
                pcVar43[0xe] = -1 - (char)((int)(uVar27 << 0x1e) >> 0x1f);
                pcVar43[0xf] = (bVar6 & 1) - 1;
                if (uVar26 == 2) {
                  pcVar44 = pcVar43 + 0x10;
                  pbVar48 = pbVar24 + 2;
                }
                else {
                  bVar6 = pbVar24[2];
                  uVar27 = (uint)bVar6;
                  pcVar43[0x10] = -1 - ((char)bVar6 >> 7);
                  pcVar43[0x11] = -1 - (char)((int)(uVar27 << 0x19) >> 0x1f);
                  pcVar43[0x12] = -1 - (char)((int)(uVar27 << 0x1a) >> 0x1f);
                  pcVar43[0x13] = -1 - (char)((int)(uVar27 << 0x1b) >> 0x1f);
                  pcVar43[0x14] = -1 - (char)((int)(uVar27 << 0x1c) >> 0x1f);
                  pcVar43[0x15] = -1 - (char)((int)(uVar27 << 0x1d) >> 0x1f);
                  pcVar43[0x16] = -1 - (char)((int)(uVar27 << 0x1e) >> 0x1f);
                  pcVar44 = pcVar43 + 0x18;
                  pcVar43[0x17] = (bVar6 & 1) - 1;
                  pbVar48 = pbVar24 + 3;
                }
              }
            }
            if (0 < (int)uVar25) {
              uVar27 = (uint)*pbVar48;
              uVar35 = 0x80;
              pbVar48 = (byte *)-(uVar25 & 0xfffffffc);
              pcVar43 = pcVar44;
              if (2 < uVar25 - 1) {
                do {
                  cVar4 = '\0';
                  if ((uVar35 & uVar27) == 0) {
                    cVar4 = -1;
                  }
                  cVar5 = '\0';
                  pcVar44 = pcVar43 + 4;
                  *pcVar43 = cVar4;
                  cVar4 = '\0';
                  if ((uVar27 & uVar35 >> 1) == 0) {
                    cVar5 = -1;
                  }
                  pcVar43[1] = cVar5;
                  if ((uVar27 & uVar35 >> 2) == 0) {
                    cVar4 = -1;
                  }
                  pcVar43[2] = cVar4;
                  cVar4 = '\0';
                  if ((uVar27 & uVar35 >> 3) == 0) {
                    cVar4 = -1;
                  }
                  pbVar48 = pbVar48 + 4;
                  uVar35 = uVar35 >> 4;
                  pcVar43[3] = cVar4;
                  pcVar43 = pcVar44;
                } while (pbVar48 != (byte *)0x0);
              }
              if (uVar16 != 0) {
                cVar4 = '\0';
                if ((uVar35 & uVar27) == 0) {
                  cVar4 = -1;
                }
                *pcVar44 = cVar4;
                if (uVar16 != 1) {
                  cVar4 = '\0';
                  if ((uVar27 & uVar35 >> 1) == 0) {
                    cVar4 = -1;
                  }
                  pcVar44[1] = cVar4;
                  if (uVar16 != 2) {
                    cVar4 = '\0';
                    if ((uVar27 & uVar35 >> 2) == 0) {
                      cVar4 = -1;
                    }
                    pcVar44[2] = cVar4;
                  }
                }
              }
            }
            iVar18 = iVar18 + 1;
            pbVar45 = pbVar45 + sVar2;
            pcVar47 = pcVar47 + (int)pbVar14;
            pbVar48 = pbVar14;
          } while (iVar18 != iVar17);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        thunk_FUN_680a8768();
      }
      *(char **)(param_1 + 4) = pcVar13;
      *(short *)(param_1 + 0xc) = (short)pbVar14;
      *(undefined1 *)(param_1 + 0xe) = 8;
LAB_6803b890:
      *(undefined4 *)(param_1 + 0x10) = local_58;
    }
    break;
  case 2:
    if (param_2 == 8) {
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),8);
      puVar15 = (undefined1 *)thunk_FUN_680a8728();
      if (puVar15 != (undefined1 *)0x0) {
        sVar2 = *(short *)(param_1 + 8);
        iVar31 = (int)sVar2;
        iVar32 = (int)*(short *)(param_1 + 10);
        sVar1 = *(short *)(param_1 + 0xc);
        pbVar14 = *(byte **)(param_1 + 4);
        iVar18 = FUN_68084538(iVar31,8);
        bVar49 = SBORROW4(iVar32,1);
        iVar17 = iVar32 + -1;
        if (0 < iVar32) {
          bVar49 = SBORROW4(iVar31,4);
          iVar17 = iVar31 + -4;
        }
        if (iVar17 < 0 == bVar49) {
          iVar17 = 0;
          uVar25 = (int)(short)((ushort)((uint)(iVar31 << 1) >> 0x1e) + sVar2) >> 2;
          uVar30 = uVar25 & 3;
          puVar46 = puVar15;
          do {
            pbVar45 = pbVar14;
            puVar41 = puVar46;
            if (2 < uVar25 - 1) {
              uVar16 = 0;
              puVar40 = puVar46;
              do {
                uVar26 = (uint)pbVar14[uVar16];
                puVar41 = puVar40 + 0x10;
                *puVar40 = *(undefined1 *)((pbVar14[uVar16] >> 6) + 0x8023d190);
                puVar40[1] = *(undefined1 *)(((uVar26 & 0x3f) >> 4) + 0x8023d190);
                uVar33 = *(undefined1 *)((uVar26 & 3) + 0x8023d190);
                puVar40[2] = *(undefined1 *)(((uVar26 & 0xf) >> 2) + 0x8023d190);
                uVar26 = uVar16 + 4;
                puVar40[3] = uVar33;
                uVar27 = (uint)pbVar14[uVar16 + 1];
                puVar40[4] = *(undefined1 *)((pbVar14[uVar16 + 1] >> 6) + 0x8023d190);
                uVar33 = *(undefined1 *)((uVar27 & 3) + 0x8023d190);
                puVar40[5] = *(undefined1 *)(((uVar27 & 0x3f) >> 4) + 0x8023d190);
                puVar40[6] = *(undefined1 *)(((uVar27 & 0xf) >> 2) + 0x8023d190);
                puVar40[7] = uVar33;
                uVar27 = (uint)pbVar14[uVar16 + 2];
                puVar40[8] = *(undefined1 *)((pbVar14[uVar16 + 2] >> 6) + 0x8023d190);
                uVar33 = *(undefined1 *)((uVar27 & 3) + 0x8023d190);
                puVar40[9] = *(undefined1 *)(((uVar27 & 0x3f) >> 4) + 0x8023d190);
                puVar40[10] = *(undefined1 *)(((uVar27 & 0xf) >> 2) + 0x8023d190);
                puVar40[0xb] = uVar33;
                uVar27 = (uint)pbVar14[uVar16 + 3];
                puVar40[0xc] = *(undefined1 *)((pbVar14[uVar16 + 3] >> 6) + 0x8023d190);
                puVar40[0xd] = *(undefined1 *)(((uVar27 & 0x3f) >> 4) + 0x8023d190);
                uVar33 = *(undefined1 *)((uVar27 & 3) + 0x8023d190);
                puVar40[0xe] = *(undefined1 *)(((uVar27 & 0xf) >> 2) + 0x8023d190);
                puVar40[0xf] = uVar33;
                uVar16 = uVar26;
                puVar40 = puVar41;
              } while ((uVar25 & 0xfffffffc) != uVar26);
              pbVar45 = pbVar14 + uVar26;
            }
            if (uVar30 != 0) {
              uVar16 = (uint)*pbVar45;
              *puVar41 = *(undefined1 *)((*pbVar45 >> 6) + 0x8023d190);
              puVar41[1] = *(undefined1 *)(((uVar16 & 0x3f) >> 4) + 0x8023d190);
              uVar33 = *(undefined1 *)((uVar16 & 3) + 0x8023d190);
              puVar41[2] = *(undefined1 *)(((uVar16 & 0xf) >> 2) + 0x8023d190);
              puVar41[3] = uVar33;
              if (uVar30 != 1) {
                uVar16 = (uint)pbVar45[1];
                puVar41[4] = *(undefined1 *)((pbVar45[1] >> 6) + 0x8023d190);
                puVar41[5] = *(undefined1 *)(((uVar16 & 0x3f) >> 4) + 0x8023d190);
                uVar33 = *(undefined1 *)((uVar16 & 3) + 0x8023d190);
                puVar41[6] = *(undefined1 *)(((uVar16 & 0xf) >> 2) + 0x8023d190);
                puVar41[7] = uVar33;
                if (uVar30 != 2) {
                  uVar16 = (uint)pbVar45[2];
                  puVar41[8] = *(undefined1 *)((pbVar45[2] >> 6) + 0x8023d190);
                  uVar33 = *(undefined1 *)((uVar16 & 3) + 0x8023d190);
                  puVar41[9] = *(undefined1 *)(((uVar16 & 0x3f) >> 4) + 0x8023d190);
                  puVar41[10] = *(undefined1 *)(((uVar16 & 0xf) >> 2) + 0x8023d190);
                  puVar41[0xb] = uVar33;
                }
              }
            }
            iVar17 = iVar17 + 1;
            pbVar14 = pbVar14 + sVar1;
            puVar46 = puVar46 + iVar18;
          } while (iVar17 != iVar32);
        }
        if (*(int *)(param_1 + 4) != 0) {
          thunk_FUN_680a8768();
        }
        *(undefined1 **)(param_1 + 4) = puVar15;
        *(short *)(param_1 + 0xc) = (short)iVar18;
        *(undefined1 *)(param_1 + 0xe) = 8;
        *(undefined4 *)(param_1 + 0x10) = uVar23;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      local_58 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),1);
      pbVar14 = (byte *)thunk_FUN_680a8728();
      if (pbVar14 != (byte *)0x0) {
        sVar2 = *(short *)(param_1 + 8);
        uVar30 = (uint)sVar2;
        iVar18 = (int)*(short *)(param_1 + 0xc);
        uVar25 = (uint)*(short *)(param_1 + 10);
        pbVar45 = *(byte **)(param_1 + 4);
        iVar17 = FUN_68084538(uVar30,1);
        if (0 < (int)uVar25) {
          uVar16 = uVar30 & 7;
          if ((int)uVar30 < 8) {
            uVar30 = uVar25 & 3;
            pbVar48 = pbVar14;
            if (2 < uVar25 - 1) {
              iVar32 = -(uVar25 & 0xfffffffc);
              do {
                if (uVar16 != 0) {
                  bVar6 = *pbVar45;
                  bVar8 = pbVar45[1];
                  *pbVar48 = ((((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                               (byte)((bVar6 & 0x20) << 1)) + (bVar6 & 0x80)) -
                             (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                             bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  bVar6 = pbVar45[iVar18];
                  bVar8 = pbVar45[iVar18 + 1];
                  pbVar48[iVar17] =
                       (((bVar6 & 0x80) +
                        ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1)))
                       - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                       bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  bVar6 = pbVar45[iVar18 * 2];
                  bVar8 = pbVar45[iVar18 * 2 + 1];
                  pbVar48[iVar17 * 2] =
                       (((bVar6 & 0x80) +
                        ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1)))
                       - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                       bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  bVar6 = pbVar45[iVar18 * 3];
                  bVar8 = pbVar45[iVar18 * 3 + 1];
                  pbVar48[iVar17 * 3] =
                       (((bVar6 & 0x80) +
                        ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1)))
                       - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                       bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                }
                pbVar48 = pbVar48 + iVar17 * 4;
                pbVar45 = pbVar45 + iVar18 * 4;
                iVar32 = iVar32 + 4;
              } while (iVar32 != 0);
            }
            if (uVar30 != 0) {
              if (uVar16 != 0) {
                bVar6 = *pbVar45;
                bVar8 = pbVar45[1];
                *pbVar48 = (((bVar6 & 0x80) +
                            ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                            (byte)((bVar6 & 0x20) << 1))) -
                           (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                           bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
              }
              if (uVar30 != 1) {
                pbVar45 = pbVar45 + iVar18;
                if (uVar16 != 0) {
                  uVar25 = (uint)*pbVar45;
                  bVar6 = pbVar45[1];
                  pbVar48[iVar17] =
                       (((*pbVar45 & 0x80) +
                        ((byte)((uVar25 & 2) << 3) | (byte)((uVar25 & 8) << 2) |
                        (byte)((uVar25 & 0x20) << 1))) - (char)((int)((uint)bVar6 << 0x1e) >> 0x1f))
                       + (bVar6 >> 2 & 2) | bVar6 >> 3 & 4 | bVar6 >> 4 & 8;
                }
                if ((uVar30 != 2) && (uVar16 != 0)) {
                  bVar6 = pbVar45[iVar18];
                  uVar25 = (uint)bVar6;
                  bVar8 = (pbVar45 + iVar18)[1];
                  (pbVar48 + iVar17)[iVar17] =
                       bVar8 >> 4 & 8 |
                       (((bVar6 & 0x80) +
                        ((byte)((uVar25 & 2) << 3) | (byte)((uVar25 & 8) << 2) |
                        (byte)((uVar25 & 0x20) << 1))) - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f))
                       + (bVar8 >> 2 & 2) | bVar8 >> 3 & 4;
                }
              }
            }
          }
          else {
            uVar30 = (int)(short)((ushort)((uVar30 << 1) >> 0x1d) + sVar2) >> 3;
            uVar26 = uVar30 & 3;
            uVar27 = 0;
            pbVar48 = pbVar14;
            do {
              pbVar24 = pbVar48;
              pbVar34 = pbVar45;
              if (2 < uVar30 - 1) {
                uVar35 = 0;
                pbVar24 = pbVar45;
                do {
                  pbVar29 = pbVar24;
                  bVar8 = pbVar45[uVar35 * 2];
                  bVar6 = pbVar45[uVar35 * 2 + 1];
                  pbVar48[uVar35] =
                       ((((bVar8 & 2) << 3 | (byte)((bVar8 & 8) << 2) | (byte)((bVar8 & 0x20) << 1))
                        + (bVar8 & 0x80)) - (char)((int)((uint)bVar6 << 0x1e) >> 0x1f)) +
                       (bVar6 >> 2 & 2) | bVar6 >> 3 & 4 | bVar6 >> 4 & 8;
                  bVar6 = pbVar45[uVar35 * 2 + 2];
                  bVar8 = pbVar45[uVar35 * 2 + 3];
                  uVar37 = uVar35 + 4;
                  pbVar48[uVar35 + 1] =
                       (((bVar6 & 0x80) +
                        ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1)))
                       - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                       bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  bVar6 = pbVar45[uVar35 * 2 + 4];
                  bVar8 = pbVar45[uVar35 * 2 + 5];
                  pbVar48[uVar35 + 2] =
                       ((((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1))
                        + (bVar6 & 0x80)) - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) +
                       (bVar8 >> 2 & 2) | bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  bVar6 = pbVar45[uVar35 * 2 + 6];
                  bVar8 = pbVar45[uVar35 * 2 + 7];
                  iVar32 = uVar35 * 2;
                  pbVar48[uVar35 + 3] =
                       (((bVar6 & 0x80) +
                        ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) | (byte)((bVar6 & 0x20) << 1)))
                       - (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                       bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  uVar35 = uVar37;
                  pbVar24 = pbVar45 + iVar32 + 8;
                } while ((uVar30 & 0xfffffffc) != uVar37);
                pbVar34 = pbVar29 + 8;
                unaff_r7 = pbVar29 + 6;
                pbVar24 = pbVar48 + uVar37;
                unaff_r6 = pbVar34;
              }
              pbVar29 = pbVar24;
              if (uVar26 != 0) {
                bVar6 = *pbVar34;
                bVar8 = pbVar34[1];
                pbVar29 = pbVar24 + 1;
                *pbVar24 = (((bVar6 & 0x80) +
                            ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                            (byte)((bVar6 & 0x20) << 1))) -
                           (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                           bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                unaff_r6 = pbVar34 + 2;
                unaff_r7 = pbVar34;
                if (uVar26 != 1) {
                  bVar6 = pbVar34[2];
                  bVar8 = pbVar34[3];
                  pbVar24[1] = (((bVar6 & 0x80) +
                                ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                                (byte)((bVar6 & 0x20) << 1))) -
                               (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                               bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                  if (uVar26 == 2) {
                    pbVar29 = pbVar24 + 2;
                    unaff_r6 = pbVar34 + 4;
                    unaff_r7 = pbVar34 + 2;
                  }
                  else {
                    bVar6 = pbVar34[4];
                    bVar8 = pbVar34[5];
                    pbVar29 = pbVar24 + 3;
                    pbVar24[2] = (((bVar6 & 0x80) +
                                  ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                                  (byte)((bVar6 & 0x20) << 1))) -
                                 (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                                 bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
                    unaff_r6 = pbVar34 + 6;
                    unaff_r7 = pbVar34 + 4;
                  }
                }
              }
              if (uVar16 != 0) {
                bVar6 = *unaff_r6;
                unaff_r6 = (byte *)(bVar6 & 0x20);
                bVar8 = unaff_r7[3];
                *pbVar29 = (((bVar6 & 0x80) +
                            ((bVar6 & 2) << 3 | (byte)((bVar6 & 8) << 2) |
                            (byte)((int)unaff_r6 << 1))) -
                           (char)((int)((uint)bVar8 << 0x1e) >> 0x1f)) + (bVar8 >> 2 & 2) |
                           bVar8 >> 3 & 4 | bVar8 >> 4 & 8;
              }
              uVar27 = uVar27 + 1;
              pbVar45 = pbVar45 + iVar18;
              pbVar48 = pbVar48 + iVar17;
            } while (uVar27 != uVar25);
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          thunk_FUN_680a8768();
        }
        *(byte **)(param_1 + 4) = pbVar14;
        *(short *)(param_1 + 0xc) = (short)iVar17;
        *(undefined1 *)(param_1 + 0xe) = 1;
        goto LAB_6803b890;
      }
    }
    break;
  case 4:
    goto switchD_6803a312_caseD_4;
  case 8:
    uVar23 = 0;
    switch(param_2) {
    case 1:
      local_58 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),1);
      puVar15 = (undefined1 *)thunk_FUN_680a8728();
      if (puVar15 != (undefined1 *)0x0) {
        sVar2 = *(short *)(param_1 + 8);
        iVar18 = (int)sVar2;
        sVar1 = *(short *)(param_1 + 0xc);
        uVar30 = (uint)*(short *)(param_1 + 10);
        iVar32 = *(int *)(param_1 + 4);
        iVar17 = FUN_68084538(iVar18,1);
        uVar25 = uVar30;
        if (0 < (int)uVar30) {
          uVar16 = (((int)sVar2 & 0x7fffffffU) >> 0x1c) + iVar18;
          uVar35 = iVar18 - (uVar16 & 0xfffffff8);
          uVar37 = (uint)(short)uVar35;
          uVar25 = uVar37 & ~((int)uVar37 >> 0x1f);
          uVar26 = 7 - uVar25;
          uVar27 = -uVar25 & 3;
          if (iVar18 < 8) {
            uVar16 = 0;
            uVar25 = uVar27;
            puVar46 = puVar15;
            do {
              if ((uVar35 & 0xffff) != 0) {
                uVar38 = 0;
                if ((int)uVar37 < 1) {
                  uVar22 = 0;
LAB_6803b7a2:
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      uVar38 = uVar38 << 1;
                      uVar22 = uVar22 + 1;
                    }
                    else if (uVar27 == 2) {
                      uVar38 = uVar38 << 2;
                      uVar22 = uVar22 + 2;
                    }
                    else {
                      uVar38 = uVar38 << 3;
                      uVar22 = uVar22 + 3;
                    }
                  }
                  uVar33 = (undefined1)uVar38;
                  uVar25 = uVar26;
                  if (2 < uVar26) {
                    iVar18 = uVar22 - 8;
                    do {
                      iVar18 = iVar18 + 4;
                      uVar38 = uVar38 << 4;
                      uVar33 = (undefined1)uVar38;
                    } while (iVar18 != 0);
                  }
                }
                else {
                  uVar25 = 0;
                  do {
                    FUN_68084a10(iVar32 + uVar25);
                    uVar50 = FUN_68065be8();
                    uVar25 = uVar25 + 1;
                    uVar38 = (uint)uVar50 | uVar38 << 1;
                    uVar33 = (undefined1)uVar38;
                  } while (uVar37 != uVar25);
                  uVar22 = uVar37;
                  uVar25 = (uint)((ulonglong)uVar50 >> 0x20);
                  if ((uVar35 & 0xffff) < 8) goto LAB_6803b7a2;
                }
                *puVar46 = uVar33;
              }
              uVar16 = uVar16 + 1;
              iVar32 = iVar32 + sVar1;
              puVar46 = puVar46 + iVar17;
            } while (uVar16 != uVar30);
          }
          else {
            uVar25 = 0;
            puVar46 = puVar15;
            do {
              iVar18 = iVar32;
              iVar31 = -1;
              do {
                iVar36 = iVar31;
                FUN_68084a10(iVar18);
                cVar4 = FUN_68065be8();
                FUN_68084a10(iVar18 + 1);
                cVar5 = FUN_68065be8();
                FUN_68084a10(iVar18 + 2);
                bVar6 = FUN_68065be8();
                FUN_68084a10(iVar18 + 3);
                cVar7 = FUN_68065be8();
                FUN_68084a10(iVar18 + 4);
                bVar8 = FUN_68065be8();
                FUN_68084a10(iVar18 + 5);
                cVar9 = FUN_68065be8();
                FUN_68084a10(iVar18 + 6);
                bVar10 = FUN_68065be8();
                FUN_68084a10(iVar18 + 7);
                bVar11 = FUN_68065be8();
                iVar18 = iVar18 + 8;
                puVar46[iVar36 + 1] =
                     bVar11 | (bVar10 | (bVar8 | (bVar6 | cVar4 << 2 | cVar5 << 1) << 2 | cVar7 << 1
                                        ) << 2 | cVar9 << 1) << 1;
                iVar31 = iVar36 + 1;
              } while ((iVar36 + 1) - ((int)(short)uVar16 >> 3) != -1);
              if ((uVar35 & 0xffff) != 0) {
                bVar6 = 0;
                if ((int)uVar37 < 1) {
                  uVar38 = 0;
LAB_6803af3e:
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      bVar6 = bVar6 << 1;
                      uVar38 = uVar38 + 1;
                    }
                    else if (uVar27 == 2) {
                      bVar6 = bVar6 << 2;
                      uVar38 = uVar38 + 2;
                    }
                    else {
                      bVar6 = bVar6 << 3;
                      uVar38 = uVar38 + 3;
                    }
                  }
                  if (2 < uVar26) {
                    iVar18 = uVar38 - 8;
                    do {
                      iVar18 = iVar18 + 4;
                      bVar6 = bVar6 << 4;
                    } while (iVar18 != 0);
                  }
                }
                else {
                  uVar38 = 0;
                  do {
                    FUN_68084a10(iVar18 + uVar38);
                    bVar8 = FUN_68065be8();
                    uVar38 = uVar38 + 1;
                    bVar6 = bVar8 | bVar6 << 1;
                  } while (uVar37 != uVar38);
                  uVar38 = uVar37;
                  if ((uVar35 & 0xffff) < 8) goto LAB_6803af3e;
                }
                puVar46[iVar36 + 2] = bVar6;
              }
              uVar25 = uVar25 + 1;
              puVar46 = puVar46 + iVar17;
              iVar32 = iVar32 + sVar1;
            } while (uVar25 != uVar30);
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          thunk_FUN_680a8768(*(int *)(param_1 + 4),uVar25);
        }
        *(undefined1 **)(param_1 + 4) = puVar15;
        *(short *)(param_1 + 0xc) = (short)iVar17;
LAB_6803b7e6:
        uVar33 = 1;
LAB_6803b88c:
        *(undefined1 *)(param_1 + 0xe) = uVar33;
        goto LAB_6803b890;
      }
      break;
    case 2:
      local_58 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),2);
      puVar15 = (undefined1 *)thunk_FUN_680a8728();
      if (puVar15 != (undefined1 *)0x0) {
        sVar2 = *(short *)(param_1 + 8);
        iVar18 = (int)sVar2;
        sVar1 = *(short *)(param_1 + 0xc);
        uVar30 = (uint)*(short *)(param_1 + 10);
        iVar32 = *(int *)(param_1 + 4);
        iVar17 = FUN_68084538(iVar18,2);
        uVar25 = uVar30;
        if (0 < (int)uVar30) {
          uVar16 = (((int)sVar2 & 0x7fffffffU) >> 0x1d) + iVar18;
          uVar35 = iVar18 - (uVar16 & 0xfffffffc);
          uVar37 = (uint)(short)uVar35;
          uVar25 = uVar37 & ~((int)uVar37 >> 0x1f);
          uVar26 = 3 - uVar25;
          uVar27 = -uVar25 & 3;
          if (iVar18 < 4) {
            uVar16 = 0;
            uVar25 = uVar27;
            puVar46 = puVar15;
            do {
              if ((uVar35 & 0xffff) != 0) {
                uVar38 = 0;
                if ((int)uVar37 < 1) {
                  uVar22 = 0;
LAB_6803b848:
                  uVar33 = (undefined1)uVar38;
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      uVar33 = (undefined1)(uVar38 << 2);
                      uVar22 = uVar22 + 1;
                    }
                    else if (uVar27 == 2) {
                      uVar33 = (undefined1)(uVar38 << 4);
                      uVar22 = uVar22 + 2;
                    }
                    else {
                      uVar33 = (undefined1)(uVar38 << 6);
                      uVar22 = uVar22 + 3;
                    }
                  }
                  uVar25 = uVar26;
                  if (2 < uVar26) {
                    iVar18 = uVar22 - 4;
                    do {
                      iVar18 = iVar18 + 4;
                    } while (iVar18 != 0);
                    uVar33 = 0;
                  }
                }
                else {
                  uVar25 = 0;
                  do {
                    FUN_68084a10(iVar32 + uVar25);
                    uVar22 = FUN_68066ec8();
                    uVar25 = uVar25 + 1;
                    uVar38 = uVar22 | uVar38 << 2;
                    uVar33 = (undefined1)uVar38;
                  } while (uVar37 != uVar25);
                  uVar22 = uVar37;
                  uVar25 = uVar27;
                  if ((uVar35 & 0xffff) < 4) goto LAB_6803b848;
                }
                *puVar46 = uVar33;
              }
              uVar16 = uVar16 + 1;
              iVar32 = iVar32 + sVar1;
              puVar46 = puVar46 + iVar17;
            } while (uVar16 != uVar30);
          }
          else {
            uVar25 = 0;
            puVar46 = puVar15;
            do {
              iVar18 = iVar32;
              iVar31 = -1;
              do {
                iVar36 = iVar31;
                FUN_68084a10(iVar18);
                cVar4 = FUN_68066ec8();
                FUN_68084a10(iVar18 + 1);
                cVar5 = FUN_68066ec8();
                FUN_68084a10(iVar18 + 2);
                bVar6 = FUN_68066ec8();
                FUN_68084a10(iVar18 + 3);
                bVar8 = FUN_68066ec8();
                iVar18 = iVar18 + 4;
                puVar46[iVar36 + 1] = bVar8 | (bVar6 | cVar4 << 4 | cVar5 << 2) << 2;
                iVar31 = iVar36 + 1;
              } while ((iVar36 + 1) - ((int)(short)uVar16 >> 2) != -1);
              if ((uVar35 & 0xffff) != 0) {
                uVar38 = 0;
                if ((int)uVar37 < 1) {
                  uVar22 = 0;
LAB_6803b200:
                  uVar33 = (undefined1)uVar38;
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      uVar33 = (undefined1)(uVar38 << 2);
                      uVar22 = uVar22 + 1;
                    }
                    else if (uVar27 == 2) {
                      uVar33 = (undefined1)(uVar38 << 4);
                      uVar22 = uVar22 + 2;
                    }
                    else {
                      uVar33 = (undefined1)(uVar38 << 6);
                      uVar22 = uVar22 + 3;
                    }
                  }
                  if (2 < uVar26) {
                    iVar18 = uVar22 - 4;
                    do {
                      iVar18 = iVar18 + 4;
                    } while (iVar18 != 0);
                    uVar33 = 0;
                  }
                }
                else {
                  uVar22 = 0;
                  do {
                    FUN_68084a10(iVar18 + uVar22);
                    uVar21 = FUN_68066ec8();
                    uVar22 = uVar22 + 1;
                    uVar38 = uVar21 | uVar38 << 2;
                    uVar33 = (undefined1)uVar38;
                  } while (uVar37 != uVar22);
                  uVar22 = uVar37;
                  if ((uVar35 & 0xffff) < 4) goto LAB_6803b200;
                }
                puVar46[iVar36 + 2] = uVar33;
              }
              uVar25 = uVar25 + 1;
              puVar46 = puVar46 + iVar17;
              iVar32 = iVar32 + sVar1;
            } while (uVar25 != uVar30);
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          thunk_FUN_680a8768(*(int *)(param_1 + 4),uVar25);
        }
        *(undefined1 **)(param_1 + 4) = puVar15;
        *(short *)(param_1 + 0xc) = (short)iVar17;
        uVar33 = 2;
        goto LAB_6803b88c;
      }
      break;
    default:
      goto switchD_6803a312_caseD_4;
    case 0x10:
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),0x10);
      iVar17 = thunk_FUN_680a8728();
      if (iVar17 != 0) {
        iVar18 = *(int *)(param_1 + 4);
        if (0 < (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8)) {
          iVar31 = (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8) + 1;
          iVar32 = iVar17;
          do {
            uVar28 = FUN_68087878(iVar18);
            FUN_68087740(iVar32,uVar28);
            iVar31 = iVar31 + -1;
            iVar18 = iVar18 + 1;
            iVar32 = iVar32 + 2;
          } while (1 < iVar31);
          iVar18 = *(int *)(param_1 + 4);
        }
        if (iVar18 != 0) {
          thunk_FUN_680a8768(iVar18);
        }
        sVar2 = *(short *)(param_1 + 8);
        *(int *)(param_1 + 4) = iVar17;
LAB_6803b298:
        iVar17 = (int)sVar2;
        uVar28 = 0x10;
        uVar33 = 0x10;
LAB_6803b302:
        uVar12 = FUN_68084538(iVar17,uVar28);
        *(undefined2 *)(param_1 + 0xc) = uVar12;
        *(undefined1 *)(param_1 + 0xe) = uVar33;
        *(undefined4 *)(param_1 + 0x10) = uVar23;
      }
      break;
    case 0x20:
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),0x20);
      iVar18 = thunk_FUN_680a8728();
      if (iVar18 != 0) {
        iVar17 = *(int *)(param_1 + 4);
        if (0 < (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8)) {
          iVar32 = (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8) + 1;
          puVar39 = (undefined4 *)(iVar18 + -4);
          do {
            uVar28 = FUN_68087878(iVar17);
            iVar32 = iVar32 + -1;
            iVar17 = iVar17 + 1;
            puVar39 = puVar39 + 1;
            *puVar39 = uVar28;
          } while (1 < iVar32);
          iVar17 = *(int *)(param_1 + 4);
        }
        if (iVar17 != 0) {
          thunk_FUN_680a8768(iVar17);
        }
        iVar17 = (int)*(short *)(param_1 + 8);
        *(int *)(param_1 + 4) = iVar18;
        uVar28 = 0x20;
        uVar33 = 0x20;
        goto LAB_6803b302;
      }
    }
    break;
  case 0x10:
    if (param_2 == 8) {
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),8);
      iVar17 = thunk_FUN_680a8728();
      if (iVar17 != 0) {
        iVar18 = *(int *)(param_1 + 4);
        if (0 < (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8)) {
          iVar31 = (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8) + 1;
          iVar32 = iVar17;
          do {
            uVar28 = FUN_681590c8(iVar18);
            uVar19 = FUN_681590b0(iVar18);
            uVar20 = FUN_68159098(iVar18);
            FUN_68068798(iVar32,uVar28,uVar19,uVar20);
            iVar31 = iVar31 + -1;
            iVar18 = iVar18 + 2;
            iVar32 = iVar32 + 1;
          } while (1 < iVar31);
          iVar18 = *(int *)(param_1 + 4);
        }
        if (iVar18 != 0) {
          thunk_FUN_680a8768(iVar18);
        }
        sVar2 = *(short *)(param_1 + 8);
        *(int *)(param_1 + 4) = iVar17;
LAB_6803b054:
        iVar17 = (int)sVar2;
        uVar28 = 8;
        uVar33 = 8;
        goto LAB_6803b302;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      local_58 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),1);
      puVar15 = (undefined1 *)thunk_FUN_680a8728();
      if (puVar15 != (undefined1 *)0x0) {
        sVar2 = *(short *)(param_1 + 8);
        iVar32 = (int)sVar2;
        sVar1 = *(short *)(param_1 + 0xc);
        uVar30 = (uint)*(short *)(param_1 + 10);
        iVar18 = *(int *)(param_1 + 4);
        iVar17 = FUN_68084538(iVar32,1);
        uVar25 = uVar30;
        if (0 < (int)uVar30) {
          uVar16 = (((int)sVar2 & 0x7fffffffU) >> 0x1c) + iVar32;
          uVar35 = iVar32 - (uVar16 & 0xfffffff8);
          uVar37 = (uint)(short)uVar35;
          uVar25 = uVar37 & ~((int)uVar37 >> 0x1f);
          uVar26 = 7 - uVar25;
          uVar27 = -uVar25 & 3;
          if (iVar32 < 8) {
            uVar16 = 0;
            uVar25 = uVar27;
            puVar46 = puVar15;
            do {
              if ((uVar35 & 0xffff) != 0) {
                uVar38 = 0;
                iVar32 = iVar18;
                uVar25 = uVar37;
                if ((int)uVar37 < 1) {
                  uVar22 = 0;
LAB_6803b706:
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      uVar38 = uVar38 << 1;
                      uVar22 = uVar22 + 1;
                    }
                    else if (uVar27 == 2) {
                      uVar38 = uVar38 << 2;
                      uVar22 = uVar22 + 2;
                    }
                    else {
                      uVar38 = uVar38 << 3;
                      uVar22 = uVar22 + 3;
                    }
                  }
                  uVar33 = (undefined1)uVar38;
                  uVar25 = uVar26;
                  if (2 < uVar26) {
                    iVar32 = uVar22 - 8;
                    do {
                      iVar32 = iVar32 + 4;
                      uVar38 = uVar38 << 4;
                      uVar33 = (undefined1)uVar38;
                    } while (iVar32 != 0);
                  }
                }
                else {
                  do {
                    uVar23 = FUN_68087928(iVar32);
                    FUN_68084a20(auStack_28,uVar23);
                    FUN_68084a10(auStack_28);
                    uVar50 = FUN_68065be8();
                    uVar25 = uVar25 - 1;
                    uVar38 = (uint)uVar50 | uVar38 << 1;
                    uVar33 = (undefined1)uVar38;
                    iVar32 = iVar32 + 2;
                  } while (uVar25 != 0);
                  uVar22 = uVar37;
                  uVar25 = (uint)((ulonglong)uVar50 >> 0x20);
                  if ((uVar35 & 0xffff) < 8) goto LAB_6803b706;
                }
                *puVar46 = uVar33;
              }
              uVar16 = uVar16 + 1;
              iVar18 = iVar18 + sVar1;
              puVar46 = puVar46 + iVar17;
            } while (uVar16 != uVar30);
          }
          else {
            uVar25 = 0;
            puVar46 = puVar15;
            do {
              iVar32 = iVar18;
              iVar31 = -1;
              do {
                iVar42 = iVar31;
                uVar23 = FUN_68087928(iVar32);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                cVar4 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 2);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                cVar5 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 4);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                bVar6 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 6);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                cVar7 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 8);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                bVar8 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 10);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                cVar9 = FUN_68065be8();
                uVar23 = FUN_68087928(iVar32 + 0xc);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                bVar10 = FUN_68065be8();
                iVar36 = iVar32 + 0x10;
                uVar23 = FUN_68087928(iVar32 + 0xe);
                FUN_68084a20(auStack_28,uVar23);
                FUN_68084a10(auStack_28);
                bVar11 = FUN_68065be8();
                puVar46[iVar42 + 1] =
                     bVar11 | (bVar10 | (bVar8 | (bVar6 | cVar4 << 2 | cVar5 << 1) << 2 | cVar7 << 1
                                        ) << 2 | cVar9 << 1) << 1;
                iVar32 = iVar36;
                iVar31 = iVar42 + 1;
              } while ((iVar42 + 1) - ((int)(short)uVar16 >> 3) != -1);
              if ((uVar35 & 0xffff) != 0) {
                bVar6 = 0;
                uVar38 = uVar37;
                if ((int)uVar37 < 1) {
                  uVar38 = 0;
LAB_6803ada6:
                  if (uVar27 != 0) {
                    if (uVar27 == 1) {
                      bVar6 = bVar6 << 1;
                      uVar38 = uVar38 + 1;
                    }
                    else if (uVar27 == 2) {
                      bVar6 = bVar6 << 2;
                      uVar38 = uVar38 + 2;
                    }
                    else {
                      bVar6 = bVar6 << 3;
                      uVar38 = uVar38 + 3;
                    }
                  }
                  if (2 < uVar26) {
                    iVar32 = uVar38 - 8;
                    do {
                      iVar32 = iVar32 + 4;
                      bVar6 = bVar6 << 4;
                    } while (iVar32 != 0);
                  }
                }
                else {
                  do {
                    uVar23 = FUN_68087928(iVar36);
                    FUN_68084a20(auStack_28,uVar23);
                    FUN_68084a10(auStack_28);
                    bVar8 = FUN_68065be8();
                    uVar38 = uVar38 - 1;
                    bVar6 = bVar8 | bVar6 << 1;
                    iVar36 = iVar36 + 2;
                  } while (uVar38 != 0);
                  uVar38 = uVar37;
                  if ((uVar35 & 0xffff) < 8) goto LAB_6803ada6;
                }
                puVar46[iVar42 + 2] = bVar6;
              }
              uVar25 = uVar25 + 1;
              iVar18 = iVar18 + sVar1;
              puVar46 = puVar46 + iVar17;
            } while (uVar25 != uVar30);
          }
        }
        if (*(int *)(param_1 + 4) != 0) {
          thunk_FUN_680a8768(*(int *)(param_1 + 4),uVar25);
        }
        *(undefined1 **)(param_1 + 4) = puVar15;
        *(short *)(param_1 + 0xc) = (short)iVar17;
        goto LAB_6803b7e6;
      }
    }
    break;
  case 0x20:
    if (param_2 == 0x10) {
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),0x10);
      iVar17 = thunk_FUN_680a8728();
      if (iVar17 != 0) {
        iVar18 = *(int *)(param_1 + 4);
        if (0 < (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8)) {
          iVar32 = (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8) + 1;
          puVar39 = (undefined4 *)(iVar18 + -4);
          iVar18 = iVar17;
          do {
            puVar39 = puVar39 + 1;
            FUN_68087740(iVar18,*puVar39);
            iVar32 = iVar32 + -1;
            iVar18 = iVar18 + 2;
          } while (1 < iVar32);
          iVar18 = *(int *)(param_1 + 4);
        }
        if (iVar18 != 0) {
          thunk_FUN_680a8768();
        }
        sVar2 = *(short *)(param_1 + 8);
        *(int *)(param_1 + 4) = iVar17;
        goto LAB_6803b298;
      }
    }
    else {
      if (param_2 != 8) {
        return 0;
      }
      uVar23 = FUN_6805c490((int)*(short *)(param_1 + 8),(int)*(short *)(param_1 + 10),8);
      iVar17 = thunk_FUN_680a8728();
      if (iVar17 != 0) {
        iVar18 = *(int *)(param_1 + 4);
        if (0 < (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8)) {
          iVar31 = (int)*(short *)(param_1 + 10) * (int)*(short *)(param_1 + 8) + 1;
          iVar32 = iVar17;
          puVar15 = (undefined1 *)(iVar18 + -4);
          do {
            FUN_68068798(iVar32,puVar15[6],puVar15[5],puVar15[4]);
            iVar31 = iVar31 + -1;
            iVar32 = iVar32 + 1;
            puVar15 = puVar15 + 4;
          } while (1 < iVar31);
          iVar18 = *(int *)(param_1 + 4);
        }
        if (iVar18 != 0) {
          thunk_FUN_680a8768();
        }
        sVar2 = *(short *)(param_1 + 8);
        *(int *)(param_1 + 4) = iVar17;
        goto LAB_6803b054;
      }
    }
  }
  uVar23 = 1;
switchD_6803a312_caseD_4:
  return uVar23;
}

