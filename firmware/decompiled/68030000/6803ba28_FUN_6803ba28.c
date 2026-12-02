// FUN_6803ba28 @ 0x6803ba28 (756 bytes)

int FUN_6803ba28(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  ushort *puVar18;
  int iVar19;
  int iVar20;
  
  if (*(char *)((int)param_1 + 10) == '\x10') {
    sVar3 = *(short *)(param_1 + 1);
    iVar19 = (int)*(short *)(param_1 + 2);
    sVar4 = *(short *)((int)param_1 + 6);
    uVar1 = (int)(short)(sVar3 - (sVar3 >> 0xf)) >> 1;
    iVar2 = (int)(short)(sVar4 - (sVar4 >> 0xf)) >> 1;
    iVar6 = FUN_6808a7b8(uVar1,iVar2,0x10);
    if (iVar6 != 0) {
      if ((1 < sVar4) && (1 < sVar3)) {
        sVar3 = *(short *)(iVar6 + 0xc);
        puVar11 = (ushort *)*param_1;
        psVar15 = *(short **)(iVar6 + 4);
        puVar9 = (ushort *)((int)puVar11 + iVar19);
        uVar13 = uVar1 & 3;
        puVar18 = puVar11 + 7;
        iVar7 = 0;
        do {
          puVar10 = puVar9;
          puVar12 = puVar11;
          psVar16 = psVar15;
          psVar17 = psVar15;
          puVar5 = puVar18;
          iVar20 = -(uVar1 & 0xfffffffc);
          if (2 < uVar1 - 1) {
            do {
              puVar10 = puVar5;
              uVar14 = (uint)*(ushort *)((int)puVar10 + iVar19 + -0xe);
              uVar8 = (uint)*(ushort *)((int)puVar10 + iVar19 + -0xc);
              iVar20 = iVar20 + 4;
              psVar17 = psVar16 + 4;
              *psVar16 = ((ushort)((puVar10[-6] & 0x7e0) + (puVar10[-7] & 0x7e0) + (uVar14 & 0x7e0)
                                   + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                         ((ushort)((uVar14 & 0xfffff81f) +
                                   (puVar10[-6] & 0xfffff81f) + (puVar10[-7] & 0xfffff81f) +
                                   (uVar8 & 0xfffff81f) >> 2) & 0xf81f);
              uVar14 = (uint)*(ushort *)((int)puVar10 + iVar19 + -10);
              uVar8 = (uint)*(ushort *)((int)puVar10 + iVar19 + -8);
              psVar16[1] = ((ushort)((puVar10[-5] & 0x7e0) + (puVar10[-4] & 0x7e0) +
                                     (uVar14 & 0x7e0) + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                           ((ushort)((uVar14 & 0xfffff81f) +
                                     (puVar10[-5] & 0xfffff81f) + (puVar10[-4] & 0xfffff81f) +
                                     (uVar8 & 0xfffff81f) >> 2) & 0xf81f);
              uVar14 = (uint)*(ushort *)((int)puVar10 + iVar19 + -6);
              uVar8 = (uint)*(ushort *)((int)puVar10 + iVar19 + -4);
              psVar16[2] = ((ushort)((puVar10[-3] & 0x7e0) + (puVar10[-2] & 0x7e0) +
                                     (uVar14 & 0x7e0) + (uVar8 & 0x7e0) >> 2) & 0x7e0) +
                           ((ushort)((uVar14 & 0xfffff81f) +
                                     (puVar10[-3] & 0xfffff81f) + (puVar10[-2] & 0xfffff81f) +
                                     (uVar8 & 0xfffff81f) >> 2) & 0xf81f);
              uVar8 = (uint)*(ushort *)((int)puVar10 + iVar19 + -2);
              psVar16[3] = ((ushort)((puVar10[-1] & 0x7e0) + (*puVar10 & 0x7e0) + (uVar8 & 0x7e0) +
                                     (*(ushort *)((int)puVar10 + iVar19) & 0x7e0) >> 2) & 0x7e0) +
                           ((ushort)((uVar8 & 0xfffff81f) +
                                     (puVar10[-1] & 0xfffff81f) + (*puVar10 & 0xfffff81f) +
                                     (*(ushort *)((int)puVar10 + iVar19) & 0xfffff81f) >> 2) &
                           0xf81f);
              psVar16 = psVar17;
              puVar5 = puVar10 + 8;
            } while (iVar20 != 0);
            puVar12 = puVar10 + 1;
            puVar10 = (ushort *)((int)(puVar10 + 8) + iVar19 + -0xe);
          }
          if (((uVar13 != 0) &&
              (*psVar17 = ((ushort)((*puVar12 & 0x7e0) + (puVar12[1] & 0x7e0) + (*puVar10 & 0x7e0) +
                                    (puVar10[1] & 0x7e0) >> 2) & 0x7e0) +
                          ((ushort)((*puVar10 & 0xfffff81f) +
                                    (*puVar12 & 0xfffff81f) + (puVar12[1] & 0xfffff81f) +
                                    (puVar10[1] & 0xfffff81f) >> 2) & 0xf81f), uVar13 != 1)) &&
             (psVar17[1] = ((ushort)((puVar12[2] & 0x7e0) + (puVar12[3] & 0x7e0) +
                                     (puVar10[2] & 0x7e0) + (puVar10[3] & 0x7e0) >> 2) & 0x7e0) +
                           ((ushort)((puVar10[2] & 0xfffff81f) +
                                     (puVar12[2] & 0xfffff81f) + (puVar12[3] & 0xfffff81f) +
                                     (puVar10[3] & 0xfffff81f) >> 2) & 0xf81f), uVar13 != 2)) {
            psVar17[2] = ((ushort)((puVar12[4] & 0x7e0) + (puVar12[5] & 0x7e0) +
                                   (puVar10[4] & 0x7e0) + (puVar10[5] & 0x7e0) >> 2) & 0x7e0) +
                         ((ushort)((puVar10[4] & 0xfffff81f) +
                                   (puVar12[4] & 0xfffff81f) + (puVar12[5] & 0xfffff81f) +
                                   (puVar10[5] & 0xfffff81f) >> 2) & 0xf81f);
          }
          iVar7 = iVar7 + 1;
          puVar11 = puVar11 + iVar19;
          puVar9 = puVar9 + iVar19;
          psVar15 = (short *)((int)psVar15 + (int)sVar3);
          puVar18 = puVar18 + iVar19;
        } while (iVar7 != iVar2);
      }
      return iVar6;
    }
  }
  return 0;
}

