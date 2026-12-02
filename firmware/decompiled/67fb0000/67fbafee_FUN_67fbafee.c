// FUN_67fbafee @ 0x67fbafee (1612 bytes)

uint FUN_67fbafee(char *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  char cVar19;
  int iVar20;
  
  cVar19 = param_1[1];
  if (cVar19 == -1) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar18 = *(uint **)(param_1 + cVar19 * 4 + 0x20);
  if (*param_3 == 0xffffffff) {
    *param_3 = puVar18[0x820];
    uVar6 = *puVar18;
  }
  else {
    uVar6 = *puVar18;
  }
  if ((uVar6 != 0xffffffff) || (uVar6 = puVar18[2], (int)uVar6 < 1)) {
LAB_67fbb3b4:
    iRam82e0b940 = iRam82e0b940 + 1;
    return 2;
  }
  uVar7 = puVar18[3];
  if (*(int *)(param_1 + 0xc) < 0) {
    if ((int)uVar6 < 0x41) {
      piVar14 = param_2 + 7;
      do {
        piVar8 = piVar14;
        piVar8[-7] = (int)*(short *)((int)puVar18 + uVar7 * 2 + 0x80) + piVar8[-7];
        piVar8[-6] = (int)*(short *)((int)puVar18 + puVar18[3] * 2 + 0x80) + piVar8[-6];
        uVar12 = puVar18[2];
        uVar7 = puVar18[3] + 1;
        uVar13 = uVar12 - 1;
        piVar14 = piVar8 + 2;
        puVar18[2] = uVar13;
        puVar18[3] = uVar7;
      } while (uVar13 != 0 && 0 < (int)uVar12);
      if ((char)puVar18[1] != '\0') {
        return 2;
      }
      thunk_EXT_FUN_800ded08();
      cVar19 = (char)((int)param_1[1] + 1U);
      param_1[1] = cVar19 - (cVar19 + (char)(((int)param_1[1] + 1U & 0xffff) >> 0xe) & 0xfcU);
      thunk_EXT_FUN_800decf8();
      cVar19 = param_1[1];
      iVar11 = *(int *)(param_1 + cVar19 * 4 + 0x20);
      if (*(int *)(iVar11 + 8) < 1) goto LAB_67fbb3b4;
      if ((int)uVar6 < 0x40) {
        uVar12 = -uVar6 & 3;
        iVar16 = *(int *)(iVar11 + 0xc);
        uVar7 = 0x3f - uVar6;
        *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + uVar6 + -0x40;
        if (uVar12 == 0) {
          piVar9 = piVar8 + -5;
          piVar14 = piVar8 + -4;
        }
        else {
          iVar17 = iVar11 + 0x80;
          piVar8[-5] = (int)*(short *)(iVar17 + iVar16 * 2) + piVar8[-5];
          piVar8[-4] = (int)*(short *)(iVar17 + *(int *)(iVar11 + 0xc) * 2) + piVar8[-4];
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          if (uVar12 == 1) {
            piVar9 = piVar8 + -3;
            uVar6 = uVar6 + 1;
            piVar14 = piVar8 + -2;
          }
          else {
            piVar8[-3] = (int)*(short *)(iVar17 + iVar16 * 2) + piVar8[-3];
            piVar8[-2] = (int)*(short *)(iVar17 + *(int *)(iVar11 + 0xc) * 2) + piVar8[-2];
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            *(int *)(iVar11 + 0xc) = iVar16;
            if (uVar12 == 2) {
              piVar9 = piVar8 + -1;
              uVar6 = uVar6 + 2;
              piVar14 = piVar8;
            }
            else {
              uVar6 = uVar6 + 3;
              piVar8[-1] = (int)*(short *)(iVar17 + iVar16 * 2) + piVar8[-1];
              *piVar8 = (int)*(short *)(iVar17 + *(int *)(iVar11 + 0xc) * 2) + *piVar8;
              iVar16 = *(int *)(iVar11 + 0xc) + 1;
              *(int *)(iVar11 + 0xc) = iVar16;
              piVar9 = piVar8 + 1;
            }
          }
        }
        if (2 < uVar7) {
          iVar17 = uVar6 - 0x40;
          iVar20 = iVar11 + 0x80;
          piVar8 = piVar9 + -8;
          piVar14 = piVar14 + -8;
          do {
            piVar9 = piVar8 + 8;
            iVar17 = iVar17 + 4;
            *piVar9 = (int)*(short *)(iVar20 + iVar16 * 2) + *piVar9;
            piVar1 = piVar14 + 8;
            *piVar1 = (int)*(short *)(iVar20 + *(int *)(iVar11 + 0xc) * 2) + *piVar1;
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            *(int *)(iVar11 + 0xc) = iVar16;
            piVar8[10] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar8[10];
            piVar14[10] = (int)*(short *)(iVar20 + *(int *)(iVar11 + 0xc) * 2) + piVar14[10];
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            *(int *)(iVar11 + 0xc) = iVar16;
            piVar8[0xc] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar8[0xc];
            piVar14[0xc] = (int)*(short *)(iVar20 + *(int *)(iVar11 + 0xc) * 2) + piVar14[0xc];
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            *(int *)(iVar11 + 0xc) = iVar16;
            piVar8[0xe] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar8[0xe];
            piVar14[0xe] = (int)*(short *)(iVar20 + *(int *)(iVar11 + 0xc) * 2) + piVar14[0xe];
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            *(int *)(iVar11 + 0xc) = iVar16;
            piVar8 = piVar9;
            piVar14 = piVar1;
          } while (iVar17 != 0);
        }
      }
      goto LAB_67fbb5ee;
    }
    psVar10 = (short *)((int)puVar18 + uVar7 * 2 + 0x70);
    iVar11 = 0;
    do {
      iVar16 = (int)psVar10[8];
      sVar2 = psVar10[0xb];
      *(int *)((int)param_2 + iVar11) = *(int *)((int)param_2 + iVar11) + iVar16;
      *(int *)((int)param_2 + iVar11 + 4) = *(int *)((int)param_2 + iVar11 + 4) + iVar16;
      sVar4 = psVar10[9];
      sVar5 = psVar10[10];
      *(int *)((int)param_2 + iVar11 + 8) = *(int *)((int)param_2 + iVar11 + 8) + (int)sVar4;
      *(int *)((int)param_2 + iVar11 + 0xc) = *(int *)((int)param_2 + iVar11 + 0xc) + (int)sVar4;
      *(int *)((int)param_2 + iVar11 + 0x10) = *(int *)((int)param_2 + iVar11 + 0x10) + (int)sVar5;
      *(int *)((int)param_2 + iVar11 + 0x14) = (int)sVar5 + *(int *)((int)param_2 + iVar11 + 0x14);
      *(int *)((int)param_2 + iVar11 + 0x18) = *(int *)((int)param_2 + iVar11 + 0x18) + (int)sVar2;
      sVar4 = psVar10[0xc];
      *(int *)((int)param_2 + iVar11 + 0x1c) = (int)sVar2 + *(int *)((int)param_2 + iVar11 + 0x1c);
      *(int *)((int)param_2 + iVar11 + 0x20) = *(int *)((int)param_2 + iVar11 + 0x20) + (int)sVar4;
      sVar2 = psVar10[0xd];
      *(int *)((int)param_2 + iVar11 + 0x24) = *(int *)((int)param_2 + iVar11 + 0x24) + (int)sVar4;
      *(int *)((int)param_2 + iVar11 + 0x28) = *(int *)((int)param_2 + iVar11 + 0x28) + (int)sVar2;
      sVar4 = psVar10[0xe];
      *(int *)((int)param_2 + iVar11 + 0x2c) = *(int *)((int)param_2 + iVar11 + 0x2c) + (int)sVar2;
      *(int *)((int)param_2 + iVar11 + 0x30) = *(int *)((int)param_2 + iVar11 + 0x30) + (int)sVar4;
      sVar2 = psVar10[0xf];
      iVar16 = iVar11 + 0x40;
      *(int *)((int)param_2 + iVar11 + 0x34) = *(int *)((int)param_2 + iVar11 + 0x34) + (int)sVar4;
      *(int *)((int)param_2 + iVar11 + 0x38) = *(int *)((int)param_2 + iVar11 + 0x38) + (int)sVar2;
      *(int *)((int)param_2 + iVar11 + 0x3c) = *(int *)((int)param_2 + iVar11 + 0x3c) + (int)sVar2;
      psVar10 = psVar10 + 8;
      iVar11 = iVar16;
    } while (iVar16 != 0x200);
    cVar3 = (char)puVar18[1];
    puVar18[3] = puVar18[3] + 0x40;
    uVar6 = puVar18[2] - 0x40;
    puVar18[2] = uVar6;
joined_r0x67fbb21a:
    if (cVar3 == '\0') goto LAB_67fbb600;
  }
  else {
    if (0x40 < (int)uVar6) {
      iVar11 = uVar7 * 2 + 0x1082;
      iVar16 = 0;
      do {
        iVar17 = iVar16 + uVar7 * 2;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x84);
        param_2[iVar16] = param_2[iVar16] + (int)*(short *)((int)puVar18 + iVar17 + 0x80);
        iVar20 = iVar16 + iVar11;
        sVar2 = *(short *)((int)puVar18 + iVar17 + 0x1080);
        param_2[iVar16 + 2] = (int)*(short *)((int)puVar18 + iVar17 + 0x82) + param_2[iVar16 + 2];
        param_2[iVar16 + 1] = (int)sVar2 + param_2[iVar16 + 1];
        iVar15 = iVar16 + 0x10;
        param_2[iVar16 + 3] = (int)*(short *)((int)puVar18 + iVar16 + iVar11) + param_2[iVar16 + 3];
        sVar2 = *(short *)((int)puVar18 + iVar20 + 2);
        param_2[iVar16 + 4] = param_2[iVar16 + 4] + (int)sVar4;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x86);
        param_2[iVar16 + 5] = param_2[iVar16 + 5] + (int)sVar2;
        sVar2 = *(short *)((int)puVar18 + iVar20 + 4);
        param_2[iVar16 + 6] = param_2[iVar16 + 6] + (int)sVar4;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x88);
        param_2[iVar16 + 7] = param_2[iVar16 + 7] + (int)sVar2;
        sVar2 = *(short *)((int)puVar18 + iVar20 + 6);
        param_2[iVar16 + 8] = param_2[iVar16 + 8] + (int)sVar4;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x8a);
        param_2[iVar16 + 9] = param_2[iVar16 + 9] + (int)sVar2;
        sVar2 = *(short *)((int)puVar18 + iVar20 + 8);
        param_2[iVar16 + 10] = param_2[iVar16 + 10] + (int)sVar4;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x8c);
        param_2[iVar16 + 0xb] = param_2[iVar16 + 0xb] + (int)sVar2;
        sVar2 = *(short *)((int)puVar18 + iVar20 + 10);
        param_2[iVar16 + 0xc] = param_2[iVar16 + 0xc] + (int)sVar4;
        sVar4 = *(short *)((int)puVar18 + iVar17 + 0x8e);
        param_2[iVar16 + 0xd] = param_2[iVar16 + 0xd] + (int)sVar2;
        param_2[iVar16 + 0xe] = param_2[iVar16 + 0xe] + (int)sVar4;
        param_2[iVar16 + 0xf] = (int)*(short *)((int)puVar18 + iVar20 + 0xc) + param_2[iVar16 + 0xf]
        ;
        iVar16 = iVar15;
      } while (iVar15 != 0x80);
      cVar3 = (char)puVar18[1];
      puVar18[3] = puVar18[3] + 0x40;
      uVar6 = puVar18[2] - 0x40;
      puVar18[2] = uVar6;
      goto joined_r0x67fbb21a;
    }
    do {
      piVar14 = param_2;
      *piVar14 = (int)*(short *)((int)puVar18 + uVar7 * 2 + 0x80) + *piVar14;
      piVar14[1] = (int)*(short *)((int)puVar18 + puVar18[3] * 2 + 0x1080) + piVar14[1];
      uVar12 = puVar18[2];
      uVar7 = puVar18[3] + 1;
      uVar13 = uVar12 - 1;
      param_2 = piVar14 + 2;
      puVar18[2] = uVar13;
      puVar18[3] = uVar7;
    } while (uVar13 != 0 && 0 < (int)uVar12);
    if ((char)puVar18[1] != '\0') {
      return 2;
    }
    thunk_EXT_FUN_800ded08();
    cVar19 = (char)((int)param_1[1] + 1U);
    param_1[1] = cVar19 - (cVar19 + (char)(((int)param_1[1] + 1U & 0xffff) >> 0xe) & 0xfcU);
    thunk_EXT_FUN_800decf8();
    cVar19 = param_1[1];
    iVar11 = *(int *)(param_1 + cVar19 * 4 + 0x20);
    if (*(int *)(iVar11 + 8) < 1) {
      iRam82e0b940 = iRam82e0b940 + 1;
      if (uVar6 != 0x40) {
        return 2;
      }
      if (*(char *)(iVar11 + 4) != '\0') {
        return 2;
      }
      goto LAB_67fbb628;
    }
    if ((int)uVar6 < 0x40) {
      *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + uVar6 + -0x40;
      uVar7 = -uVar6 & 3;
      iVar16 = *(int *)(iVar11 + 0xc);
      uVar12 = 0x3f - uVar6;
      if (uVar7 == 0) {
        piVar8 = piVar14 + 3;
      }
      else {
        *param_2 = (int)*(short *)(iVar11 + iVar16 * 2 + 0x80) + *param_2;
        piVar14[3] = (int)*(short *)(iVar11 + *(int *)(iVar11 + 0xc) * 2 + 0x1080) + piVar14[3];
        iVar16 = *(int *)(iVar11 + 0xc) + 1;
        *(int *)(iVar11 + 0xc) = iVar16;
        if (uVar7 == 1) {
          param_2 = piVar14 + 4;
          piVar8 = piVar14 + 5;
          uVar6 = uVar6 + 1;
        }
        else {
          piVar14[4] = (int)*(short *)(iVar11 + iVar16 * 2 + 0x80) + piVar14[4];
          piVar14[5] = (int)*(short *)(iVar11 + *(int *)(iVar11 + 0xc) * 2 + 0x1080) + piVar14[5];
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          if (uVar7 == 2) {
            param_2 = piVar14 + 6;
            piVar8 = piVar14 + 7;
            uVar6 = uVar6 + 2;
          }
          else {
            uVar6 = uVar6 + 3;
            piVar14[6] = (int)*(short *)(iVar11 + iVar16 * 2 + 0x80) + piVar14[6];
            piVar14[7] = (int)*(short *)(iVar11 + *(int *)(iVar11 + 0xc) * 2 + 0x1080) + piVar14[7];
            iVar16 = *(int *)(iVar11 + 0xc) + 1;
            piVar8 = piVar14 + 9;
            param_2 = piVar14 + 8;
            *(int *)(iVar11 + 0xc) = iVar16;
          }
        }
      }
      if (2 < uVar12) {
        iVar17 = uVar6 - 0x40;
        iVar20 = iVar11 + 0x80;
        iVar15 = iVar11 + 0x1080;
        piVar14 = param_2 + -8;
        piVar8 = piVar8 + -8;
        do {
          piVar9 = piVar14 + 8;
          iVar17 = iVar17 + 4;
          *piVar9 = (int)*(short *)(iVar20 + iVar16 * 2) + *piVar9;
          piVar1 = piVar8 + 8;
          *piVar1 = (int)*(short *)(iVar15 + *(int *)(iVar11 + 0xc) * 2) + *piVar1;
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          piVar14[10] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar14[10];
          piVar8[10] = (int)*(short *)(iVar15 + *(int *)(iVar11 + 0xc) * 2) + piVar8[10];
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          piVar14[0xc] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar14[0xc];
          piVar8[0xc] = (int)*(short *)(iVar15 + *(int *)(iVar11 + 0xc) * 2) + piVar8[0xc];
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          piVar14[0xe] = (int)*(short *)(iVar20 + iVar16 * 2) + piVar14[0xe];
          piVar8[0xe] = (int)*(short *)(iVar15 + *(int *)(iVar11 + 0xc) * 2) + piVar8[0xe];
          iVar16 = *(int *)(iVar11 + 0xc) + 1;
          *(int *)(iVar11 + 0xc) = iVar16;
          piVar14 = piVar9;
          piVar8 = piVar1;
        } while (iVar17 != 0);
      }
    }
LAB_67fbb5ee:
    if (*(char *)(iVar11 + 4) == '\0') {
LAB_67fbb628:
      uVar6 = *(uint *)(param_1 + 0x14);
      *puVar18 = uVar6;
      *(uint *)(param_1 + 0x14) = uVar6 + 1;
      return ~uVar6 >> 0x1f;
    }
    uVar6 = *(uint *)(iVar11 + 8);
  }
  if ((int)uVar6 < 0x40) {
    return 0;
  }
LAB_67fbb600:
  uVar6 = (int)cVar19 + 1;
  return (uint)(*(int *)(*(int *)(param_1 +
                                 ((int)((uVar6 - (uVar6 + ((uVar6 & 0xffff) >> 0xe) & 0xfc)) *
                                       0x1000000) >> 0x16) + 0x20) + 8) == 0);
}

