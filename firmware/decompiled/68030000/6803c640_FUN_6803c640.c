// FUN_6803c640 @ 0x6803c640 (2360 bytes)

int FUN_6803c640(int *param_1,uint param_2,uint param_3)

{
  short sVar1;
  char cVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  ushort *puVar19;
  ushort *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  short *psVar53;
  short *psVar54;
  short *psVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  ushort *puVar65;
  int iVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  uint unaff_r9;
  uint uVar93;
  int iVar94;
  int iVar95;
  byte *pbVar96;
  int iVar97;
  uint local_28;
  
  if (param_1 != (int *)0x0) {
    uVar93 = param_2;
    if (0 < (int)param_2) {
      uVar93 = param_3;
      unaff_r9 = param_3;
    }
    if (0 < (int)uVar93) {
      cVar2 = *(char *)((int)param_1 + 10);
      if (cVar2 == ' ') {
        iVar5 = (int)(short)param_1[1];
        iVar90 = (int)*(short *)((int)param_1 + 6) / (int)unaff_r9;
        iVar6 = iVar5 / (int)param_2;
        iVar66 = FUN_6808a7b8(iVar6,iVar90,0x20);
        if (iVar66 != 0) {
          if (iVar90 < 1) {
            return iVar66;
          }
          if (iVar6 < 1) {
            return iVar66;
          }
          iVar9 = unaff_r9 * param_2;
          iVar29 = *param_1;
          puVar7 = *(undefined1 **)(iVar66 + 4);
          uVar93 = unaff_r9 & 3;
          pbVar12 = (byte *)(iVar29 + 2);
          iVar16 = iVar5 * 4;
          iVar10 = 0;
          do {
            iVar11 = 0;
            pbVar13 = pbVar12;
            puVar21 = puVar7;
            iVar97 = iVar29;
            do {
              iVar17 = 0;
              iVar92 = 0;
              iVar91 = 0;
              uVar30 = 0;
              pbVar18 = pbVar13;
              do {
                uVar8 = 0;
                pbVar96 = pbVar18;
                if (2 < unaff_r9 - 1) {
                  do {
                    uVar8 = uVar8 + 4;
                    iVar91 = (uint)pbVar96[iVar16] + (uint)*pbVar96 + iVar91 +
                             (uint)pbVar96[iVar5 * 8] + (uint)pbVar96[iVar5 * 0xc];
                    iVar92 = (uint)pbVar96[iVar5 * 8 + -1] +
                             (uint)pbVar96[-1] + iVar92 + (uint)pbVar96[iVar16 + -1] +
                             (uint)pbVar96[iVar5 * 0xc + -1];
                    iVar17 = iVar17 + (uint)pbVar96[-2] + (uint)pbVar96[iVar16 + -2] +
                             (uint)pbVar96[iVar5 * 8 + -2] + (uint)pbVar96[iVar5 * 0xc + -2];
                    pbVar96 = pbVar96 + iVar5 * 0x10;
                  } while ((unaff_r9 & 0xfffffffc) != uVar8);
                }
                if (uVar93 != 0) {
                  iVar94 = uVar8 * iVar5 + uVar30;
                  iVar95 = iVar97 + iVar94 * 4;
                  iVar17 = iVar17 + (uint)*(byte *)(iVar97 + iVar94 * 4);
                  iVar91 = iVar91 + (uint)*(byte *)(iVar95 + 2);
                  iVar92 = iVar92 + (uint)*(byte *)(iVar95 + 1);
                  if (uVar93 != 1) {
                    iVar94 = (uVar8 + 1) * iVar5 + uVar30;
                    iVar95 = iVar97 + iVar94 * 4;
                    iVar17 = iVar17 + (uint)*(byte *)(iVar97 + iVar94 * 4);
                    iVar91 = iVar91 + (uint)*(byte *)(iVar95 + 2);
                    iVar92 = iVar92 + (uint)*(byte *)(iVar95 + 1);
                    if (uVar93 != 2) {
                      iVar94 = (uVar8 + 2) * iVar5 + uVar30;
                      iVar95 = iVar97 + iVar94 * 4;
                      iVar17 = iVar17 + (uint)*(byte *)(iVar97 + iVar94 * 4);
                      iVar91 = iVar91 + (uint)*(byte *)(iVar95 + 2);
                      iVar92 = iVar92 + (uint)*(byte *)(iVar95 + 1);
                    }
                  }
                }
                uVar30 = uVar30 + 1;
                pbVar18 = pbVar18 + 4;
              } while (uVar30 != param_2);
              iVar97 = iVar97 + param_2 * 4;
              puVar21[1] = (char)(iVar92 / iVar9);
              puVar21[2] = (char)(iVar91 / iVar9);
              iVar11 = iVar11 + 1;
              puVar21[3] = 0;
              puVar7 = puVar21 + 4;
              *puVar21 = (char)(iVar17 / iVar9);
              pbVar13 = pbVar13 + param_2 * 4;
              puVar21 = puVar7;
            } while (iVar11 != iVar6);
            iVar10 = iVar10 + 1;
            iVar29 = iVar29 + iVar5 * unaff_r9 * 4;
            pbVar12 = pbVar12 + iVar5 * unaff_r9 * 4;
          } while (iVar10 != iVar90);
          return iVar66;
        }
      }
      else {
        if (cVar2 == '\x10') {
          if (param_2 != unaff_r9) {
            iVar5 = FUN_6802a9e8(param_1,param_2,unaff_r9);
            return iVar5;
          }
          if (param_2 != 8) {
            if (param_2 != 2) {
              iVar5 = FUN_6802a9e8(param_1,param_2,param_2);
              return iVar5;
            }
            if (*(char *)((int)param_1 + 10) == '\x10') {
              sVar3 = (short)param_1[1];
              iVar66 = (int)(short)param_1[2];
              sVar1 = *(short *)((int)param_1 + 6);
              uVar93 = (int)(short)(sVar3 - (sVar3 >> 0xf)) >> 1;
              iVar5 = (int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1;
              iVar6 = FUN_6808a7b8(uVar93,iVar5,0x10);
              if (iVar6 != 0) {
                if ((1 < sVar1) && (1 < sVar3)) {
                  sVar3 = *(short *)(iVar6 + 0xc);
                  puVar19 = (ushort *)*param_1;
                  psVar53 = *(short **)(iVar6 + 4);
                  puVar14 = (ushort *)((int)puVar19 + iVar66);
                  uVar30 = uVar93 & 3;
                  puVar65 = puVar19 + 7;
                  iVar90 = 0;
                  do {
                    puVar15 = puVar14;
                    puVar20 = puVar19;
                    psVar54 = psVar53;
                    psVar55 = psVar53;
                    puVar4 = puVar65;
                    iVar9 = -(uVar93 & 0xfffffffc);
                    if (2 < uVar93 - 1) {
                      do {
                        puVar15 = puVar4;
                        uVar28 = (uint)*(ushort *)((int)puVar15 + iVar66 + -0xe);
                        uVar8 = (uint)*(ushort *)((int)puVar15 + iVar66 + -0xc);
                        iVar9 = iVar9 + 4;
                        psVar55 = psVar54 + 4;
                        *psVar54 = ((ushort)((puVar15[-6] & 0x7e0) + (puVar15[-7] & 0x7e0) +
                                             (uVar28 & 0x7e0) + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                                   ((ushort)((uVar28 & 0xfffff81f) +
                                             (puVar15[-6] & 0xfffff81f) + (puVar15[-7] & 0xfffff81f)
                                             + (uVar8 & 0xfffff81f) >> 2) & 0xf81f);
                        uVar28 = (uint)*(ushort *)((int)puVar15 + iVar66 + -10);
                        uVar8 = (uint)*(ushort *)((int)puVar15 + iVar66 + -8);
                        psVar54[1] = ((ushort)((puVar15[-5] & 0x7e0) + (puVar15[-4] & 0x7e0) +
                                               (uVar28 & 0x7e0) + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                                     ((ushort)((uVar28 & 0xfffff81f) +
                                               (puVar15[-5] & 0xfffff81f) +
                                               (puVar15[-4] & 0xfffff81f) + (uVar8 & 0xfffff81f) >>
                                              2) & 0xf81f);
                        uVar28 = (uint)*(ushort *)((int)puVar15 + iVar66 + -6);
                        uVar8 = (uint)*(ushort *)((int)puVar15 + iVar66 + -4);
                        psVar54[2] = ((ushort)((puVar15[-3] & 0x7e0) + (puVar15[-2] & 0x7e0) +
                                               (uVar28 & 0x7e0) + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                                     ((ushort)((uVar28 & 0xfffff81f) +
                                               (puVar15[-3] & 0xfffff81f) +
                                               (puVar15[-2] & 0xfffff81f) + (uVar8 & 0xfffff81f) >>
                                              2) & 0xf81f);
                        uVar8 = (uint)*(ushort *)((int)puVar15 + iVar66 + -2);
                        psVar54[3] = ((ushort)((puVar15[-1] & 0x7e0) + (*puVar15 & 0x7e0) +
                                               (uVar8 & 0x7e0) +
                                               (*(ushort *)((int)puVar15 + iVar66) & 0x7e0) >> 2) &
                                     0x7e0) + ((ushort)((uVar8 & 0xfffff81f) +
                                                        (puVar15[-1] & 0xfffff81f) +
                                                        (*puVar15 & 0xfffff81f) +
                                                        (*(ushort *)((int)puVar15 + iVar66) &
                                                        0xfffff81f) >> 2) & 0xf81f);
                        psVar54 = psVar55;
                        puVar4 = puVar15 + 8;
                      } while (iVar9 != 0);
                      puVar20 = puVar15 + 1;
                      puVar15 = (ushort *)((int)(puVar15 + 8) + iVar66 + -0xe);
                    }
                    if (((uVar30 != 0) &&
                        (*psVar55 = ((ushort)((*puVar20 & 0x7e0) + (puVar20[1] & 0x7e0) +
                                              (*puVar15 & 0x7e0) + (puVar15[1] & 0x7e0) >> 2) &
                                    0x7e0) + ((ushort)((*puVar15 & 0xfffff81f) +
                                                       (*puVar20 & 0xfffff81f) +
                                                       (puVar20[1] & 0xfffff81f) +
                                                       (puVar15[1] & 0xfffff81f) >> 2) & 0xf81f),
                        uVar30 != 1)) &&
                       (psVar55[1] = ((ushort)((puVar20[2] & 0x7e0) + (puVar20[3] & 0x7e0) +
                                               (puVar15[2] & 0x7e0) + (puVar15[3] & 0x7e0) >> 2) &
                                     0x7e0) + ((ushort)((puVar15[2] & 0xfffff81f) +
                                                        (puVar20[2] & 0xfffff81f) +
                                                        (puVar20[3] & 0xfffff81f) +
                                                        (puVar15[3] & 0xfffff81f) >> 2) & 0xf81f),
                       uVar30 != 2)) {
                      psVar55[2] = ((ushort)((puVar20[4] & 0x7e0) + (puVar20[5] & 0x7e0) +
                                             (puVar15[4] & 0x7e0) + (puVar15[5] & 0x7e0) >> 2) &
                                   0x7e0) + ((ushort)((puVar15[4] & 0xfffff81f) +
                                                      (puVar20[4] & 0xfffff81f) +
                                                      (puVar20[5] & 0xfffff81f) +
                                                      (puVar15[5] & 0xfffff81f) >> 2) & 0xf81f);
                    }
                    iVar90 = iVar90 + 1;
                    puVar19 = puVar19 + iVar66;
                    puVar14 = puVar14 + iVar66;
                    psVar53 = (short *)((int)psVar53 + (int)sVar3);
                    puVar65 = puVar65 + iVar66;
                  } while (iVar90 != iVar5);
                }
                return iVar6;
              }
            }
            return 0;
          }
          if (*(char *)((int)param_1 + 10) == '\x10') {
            sVar3 = (short)param_1[1];
            iVar90 = (int)(short)param_1[2];
            sVar1 = *(short *)((int)param_1 + 6);
            iVar5 = (int)(short)((ushort)((uint)((int)sVar3 << 1) >> 0x1d) + sVar3) >> 3;
            iVar66 = (int)(short)((ushort)((uint)((int)sVar1 << 1) >> 0x1d) + sVar1) >> 3;
            iVar6 = FUN_6808a7b8(iVar5,iVar66,0x10);
            if (iVar6 != 0) {
              if (7 < sVar1) {
                sVar1 = *(short *)(iVar6 + 0xc);
                iVar10 = *param_1;
                iVar16 = *(int *)(iVar6 + 4);
                iVar9 = 0;
                do {
                  if (7 < sVar3) {
                    iVar97 = 0;
                    iVar29 = iVar5;
                    do {
                      iVar11 = iVar10 + iVar97 * 8;
                      uVar93 = (uint)*(ushort *)(iVar10 + iVar97 * 8);
                      iVar29 = iVar29 + -1;
                      uVar31 = (uint)*(ushort *)(iVar11 + 2);
                      uVar67 = (uint)*(ushort *)(iVar11 + 4);
                      uVar8 = (uint)*(ushort *)(iVar11 + 6);
                      uVar56 = (uint)*(ushort *)(iVar11 + 8);
                      uVar68 = (uint)*(ushort *)(iVar11 + 10);
                      uVar32 = (uint)*(ushort *)(iVar11 + 0xc);
                      uVar69 = (uint)*(ushort *)(iVar11 + 0xe);
                      uVar33 = (uint)*(ushort *)(iVar11 + iVar90);
                      iVar11 = iVar11 + iVar90;
                      uVar57 = (uint)*(ushort *)(iVar11 + 2);
                      uVar70 = (uint)*(ushort *)(iVar11 + 4);
                      uVar34 = (uint)*(ushort *)(iVar11 + 6);
                      uVar71 = (uint)*(ushort *)(iVar11 + 8);
                      uVar35 = (uint)*(ushort *)(iVar11 + 10);
                      uVar72 = (uint)*(ushort *)(iVar11 + 0xc);
                      uVar36 = (uint)*(ushort *)(iVar11 + 0xe);
                      iVar17 = iVar11 + iVar90;
                      uVar28 = (uint)*(ushort *)(iVar11 + iVar90);
                      uVar58 = (uint)*(ushort *)(iVar17 + 2);
                      uVar22 = (uint)*(ushort *)(iVar17 + 4);
                      uVar59 = (uint)*(ushort *)(iVar17 + 6);
                      uVar23 = (uint)*(ushort *)(iVar17 + 8);
                      uVar60 = (uint)*(ushort *)(iVar17 + 10);
                      uVar24 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar61 = (uint)*(ushort *)(iVar17 + 0xe);
                      uVar25 = (uint)*(ushort *)(iVar17 + iVar90);
                      iVar17 = iVar17 + iVar90;
                      uVar62 = (uint)*(ushort *)(iVar17 + 2);
                      uVar73 = (uint)*(ushort *)(iVar17 + 4);
                      uVar37 = (uint)*(ushort *)(iVar17 + 6);
                      uVar74 = (uint)*(ushort *)(iVar17 + 8);
                      uVar38 = (uint)*(ushort *)(iVar17 + 10);
                      uVar75 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar39 = (uint)*(ushort *)(iVar17 + 0xe);
                      uVar26 = (uint)*(ushort *)(iVar17 + iVar90);
                      iVar17 = iVar17 + iVar90;
                      uVar76 = (uint)*(ushort *)(iVar17 + 2);
                      uVar40 = (uint)*(ushort *)(iVar17 + 4);
                      uVar77 = (uint)*(ushort *)(iVar17 + 6);
                      uVar41 = (uint)*(ushort *)(iVar17 + 8);
                      uVar78 = (uint)*(ushort *)(iVar17 + 10);
                      uVar42 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar79 = (uint)*(ushort *)(iVar17 + 0xe);
                      uVar43 = (uint)*(ushort *)(iVar17 + iVar90);
                      iVar17 = iVar17 + iVar90;
                      uVar63 = (uint)*(ushort *)(iVar17 + 2);
                      uVar80 = (uint)*(ushort *)(iVar17 + 4);
                      uVar44 = (uint)*(ushort *)(iVar17 + 6);
                      uVar81 = (uint)*(ushort *)(iVar17 + 8);
                      uVar45 = (uint)*(ushort *)(iVar17 + 10);
                      uVar82 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar46 = (uint)*(ushort *)(iVar17 + 0xe);
                      uVar27 = (uint)*(ushort *)(iVar17 + iVar90);
                      iVar17 = iVar17 + iVar90;
                      uVar83 = (uint)*(ushort *)(iVar17 + 2);
                      uVar47 = (uint)*(ushort *)(iVar17 + 4);
                      uVar84 = (uint)*(ushort *)(iVar17 + 6);
                      uVar48 = (uint)*(ushort *)(iVar17 + 8);
                      uVar85 = (uint)*(ushort *)(iVar17 + 10);
                      uVar49 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar86 = (uint)*(ushort *)(iVar17 + 0xe);
                      uVar50 = (uint)*(ushort *)(iVar17 + iVar90);
                      iVar17 = iVar17 + iVar90;
                      uVar64 = (uint)*(ushort *)(iVar17 + 2);
                      uVar87 = (uint)*(ushort *)(iVar17 + 4);
                      uVar51 = (uint)*(ushort *)(iVar17 + 6);
                      uVar88 = (uint)*(ushort *)(iVar17 + 8);
                      uVar52 = (uint)*(ushort *)(iVar17 + 10);
                      uVar89 = (uint)*(ushort *)(iVar17 + 0xc);
                      uVar30 = (uint)*(ushort *)(iVar17 + 0xe);
                      *(ushort *)(iVar16 + iVar97) =
                           (ushort)((uVar31 & 0xf800) + (uVar93 & 0xf800) + (uVar67 & 0xf800) +
                                    (uVar8 & 0xf800) + (uVar56 & 0xf800) + (uVar68 & 0xf800) +
                                    (uVar32 & 0xf800) + (uVar69 & 0xf800) + (uVar33 & 0xf800) +
                                    (uVar57 & 0xf800) + (uVar70 & 0xf800) + (uVar34 & 0xf800) +
                                    (uVar71 & 0xf800) + (uVar35 & 0xf800) + (uVar72 & 0xf800) +
                                    (uVar36 & 0xf800) + (uVar28 & 0xf800) + (uVar58 & 0xf800) +
                                    (uVar22 & 0xf800) + (uVar59 & 0xf800) + (uVar23 & 0xf800) +
                                    (uVar60 & 0xf800) + (uVar24 & 0xf800) + (uVar61 & 0xf800) +
                                    (uVar25 & 0xf800) + (uVar62 & 0xf800) + (uVar73 & 0xf800) +
                                    (uVar37 & 0xf800) + (uVar74 & 0xf800) + (uVar38 & 0xf800) +
                                    (uVar75 & 0xf800) + (uVar39 & 0xf800) + (uVar26 & 0xf800) +
                                    (uVar76 & 0xf800) + (uVar40 & 0xf800) + (uVar77 & 0xf800) +
                                    (uVar41 & 0xf800) + (uVar78 & 0xf800) + (uVar42 & 0xf800) +
                                    (uVar79 & 0xf800) + (uVar43 & 0xf800) + (uVar63 & 0xf800) +
                                    (uVar80 & 0xf800) + (uVar44 & 0xf800) + (uVar81 & 0xf800) +
                                    (uVar45 & 0xf800) + (uVar82 & 0xf800) + (uVar46 & 0xf800) +
                                    (uVar27 & 0xf800) + (uVar83 & 0xf800) + (uVar47 & 0xf800) +
                                    (uVar84 & 0xf800) + (uVar48 & 0xf800) + (uVar85 & 0xf800) +
                                    (uVar49 & 0xf800) + (uVar86 & 0xf800) + (uVar50 & 0xf800) +
                                    (uVar64 & 0xf800) + (uVar87 & 0xf800) + (uVar51 & 0xf800) +
                                    (uVar88 & 0xf800) + (uVar52 & 0xf800) + (uVar89 & 0xf800) +
                                    (uVar30 & 0xf800) >> 6) & 0xf800 |
                           (ushort)((uVar93 & 0x1f) + (uVar31 & 0x1f) + (uVar67 & 0x1f) +
                                    (uVar8 & 0x1f) + (uVar56 & 0x1f) + (uVar68 & 0x1f) +
                                    (uVar32 & 0x1f) + (uVar69 & 0x1f) + (uVar33 & 0x1f) +
                                    (uVar57 & 0x1f) + (uVar70 & 0x1f) + (uVar34 & 0x1f) +
                                    (uVar71 & 0x1f) + (uVar35 & 0x1f) + (uVar72 & 0x1f) +
                                    (uVar36 & 0x1f) + (uVar28 & 0x1f) + (uVar58 & 0x1f) +
                                    (uVar22 & 0x1f) + (uVar59 & 0x1f) + (uVar23 & 0x1f) +
                                    (uVar60 & 0x1f) + (uVar24 & 0x1f) + (uVar61 & 0x1f) +
                                    (uVar25 & 0x1f) + (uVar62 & 0x1f) + (uVar73 & 0x1f) +
                                    (uVar37 & 0x1f) + (uVar74 & 0x1f) + (uVar38 & 0x1f) +
                                    (uVar75 & 0x1f) + (uVar39 & 0x1f) + (uVar26 & 0x1f) +
                                    (uVar76 & 0x1f) + (uVar40 & 0x1f) + (uVar77 & 0x1f) +
                                    (uVar41 & 0x1f) + (uVar78 & 0x1f) + (uVar42 & 0x1f) +
                                    (uVar79 & 0x1f) + (uVar43 & 0x1f) + (uVar63 & 0x1f) +
                                    (uVar80 & 0x1f) + (uVar44 & 0x1f) + (uVar81 & 0x1f) +
                                    (uVar45 & 0x1f) + (uVar82 & 0x1f) + (uVar46 & 0x1f) +
                                    (uVar27 & 0x1f) + (uVar83 & 0x1f) + (uVar47 & 0x1f) +
                                    (uVar84 & 0x1f) + (uVar48 & 0x1f) + (uVar85 & 0x1f) +
                                    (uVar49 & 0x1f) + (uVar86 & 0x1f) + (uVar50 & 0x1f) +
                                    (uVar64 & 0x1f) + (uVar87 & 0x1f) + (uVar51 & 0x1f) +
                                    (uVar88 & 0x1f) + (uVar52 & 0x1f) + (uVar89 & 0x1f) +
                                    (uVar30 & 0x1f) >> 6) |
                           (ushort)((uVar61 & 0x7e0) +
                                    (uVar93 & 0x7e0) + (uVar31 & 0x7e0) + (uVar67 & 0x7e0) +
                                    (uVar8 & 0x7e0) + (uVar56 & 0x7e0) + (uVar68 & 0x7e0) +
                                    (uVar32 & 0x7e0) + (uVar69 & 0x7e0) + (uVar33 & 0x7e0) +
                                    (uVar57 & 0x7e0) + (uVar70 & 0x7e0) + (uVar34 & 0x7e0) +
                                    (uVar71 & 0x7e0) + (uVar35 & 0x7e0) + (uVar72 & 0x7e0) +
                                    (uVar36 & 0x7e0) + (uVar28 & 0x7e0) + (uVar58 & 0x7e0) +
                                    (uVar22 & 0x7e0) + (uVar59 & 0x7e0) + (uVar23 & 0x7e0) +
                                    (uVar60 & 0x7e0) + (uVar24 & 0x7e0) + (uVar25 & 0x7e0) +
                                    (uVar62 & 0x7e0) + (uVar73 & 0x7e0) + (uVar37 & 0x7e0) +
                                    (uVar74 & 0x7e0) + (uVar38 & 0x7e0) + (uVar75 & 0x7e0) +
                                    (uVar39 & 0x7e0) + (uVar26 & 0x7e0) + (uVar76 & 0x7e0) +
                                    (uVar40 & 0x7e0) + (uVar77 & 0x7e0) + (uVar41 & 0x7e0) +
                                    (uVar78 & 0x7e0) + (uVar42 & 0x7e0) + (uVar79 & 0x7e0) +
                                    (uVar43 & 0x7e0) + (uVar63 & 0x7e0) + (uVar80 & 0x7e0) +
                                    (uVar44 & 0x7e0) + (uVar81 & 0x7e0) + (uVar45 & 0x7e0) +
                                    (uVar82 & 0x7e0) + (uVar46 & 0x7e0) + (uVar27 & 0x7e0) +
                                    (uVar83 & 0x7e0) + (uVar47 & 0x7e0) + (uVar84 & 0x7e0) +
                                    (uVar48 & 0x7e0) + (uVar85 & 0x7e0) + (uVar49 & 0x7e0) +
                                    (uVar86 & 0x7e0) + (uVar50 & 0x7e0) + (uVar64 & 0x7e0) +
                                    (uVar87 & 0x7e0) + (uVar51 & 0x7e0) + (uVar88 & 0x7e0) +
                                    (uVar52 & 0x7e0) + (uVar89 & 0x7e0) + (uVar30 & 0x7e0) >> 6) &
                           0x7e0;
                      iVar97 = iVar97 + 2;
                    } while (iVar29 != 0);
                  }
                  iVar9 = iVar9 + 1;
                  iVar10 = iVar10 + iVar90 * 8;
                  iVar16 = iVar16 + sVar1;
                } while (iVar9 != iVar66);
              }
              return iVar6;
            }
          }
          return 0;
        }
        if (cVar2 == '\b') {
          iVar90 = (int)(short)param_1[1];
          iVar66 = (int)*(short *)((int)param_1 + 6) / (int)unaff_r9;
          iVar5 = iVar90 / (int)param_2;
          iVar6 = FUN_6808a7b8(iVar5,iVar66,8);
          if (iVar6 != 0) {
            if (iVar66 < 1) {
              return iVar6;
            }
            if (iVar5 < 1) {
              return iVar6;
            }
            iVar9 = unaff_r9 * param_2;
            iVar16 = 0;
            iVar10 = *param_1;
            iVar29 = *(int *)(iVar6 + 4);
            do {
              iVar17 = 0;
              iVar97 = iVar29;
              iVar11 = iVar10;
              do {
                iVar95 = 0;
                iVar94 = 0;
                iVar91 = 0;
                uVar30 = 0;
                iVar29 = iVar11;
                uVar93 = unaff_r9;
                iVar92 = iVar11;
                do {
                  do {
                    FUN_68148a40(iVar29,&local_28);
                    uVar93 = uVar93 - 1;
                    iVar91 = iVar91 + (local_28 & 0xff);
                    iVar94 = iVar94 + (local_28 >> 8 & 0xff);
                    iVar95 = iVar95 + (local_28 >> 0x10 & 0xff);
                    iVar29 = iVar29 + iVar90;
                  } while (uVar93 != 0);
                  uVar30 = uVar30 + 1;
                  iVar29 = iVar92 + 1;
                  uVar93 = unaff_r9;
                  iVar92 = iVar29;
                } while (uVar30 != param_2);
                iVar29 = iVar97 + 1;
                FUN_68068798(iVar97,iVar91 / iVar9 & 0xff,iVar94 / iVar9 & 0xff,
                             iVar95 / iVar9 & 0xff);
                iVar17 = iVar17 + 1;
                iVar11 = iVar11 + param_2;
                iVar97 = iVar29;
              } while (iVar17 != iVar5);
              iVar16 = iVar16 + 1;
              iVar10 = iVar10 + unaff_r9 * iVar90;
            } while (iVar16 != iVar66);
            return iVar6;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}

