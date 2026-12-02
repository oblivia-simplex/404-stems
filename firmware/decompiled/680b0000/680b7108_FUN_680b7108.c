// FUN_680b7108 @ 0x680b7108 (126 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_680b7108(int *param_1,int param_2,int param_3,int *param_4)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  undefined2 *puVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  short *psVar24;
  uint uVar25;
  undefined2 *puVar26;
  int *piVar27;
  short *psVar28;
  byte *pbVar29;
  uint uVar30;
  int iVar31;
  short *psVar32;
  int iVar33;
  bool bVar34;
  int iStack_50;
  char acStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  
  iStack_34 = param_2;
  iStack_30 = param_3;
  switch(*(undefined1 *)((int)param_4 + 10)) {
  case 1:
    break;
  case 2:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\x02')) {
      iVar12 = *param_4;
      if (iVar12 == 0) {
        iStack_2c = (short)param_4[1] + param_2 + -1;
        iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return;
      }
      iVar33 = param_1[1];
      iVar9 = param_1[2];
      iVar16 = (int)*(short *)(iVar33 + 0xc);
      uVar21 = (uint)(short)param_4[1];
      if (param_2 < iVar9) {
        param_2 = iVar9 - param_2;
        if ((int)uVar21 <= param_2) {
          return;
        }
        uVar21 = uVar21 - param_2;
        iStack_50 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2;
        param_2 = iVar9;
      }
      else {
        iStack_50 = 0;
      }
      uVar23 = (param_1[4] - param_2) + 1;
      iVar9 = (param_1[5] - param_3) + 1;
      if ((int)uVar23 < (int)uVar21) {
        uVar21 = uVar23;
      }
      iVar31 = (int)*(short *)((int)param_4 + 6);
      if (iVar9 < *(short *)((int)param_4 + 6)) {
        iVar31 = iVar9;
      }
      iVar14 = (int)(short)param_4[2];
      iStack_2c = param_2 + uVar21 + -1;
      iStack_28 = param_3 + iVar31 + -1;
      iVar9 = param_1[3];
      if (param_3 < iVar9) {
        iVar31 = iVar31 - (iVar9 - param_3);
        if (iVar31 < 0) {
          return;
        }
        iVar12 = (iVar9 - param_3) * iVar14 + iVar12;
        param_3 = iVar9;
      }
      if (0 < iVar31) {
        puVar20 = (undefined2 *)(iVar16 * param_3 + param_2 * 2 + *(int *)(iVar33 + 4));
        if ((int)uVar21 < 4) {
          uVar23 = uVar21 & 3;
          iVar9 = iVar31 + -1;
          do {
            if (0 < (int)uVar21) {
              bVar2 = *(byte *)(iVar12 + iStack_50);
              if (uVar21 - 1 < 3) {
                uVar6 = 6;
                puVar15 = puVar20;
              }
              else {
                uVar6 = 0;
                uVar25 = 0;
                do {
                  uVar5 = uVar25;
                  puVar20[uVar6] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar5 + 6 & 0xff) & 3) * 2 + 0x30);
                  puVar20[uVar6 + 1] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar5 + 4 & 0xff) & 3) * 2 + 0x30);
                  puVar20[uVar6 + 2] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar5 + 2 & 0xff) & 3) * 2 + 0x30);
                  uVar7 = uVar6 + 4;
                  puVar20[uVar6 + 3] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar5 & 0xff) & 3) * 2 + 0x30);
                  uVar6 = uVar7;
                  uVar25 = uVar5 - 8;
                } while ((uVar21 & 0xfffffffc) != uVar7);
                uVar6 = uVar5 - 2;
                puVar15 = (undefined2 *)((int)puVar20 - (uVar5 - 8));
              }
              if (((uVar23 != 0) &&
                  (*puVar15 = *(undefined2 *)
                               ((int)param_1 + (bVar2 >> (uVar6 & 0xff) & 3) * 2 + 0x30),
                  uVar23 != 1)) &&
                 (puVar15[1] = *(undefined2 *)
                                ((int)param_1 + (bVar2 >> (uVar6 - 2 & 0xff) & 3) * 2 + 0x30),
                 uVar23 != 2)) {
                puVar15[2] = *(undefined2 *)
                              ((int)param_1 + (bVar2 >> (uVar6 - 4 & 0xff) & 3) * 2 + 0x30);
              }
            }
            puVar20 = (undefined2 *)((int)puVar20 + iVar16);
            iVar12 = iVar12 + iVar14;
            bVar34 = 0 < iVar9;
            iVar9 = iVar9 + -1;
          } while (bVar34);
        }
        else {
          pbVar29 = (byte *)(iStack_50 + iVar12 + -1);
          uVar23 = uVar21;
          pbVar22 = pbVar29;
          iVar12 = iVar31 + -1;
          puVar15 = puVar20;
          do {
            do {
              pbVar18 = pbVar22;
              uVar6 = uVar23;
              pbVar22 = pbVar18 + 1;
              bVar2 = *pbVar22;
              puVar11 = puVar20 + 4;
              *puVar20 = *(undefined2 *)((int)param_1 + (uint)(bVar2 >> 6) * 2 + 0x30);
              puVar20[1] = *(undefined2 *)((int)param_1 + ((bVar2 & 0x3f) >> 4) * 2 + 0x30);
              puVar20[2] = *(undefined2 *)((int)param_1 + (bVar2 >> 1 & 6) + 0x30);
              uVar23 = uVar6 - 4;
              puVar20[3] = *(undefined2 *)((int)param_1 + (bVar2 & 3) * 2 + 0x30);
              puVar20 = puVar11;
            } while (7 < (int)uVar6);
            if (4 < (int)uVar6) {
              uVar6 = 1;
              if (1 < (int)uVar23) {
                uVar6 = uVar23;
              }
              bVar2 = pbVar18[2];
              if (uVar6 - 1 < 3) {
                uVar23 = 6;
              }
              else {
                if ((int)uVar23 < 2) {
                  uVar23 = 0;
                }
                uVar25 = 0;
                uVar7 = 0;
                do {
                  uVar30 = uVar7;
                  puVar11[uVar25] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar30 + 6 & 0xff) & 3) * 2 + 0x30)
                  ;
                  puVar11[uVar25 + 1] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar30 + 4 & 0xff) & 3) * 2 + 0x30)
                  ;
                  puVar11[uVar25 + 2] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar30 + 2 & 0xff) & 3) * 2 + 0x30)
                  ;
                  uVar5 = uVar25 + 4;
                  puVar11[uVar25 + 3] =
                       *(undefined2 *)((int)param_1 + (bVar2 >> (uVar30 & 0xff) & 3) * 2 + 0x30);
                  uVar25 = uVar5;
                  uVar7 = uVar30 - 8;
                } while ((uVar23 & 0xfffffffc) != uVar5);
                uVar23 = uVar30 - 2;
                puVar11 = (undefined2 *)((int)puVar11 - (uVar30 - 8));
              }
              if ((uVar6 & 3) != 0) {
                *puVar11 = *(undefined2 *)((int)param_1 + (bVar2 >> (uVar23 & 0xff) & 3) * 2 + 0x30)
                ;
                if (((uVar6 & 3) != 1) &&
                   (puVar11[1] = *(undefined2 *)
                                  ((int)param_1 + (bVar2 >> (uVar23 - 2 & 0xff) & 3) * 2 + 0x30),
                   (uVar6 & 3) != 2)) {
                  puVar11[2] = *(undefined2 *)
                                ((int)param_1 + (bVar2 >> (uVar23 - 4 & 0xff) & 3) * 2 + 0x30);
                }
              }
            }
            puVar20 = (undefined2 *)((int)puVar15 + iVar16);
            pbVar29 = pbVar29 + iVar14;
            bVar34 = 0 < iVar12;
            uVar23 = uVar21;
            pbVar22 = pbVar29;
            iVar12 = iVar12 + -1;
            puVar15 = puVar20;
          } while (bVar34);
        }
      }
      iStack_34 = param_2;
      FUN_68087780(iVar33,&iStack_34);
    }
    return;
  default:
    (**(code **)(*param_1 + 0x24))(param_1,auStack_20);
    iStack_28 = (short)param_4[1] + param_2 + -1;
    iStack_24 = *(short *)((int)param_4 + 6) + param_3 + -1;
    iStack_30 = param_2;
    iStack_2c = param_3;
    (**(code **)(*param_1 + 0x20))(param_1,0x100000f,0x1000000);
    (**(code **)(*param_1 + 0xc4))(param_1,&iStack_30);
    (**(code **)(*param_1 + 0xbc))(param_1,&iStack_30);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_20);
    return;
  case 8:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == '\b')) {
      iVar12 = *param_4;
      if (iVar12 == 0) {
        iStack_2c = (short)param_4[1] + param_2 + -1;
        iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return;
      }
      iVar16 = param_1[1];
      iVar33 = param_1[2];
      iVar9 = (int)(short)param_4[1];
      sVar3 = *(short *)(iVar16 + 0xc);
      if (param_2 < iVar33) {
        iVar31 = iVar33 - param_2;
        if (iVar9 <= iVar31) {
          return;
        }
        iVar9 = iVar9 - iVar31;
        param_2 = iVar33;
      }
      else {
        iVar31 = 0;
      }
      iVar14 = (param_1[4] - param_2) + 1;
      iVar33 = (param_1[5] - param_3) + 1;
      if (iVar14 < iVar9) {
        iVar9 = iVar14;
      }
      iVar14 = (int)*(short *)((int)param_4 + 6);
      if (iVar33 < *(short *)((int)param_4 + 6)) {
        iVar14 = iVar33;
      }
      iVar17 = param_1[3];
      iVar33 = param_4[2];
      iStack_2c = param_2 + iVar9 + -1;
      iStack_28 = param_3 + iVar14 + -1;
      if (param_3 < iVar17) {
        iVar14 = iVar14 - (iVar17 - param_3);
        if (iVar14 < 0) {
          return;
        }
        iVar12 = (iVar17 - param_3) * (int)(short)iVar33 + iVar12;
        param_3 = iVar17;
      }
      iVar17 = iVar14;
      if (0 < iVar14) {
        iVar17 = iVar9;
      }
      iStack_34 = param_2;
      if (0 < iVar17) {
        iVar12 = iVar12 + iVar31;
        iVar16 = param_3 * sVar3 + param_2 * 2 + *(int *)(iVar16 + 4);
        do {
          iVar19 = 0;
          iVar31 = iVar16;
          iVar17 = iVar9 + 1;
          do {
            acStack_3c[0] = *(char *)(iVar12 + iVar19);
            if (acStack_3c[0] != '|') {
              FUN_68087588(iVar31,acStack_3c);
            }
            iVar17 = iVar17 + -1;
            iVar31 = iVar31 + 2;
            iVar19 = iVar19 + 1;
          } while (1 < iVar17);
          iVar16 = iVar16 + sVar3;
          iVar12 = iVar12 + (short)iVar33;
          bVar34 = 1 < iVar14;
          iVar14 = iVar14 + -1;
        } while (bVar34);
        iVar16 = param_1[1];
      }
      FUN_68087780(iVar16,&iStack_34);
    }
    return;
  case 0x10:
    if ((param_2 <= param_1[4]) && (param_3 <= param_1[5])) {
      iVar12 = *param_4;
      if (iVar12 == 0) {
        iStack_2c = param_2 + (short)param_4[1] + -1;
        iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return;
      }
      iVar16 = param_1[2];
      iVar9 = (int)*(short *)(param_1[1] + 0xc);
      uVar21 = (uint)(short)param_4[1];
      if (param_2 < iVar16) {
        param_2 = iVar16 - param_2;
        if ((int)uVar21 <= param_2) {
          return;
        }
        uVar21 = uVar21 - param_2;
        iVar33 = param_2 * 2;
        param_2 = iVar16;
      }
      else {
        iVar33 = 0;
      }
      uVar23 = (param_1[4] - param_2) + 1;
      iVar16 = (param_1[5] - param_3) + 1;
      if ((int)uVar23 < (int)uVar21) {
        uVar21 = uVar23;
      }
      iVar31 = (int)*(short *)((int)param_4 + 6);
      if (iVar16 < *(short *)((int)param_4 + 6)) {
        iVar31 = iVar16;
      }
      iVar14 = param_1[3];
      iVar16 = param_4[2];
      if (param_3 < iVar14) {
        iVar31 = iVar31 - (iVar14 - param_3);
        if (iVar31 < 0) {
          return;
        }
        iVar12 = (iVar14 - param_3) * (int)(short)iVar16 + iVar12;
        param_3 = iVar14;
      }
      if ((0 < iVar31) && (0 < (int)uVar21)) {
        psVar28 = (short *)(iVar12 + iVar33);
        psVar8 = (short *)(param_3 * iVar9 + param_2 * 2 + *(int *)(param_1[1] + 4));
        uVar23 = uVar21 & 3;
        iVar12 = iVar31 + -1;
        do {
          uVar6 = uVar21;
          psVar32 = psVar8;
          psVar24 = psVar28;
          if (uVar23 != 0) {
            if (*psVar28 != 0x67e2) {
              *psVar8 = *psVar28;
            }
            uVar6 = uVar21 - 1;
            psVar32 = psVar8 + 1;
            psVar24 = psVar28 + 1;
            if (uVar23 != 1) {
              if (psVar28[1] != 0x67e2) {
                psVar8[1] = psVar28[1];
              }
              if (uVar23 == 2) {
                uVar6 = uVar21 - 2;
                psVar32 = psVar8 + 2;
                psVar24 = psVar28 + 2;
              }
              else {
                if (psVar28[2] != 0x67e2) {
                  psVar8[2] = psVar28[2];
                }
                uVar6 = uVar21 - 3;
                psVar32 = psVar8 + 3;
                psVar24 = psVar28 + 3;
              }
            }
          }
          if (2 < uVar21 - 1) {
            iVar33 = uVar6 + 4;
            psVar32 = psVar32 + 2;
            do {
              iVar33 = iVar33 + -4;
              if (*psVar24 != 0x67e2) {
                psVar32[-2] = *psVar24;
              }
              if (psVar24[1] != 0x67e2) {
                psVar32[-1] = psVar24[1];
              }
              if (psVar24[2] != 0x67e2) {
                *psVar32 = psVar24[2];
              }
              psVar1 = psVar24 + 3;
              psVar24 = psVar24 + 4;
              if (*psVar1 != 0x67e2) {
                psVar32[1] = *psVar1;
              }
              psVar32 = psVar32 + 4;
            } while (4 < iVar33);
          }
          psVar8 = (short *)((int)psVar8 + iVar9);
          psVar28 = (short *)((int)psVar28 + (int)(short)iVar16);
          bVar34 = 0 < iVar12;
          iVar12 = iVar12 + -1;
        } while (bVar34);
      }
      (**(code **)(*param_1 + 0x14c))
                (param_1,param_2,param_3,uVar21 + param_2 + -1,iVar31 + -1 + param_3);
    }
    return;
  case 0x20:
    if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
       (*(char *)((int)param_4 + 10) == ' ')) {
      if (*param_4 == 0) {
        iStack_2c = (short)param_4[1] + param_2 + -1;
        iStack_28 = *(short *)((int)param_4 + 6) + param_3 + -1;
        (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
        (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
        (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
        (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
        (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
        return;
      }
      acStack_3c[0] = '|';
      iVar9 = FUN_68087878(acStack_3c);
      iVar33 = param_1[1];
      iVar16 = param_1[2];
      sVar3 = *(short *)(iVar33 + 0xc);
      iVar12 = (int)(short)param_4[1];
      if (param_2 < iVar16) {
        param_2 = iVar16 - param_2;
        if (iVar12 <= param_2) {
          return;
        }
        iVar12 = iVar12 - param_2;
        iVar31 = param_2 * 4;
        param_2 = iVar16;
      }
      else {
        iVar31 = 0;
      }
      iVar17 = param_1[3];
      iVar16 = (param_1[4] - param_2) + 1;
      iVar14 = (param_1[5] - param_3) + 1;
      if (iVar16 < iVar12) {
        iVar12 = iVar16;
      }
      iVar16 = (int)*(short *)((int)param_4 + 6);
      if (iVar14 < *(short *)((int)param_4 + 6)) {
        iVar16 = iVar14;
      }
      iStack_2c = param_2 + iVar12 + -1;
      iStack_28 = param_3 + iVar16 + -1;
      iVar14 = param_4[2];
      iVar19 = *param_4;
      if (param_3 < iVar17) {
        iVar16 = iVar16 - (iVar17 - param_3);
        if (iVar16 < 0) {
          return;
        }
        iVar19 = (iVar17 - param_3) * (int)(short)iVar14 + iVar19;
        param_3 = iVar17;
      }
      iVar17 = iVar16;
      if (0 < iVar16) {
        iVar17 = iVar12;
      }
      iStack_34 = param_2;
      if (0 < iVar17) {
        iVar19 = iVar19 + iVar31;
        iVar33 = param_3 * sVar3 + param_2 * 2 + *(int *)(iVar33 + 4);
        do {
          iVar17 = 0;
          iVar31 = iVar12 + 1;
          do {
            if (*(int *)(iVar19 + iVar17 * 2) != iVar9) {
              FUN_68087740(iVar33 + iVar17);
            }
            iVar31 = iVar31 + -1;
            iVar17 = iVar17 + 2;
          } while (1 < iVar31);
          iVar33 = iVar33 + sVar3;
          iVar19 = iVar19 + (short)iVar14;
          bVar34 = 1 < iVar16;
          iVar16 = iVar16 + -1;
        } while (bVar34);
        iVar33 = param_1[1];
      }
      FUN_68087780(iVar33,&iStack_34);
    }
    return;
  }
  if (((param_2 <= param_1[4]) && (param_3 <= param_1[5])) &&
     (*(char *)((int)param_4 + 10) == '\x01')) {
    iVar12 = *param_4;
    if (iVar12 == 0) {
      iStack_2c = (short)param_4[1] + param_2 + -1;
      iStack_28 = param_3 + *(short *)((int)param_4 + 6) + -1;
      (**(code **)(*param_1 + 0x24))(param_1,acStack_3c);
      (**(code **)(*param_1 + 0xc))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xc0))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0xc))(param_1,0x100000f);
      (**(code **)(*param_1 + 0x14))(param_1,0x1000000);
      (**(code **)(*param_1 + 0xbc))(param_1,&iStack_34);
      (**(code **)(*param_1 + 0x1c))(param_1,acStack_3c);
      return;
    }
    iVar9 = param_1[2];
    uVar21 = (uint)(short)param_4[1];
    iVar16 = (int)*(short *)(param_1[1] + 0xc);
    if (param_2 < iVar9) {
      param_2 = iVar9 - param_2;
      if ((int)uVar21 <= param_2) {
        return;
      }
      uVar21 = uVar21 - param_2;
      iVar33 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3;
      param_2 = iVar9;
    }
    else {
      iVar33 = 0;
    }
    uVar6 = (param_1[4] - param_2) + 1;
    uVar23 = (param_1[5] - param_3) + 1;
    if ((int)uVar6 < (int)uVar21) {
      uVar21 = uVar6;
    }
    uVar6 = (int)*(short *)((int)param_4 + 6);
    if ((int)uVar23 < (int)*(short *)((int)param_4 + 6)) {
      uVar6 = uVar23;
    }
    iVar14 = param_1[3];
    iStack_2c = param_2 + uVar21 + -1;
    iStack_28 = param_3 + uVar6 + -1;
    iVar31 = (int)(short)param_4[2];
    iVar9 = param_3;
    uVar23 = uVar6;
    if (param_3 < iVar14) {
      uVar23 = uVar6 - (iVar14 - param_3);
      if ((int)uVar23 < 0) {
        return;
      }
      iVar12 = (iVar14 - param_3) * iVar31 + iVar12;
      iVar9 = iVar14;
    }
    pbVar22 = (byte *)(iVar12 + iVar33);
    uVar25 = uVar21 & 7;
    iVar9 = iVar16 * iVar9 + param_2 * 2 + *(int *)(param_1[1] + 4);
    iVar12 = (int)uVar21 >> 3;
    if (param_1[9] < 0) {
      if (param_1[10] < 0) {
        return;
      }
      if (uVar25 == 0) {
        bVar34 = SBORROW4(uVar23,1);
        iVar33 = uVar23 - 1;
        if (0 < (int)uVar23) {
          bVar34 = SBORROW4(uVar21,8);
          iVar33 = uVar21 - 8;
        }
        if (iVar33 < 0 == bVar34) {
          puVar20 = (undefined2 *)(iVar9 + 8);
          do {
            iVar33 = 0;
            iVar9 = iVar12 + 1;
            puVar15 = puVar20;
            do {
              bVar2 = pbVar22[iVar33];
              uVar21 = (uint)bVar2;
              if (-1 < (int)(uVar21 << 0x18)) {
                puVar15[-4] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x19)) {
                puVar15[-3] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x1a)) {
                puVar15[-2] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x1b)) {
                puVar15[-1] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x1c)) {
                *puVar15 = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x1d)) {
                puVar15[1] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if (-1 < (int)(uVar21 << 0x1e)) {
                puVar15[2] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              if ((bVar2 & 1) == 0) {
                puVar15[3] = *(undefined2 *)((int)param_1 + 0x2e);
              }
              iVar9 = iVar9 + -1;
              iVar33 = iVar33 + 1;
              puVar15 = puVar15 + 8;
            } while (1 < iVar9);
            pbVar22 = pbVar22 + iVar31;
            puVar20 = (undefined2 *)((int)puVar20 + iVar16);
            bVar34 = 1 < (int)uVar23;
            uVar23 = uVar23 - 1;
          } while (bVar34);
        }
      }
      else if (0 < (int)uVar23) {
        puVar20 = (undefined2 *)((int)param_1 + 0x2e);
        if ((int)uVar21 < 8) {
          puVar15 = (undefined2 *)(iVar9 + 6);
          do {
            bVar2 = *pbVar22;
            uVar21 = (uint)bVar2;
            if (-1 < (int)(uVar21 << 0x18)) {
              puVar15[-3] = *puVar20;
            }
            if (uVar25 != 1) {
              if (-1 < (int)(uVar21 << 0x19)) {
                puVar15[-2] = *puVar20;
              }
              if (uVar25 != 2) {
                if (-1 < (int)(uVar21 << 0x1a)) {
                  puVar15[-1] = *puVar20;
                }
                if (uVar25 != 3) {
                  if (-1 < (int)(uVar21 << 0x1b)) {
                    *puVar15 = *puVar20;
                  }
                  if (uVar25 != 4) {
                    if (-1 < (int)(uVar21 << 0x1c)) {
                      puVar15[1] = *puVar20;
                    }
                    if (uVar25 != 5) {
                      if (-1 < (int)(uVar21 << 0x1d)) {
                        puVar15[2] = *puVar20;
                      }
                      if ((uVar25 != 6) && ((bVar2 & 2) == 0)) {
                        puVar15[3] = *puVar20;
                      }
                    }
                  }
                }
              }
            }
            uVar23 = uVar23 - 1;
            pbVar22 = pbVar22 + iVar31;
            puVar15 = (undefined2 *)((int)puVar15 + iVar16);
          } while (0 < (int)uVar23);
        }
        else {
          puVar15 = (undefined2 *)(iVar9 + 8);
          do {
            uVar23 = uVar23 - 1;
            iVar33 = 0;
            iVar9 = iVar12 + 1;
            puVar11 = puVar15;
            do {
              puVar26 = puVar11;
              bVar2 = pbVar22[iVar33];
              uVar21 = (uint)bVar2;
              if (-1 < (int)(uVar21 << 0x18)) {
                puVar26[-4] = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x19)) {
                puVar26[-3] = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x1a)) {
                puVar26[-2] = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x1b)) {
                puVar26[-1] = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x1c)) {
                *puVar26 = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x1d)) {
                puVar26[1] = *puVar20;
              }
              if (-1 < (int)(uVar21 << 0x1e)) {
                puVar26[2] = *puVar20;
              }
              if ((bVar2 & 1) == 0) {
                puVar26[3] = *puVar20;
              }
              iVar9 = iVar9 + -1;
              iVar33 = iVar33 + 1;
              puVar11 = puVar26 + 8;
            } while (1 < iVar9);
            bVar2 = pbVar22[iVar33];
            uVar21 = (uint)bVar2;
            if (-1 < (int)(uVar21 << 0x18)) {
              puVar26[4] = *puVar20;
            }
            if (uVar25 != 1) {
              if (-1 < (int)(uVar21 << 0x19)) {
                puVar26[5] = *puVar20;
              }
              if (uVar25 != 2) {
                if (-1 < (int)(uVar21 << 0x1a)) {
                  puVar26[6] = *puVar20;
                }
                if (uVar25 != 3) {
                  if (-1 < (int)(uVar21 << 0x1b)) {
                    puVar26[7] = *puVar20;
                  }
                  if (uVar25 != 4) {
                    if (-1 < (int)(uVar21 << 0x1c)) {
                      puVar26[8] = *puVar20;
                    }
                    if (uVar25 != 5) {
                      if (-1 < (int)(uVar21 << 0x1d)) {
                        puVar26[9] = *puVar20;
                      }
                      if ((uVar25 != 6) && ((bVar2 & 2) == 0)) {
                        puVar26[10] = *puVar20;
                      }
                    }
                  }
                }
              }
            }
            pbVar22 = pbVar22 + iVar31;
            puVar15 = (undefined2 *)((int)puVar15 + iVar16);
          } while (0 < (int)uVar23);
        }
      }
    }
    else if (param_1[10] < 0) {
      if (uVar25 == 0) {
        bVar34 = SBORROW4(uVar23,1);
        iVar33 = uVar23 - 1;
        if (0 < (int)uVar23) {
          bVar34 = SBORROW4(uVar21,8);
          iVar33 = uVar21 - 8;
        }
        if (iVar33 < 0 == bVar34) {
          puVar20 = (undefined2 *)(iVar9 + 0xe);
          do {
            iVar33 = 0;
            iVar9 = iVar12 + 1;
            puVar15 = puVar20;
            do {
              bVar2 = pbVar22[iVar33];
              uVar21 = (uint)bVar2;
              if ((int)(uVar21 << 0x18) < 0) {
                puVar15[-7] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x19) < 0) {
                puVar15[-6] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x1a) < 0) {
                puVar15[-5] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x1b) < 0) {
                puVar15[-4] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x1c) < 0) {
                puVar15[-3] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x1d) < 0) {
                puVar15[-2] = (short)param_1[0xb];
              }
              if ((int)(uVar21 << 0x1e) < 0) {
                puVar15[-1] = (short)param_1[0xb];
              }
              if ((bVar2 & 1) != 0) {
                *puVar15 = (short)param_1[0xb];
              }
              iVar9 = iVar9 + -1;
              iVar33 = iVar33 + 1;
              puVar15 = puVar15 + 8;
            } while (1 < iVar9);
            pbVar22 = pbVar22 + iVar31;
            puVar20 = (undefined2 *)((int)puVar20 + iVar16);
            bVar34 = 1 < (int)uVar23;
            uVar23 = uVar23 - 1;
          } while (bVar34);
        }
      }
      else if (0 < (int)uVar23) {
        piVar13 = param_1 + 0xb;
        if ((int)uVar21 < 8) {
          puVar20 = (undefined2 *)(iVar9 + 6);
          do {
            bVar2 = *pbVar22;
            uVar21 = (uint)bVar2;
            if ((int)(uVar21 << 0x18) < 0) {
              puVar20[-3] = (short)*piVar13;
            }
            if (uVar25 != 1) {
              if ((int)(uVar21 << 0x19) < 0) {
                puVar20[-2] = (short)*piVar13;
              }
              if (uVar25 != 2) {
                if ((int)(uVar21 << 0x1a) < 0) {
                  puVar20[-1] = (short)*piVar13;
                }
                if (uVar25 != 3) {
                  if ((int)(uVar21 << 0x1b) < 0) {
                    *puVar20 = (short)*piVar13;
                  }
                  if (uVar25 != 4) {
                    if ((int)(uVar21 << 0x1c) < 0) {
                      puVar20[1] = (short)*piVar13;
                    }
                    if (uVar25 != 5) {
                      if ((int)(uVar21 << 0x1d) < 0) {
                        puVar20[2] = (short)*piVar13;
                      }
                      if (uVar25 != 6 && (bVar2 & 2) != 0) {
                        puVar20[3] = (short)*piVar13;
                      }
                    }
                  }
                }
              }
            }
            uVar23 = uVar23 - 1;
            pbVar22 = pbVar22 + iVar31;
            puVar20 = (undefined2 *)((int)puVar20 + iVar16);
          } while (0 < (int)uVar23);
        }
        else {
          puVar20 = (undefined2 *)(iVar9 + 8);
          do {
            uVar23 = uVar23 - 1;
            iVar33 = 0;
            iVar9 = iVar12 + 1;
            puVar15 = puVar20;
            do {
              puVar11 = puVar15;
              bVar2 = pbVar22[iVar33];
              uVar21 = (uint)bVar2;
              if ((int)(uVar21 << 0x18) < 0) {
                puVar11[-4] = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x19) < 0) {
                puVar11[-3] = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x1a) < 0) {
                puVar11[-2] = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x1b) < 0) {
                puVar11[-1] = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x1c) < 0) {
                *puVar11 = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x1d) < 0) {
                puVar11[1] = (short)*piVar13;
              }
              if ((int)(uVar21 << 0x1e) < 0) {
                puVar11[2] = (short)*piVar13;
              }
              if ((bVar2 & 1) != 0) {
                puVar11[3] = (short)*piVar13;
              }
              iVar9 = iVar9 + -1;
              iVar33 = iVar33 + 1;
              puVar15 = puVar11 + 8;
            } while (1 < iVar9);
            bVar2 = pbVar22[iVar33];
            uVar21 = (uint)bVar2;
            if ((int)(uVar21 << 0x18) < 0) {
              puVar11[4] = (short)*piVar13;
            }
            if (uVar25 != 1) {
              if ((int)(uVar21 << 0x19) < 0) {
                puVar11[5] = (short)*piVar13;
              }
              if (uVar25 != 2) {
                if ((int)(uVar21 << 0x1a) < 0) {
                  puVar11[6] = (short)*piVar13;
                }
                if (uVar25 != 3) {
                  if ((int)(uVar21 << 0x1b) < 0) {
                    puVar11[7] = (short)*piVar13;
                  }
                  if (uVar25 != 4) {
                    if ((int)(uVar21 << 0x1c) < 0) {
                      puVar11[8] = (short)*piVar13;
                    }
                    if (uVar25 != 5) {
                      if ((int)(uVar21 << 0x1d) < 0) {
                        puVar11[9] = (short)*piVar13;
                      }
                      if (uVar25 != 6 && (bVar2 & 2) != 0) {
                        puVar11[10] = (short)*piVar13;
                      }
                    }
                  }
                }
              }
            }
            pbVar22 = pbVar22 + iVar31;
            puVar20 = (undefined2 *)((int)puVar20 + iVar16);
          } while (0 < (int)uVar23);
        }
      }
    }
    else if (uVar25 == 0) {
      bVar34 = SBORROW4(uVar23,1);
      iVar33 = uVar23 - 1;
      if (0 < (int)uVar23) {
        bVar34 = SBORROW4(uVar21,8);
        iVar33 = uVar21 - 8;
      }
      if (iVar33 < 0 == bVar34) {
        piVar13 = param_1 + 0xb;
        if (iVar14 < param_3) {
          param_3 = iVar14;
        }
        piVar27 = (int *)((int)param_1 + 0x2e);
        if ((uVar23 & 1) != 0) {
          uVar23 = uVar23 - 1;
          iVar33 = iVar12 + 1;
          pbVar29 = pbVar22 + -1;
          puVar20 = (undefined2 *)(iVar9 + -0x10);
          do {
            pbVar29 = pbVar29 + 1;
            bVar2 = *pbVar29;
            uVar21 = (uint)bVar2;
            iVar33 = iVar33 + -1;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x18)) {
              piVar10 = piVar27;
            }
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x19)) {
              piVar4 = piVar27;
            }
            puVar20[8] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1a)) {
              piVar10 = piVar27;
            }
            puVar20[9] = (short)*piVar4;
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x1b)) {
              piVar4 = piVar27;
            }
            puVar20[10] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1c)) {
              piVar10 = piVar27;
            }
            puVar20[0xb] = (short)*piVar4;
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x1d)) {
              piVar4 = piVar27;
            }
            puVar20[0xc] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1e)) {
              piVar10 = piVar27;
            }
            puVar20[0xd] = (short)*piVar4;
            piVar4 = piVar13;
            if ((bVar2 & 1) == 0) {
              piVar4 = piVar27;
            }
            puVar20[0xe] = (short)*piVar10;
            puVar20[0xf] = (short)*piVar4;
            puVar20 = puVar20 + 8;
          } while (1 < iVar33);
          iVar9 = iVar9 + iVar16;
          pbVar22 = pbVar22 + iVar31;
        }
        if (param_3 + uVar6 != iVar14 + 1) {
          iVar12 = iVar12 + 1;
          pbVar29 = pbVar22 + -1;
          puVar20 = (undefined2 *)(iVar9 + -0x10);
          pbVar22 = pbVar22 + iVar31 + -1;
          puVar11 = (undefined2 *)(iVar16 + iVar9 + -0x10);
          iVar9 = iVar12;
          puVar15 = puVar20;
          pbVar18 = pbVar29;
          do {
            do {
              pbVar29 = pbVar29 + 1;
              bVar2 = *pbVar29;
              uVar21 = (uint)bVar2;
              iVar9 = iVar9 + -1;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x18)) {
                piVar10 = piVar27;
              }
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x19)) {
                piVar4 = piVar27;
              }
              puVar20[8] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1a)) {
                piVar10 = piVar27;
              }
              puVar20[9] = (short)*piVar4;
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x1b)) {
                piVar4 = piVar27;
              }
              puVar20[10] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1c)) {
                piVar10 = piVar27;
              }
              puVar20[0xb] = (short)*piVar4;
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x1d)) {
                piVar4 = piVar27;
              }
              puVar20[0xc] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1e)) {
                piVar10 = piVar27;
              }
              puVar20[0xd] = (short)*piVar4;
              piVar4 = piVar13;
              if ((bVar2 & 1) == 0) {
                piVar4 = piVar27;
              }
              puVar20[0xe] = (short)*piVar10;
              puVar20[0xf] = (short)*piVar4;
              puVar20 = puVar20 + 8;
            } while (1 < iVar9);
            iVar9 = iVar12;
            pbVar29 = pbVar22;
            puVar20 = puVar11;
            do {
              pbVar29 = pbVar29 + 1;
              bVar2 = *pbVar29;
              uVar21 = (uint)bVar2;
              iVar9 = iVar9 + -1;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x18)) {
                piVar10 = piVar27;
              }
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x19)) {
                piVar4 = piVar27;
              }
              puVar20[8] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1a)) {
                piVar10 = piVar27;
              }
              puVar20[9] = (short)*piVar4;
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x1b)) {
                piVar4 = piVar27;
              }
              puVar20[10] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1c)) {
                piVar10 = piVar27;
              }
              puVar20[0xb] = (short)*piVar4;
              piVar4 = piVar13;
              if (-1 < (int)(uVar21 << 0x1d)) {
                piVar4 = piVar27;
              }
              puVar20[0xc] = (short)*piVar10;
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1e)) {
                piVar10 = piVar27;
              }
              puVar20[0xd] = (short)*piVar4;
              piVar4 = piVar13;
              if ((bVar2 & 1) == 0) {
                piVar4 = piVar27;
              }
              puVar20[0xe] = (short)*piVar10;
              puVar20[0xf] = (short)*piVar4;
              puVar20 = puVar20 + 8;
            } while (1 < iVar9);
            pbVar29 = pbVar18 + iVar31 * 2;
            puVar20 = puVar15 + iVar16;
            pbVar22 = pbVar22 + iVar31 * 2;
            puVar11 = puVar11 + iVar16;
            bVar34 = 2 < (int)uVar23;
            iVar9 = iVar12;
            uVar23 = uVar23 - 2;
            puVar15 = puVar20;
            pbVar18 = pbVar29;
          } while (bVar34);
        }
      }
    }
    else if (0 < (int)uVar23) {
      piVar13 = param_1 + 0xb;
      piVar27 = (int *)((int)param_1 + 0x2e);
      if ((int)uVar21 < 8) {
        puVar20 = (undefined2 *)(iVar9 + 6);
        do {
          uVar21 = (uint)*pbVar22;
          piVar10 = piVar13;
          if (-1 < (int)(uVar21 << 0x18)) {
            piVar10 = piVar27;
          }
          puVar20[-3] = (short)*piVar10;
          if (uVar25 != 1) {
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x19)) {
              piVar10 = piVar27;
            }
            puVar20[-2] = (short)*piVar10;
            if (uVar25 != 2) {
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1a)) {
                piVar10 = piVar27;
              }
              puVar20[-1] = (short)*piVar10;
              if (uVar25 != 3) {
                piVar10 = piVar13;
                if (-1 < (int)(uVar21 << 0x1b)) {
                  piVar10 = piVar27;
                }
                *puVar20 = (short)*piVar10;
                if (uVar25 != 4) {
                  piVar10 = piVar13;
                  if (-1 < (int)(uVar21 << 0x1c)) {
                    piVar10 = piVar27;
                  }
                  puVar20[1] = (short)*piVar10;
                  if (uVar25 != 5) {
                    piVar10 = piVar13;
                    if (-1 < (int)(uVar21 << 0x1d)) {
                      piVar10 = piVar27;
                    }
                    puVar20[2] = (short)*piVar10;
                    if (uVar25 != 6) {
                      piVar10 = piVar13;
                      if (-1 < (int)(uVar21 << 0x1e)) {
                        piVar10 = piVar27;
                      }
                      puVar20[3] = (short)*piVar10;
                    }
                  }
                }
              }
            }
          }
          uVar23 = uVar23 - 1;
          pbVar22 = pbVar22 + iVar31;
          puVar20 = (undefined2 *)((int)puVar20 + iVar16);
        } while (0 < (int)uVar23);
      }
      else {
        pbVar22 = pbVar22 + -1;
        puVar20 = (undefined2 *)(iVar9 + 0xc);
        do {
          uVar23 = uVar23 - 1;
          puVar15 = puVar20;
          pbVar29 = pbVar22;
          iVar9 = iVar12 + 1;
          do {
            pbVar18 = pbVar29;
            puVar11 = puVar15;
            pbVar29 = pbVar18 + 1;
            bVar2 = *pbVar29;
            uVar21 = (uint)bVar2;
            iVar9 = iVar9 + -1;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x18)) {
              piVar10 = piVar27;
            }
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x19)) {
              piVar4 = piVar27;
            }
            puVar11[-6] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1a)) {
              piVar10 = piVar27;
            }
            puVar11[-5] = (short)*piVar4;
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x1b)) {
              piVar4 = piVar27;
            }
            puVar11[-4] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1c)) {
              piVar10 = piVar27;
            }
            puVar11[-3] = (short)*piVar4;
            piVar4 = piVar13;
            if (-1 < (int)(uVar21 << 0x1d)) {
              piVar4 = piVar27;
            }
            puVar11[-2] = (short)*piVar10;
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x1e)) {
              piVar10 = piVar27;
            }
            puVar11[-1] = (short)*piVar4;
            piVar4 = piVar13;
            if ((bVar2 & 1) == 0) {
              piVar4 = piVar27;
            }
            *puVar11 = (short)*piVar10;
            puVar11[1] = (short)*piVar4;
            puVar15 = puVar11 + 8;
          } while (1 < iVar9);
          uVar21 = (uint)pbVar18[2];
          piVar10 = piVar13;
          if (-1 < (int)(uVar21 << 0x18)) {
            piVar10 = piVar27;
          }
          puVar11[2] = (short)*piVar10;
          if (uVar25 != 1) {
            piVar10 = piVar13;
            if (-1 < (int)(uVar21 << 0x19)) {
              piVar10 = piVar27;
            }
            puVar11[3] = (short)*piVar10;
            if (uVar25 != 2) {
              piVar10 = piVar13;
              if (-1 < (int)(uVar21 << 0x1a)) {
                piVar10 = piVar27;
              }
              puVar11[4] = (short)*piVar10;
              if (uVar25 != 3) {
                piVar10 = piVar13;
                if (-1 < (int)(uVar21 << 0x1b)) {
                  piVar10 = piVar27;
                }
                puVar11[5] = (short)*piVar10;
                if (uVar25 != 4) {
                  piVar10 = piVar13;
                  if (-1 < (int)(uVar21 << 0x1c)) {
                    piVar10 = piVar27;
                  }
                  puVar11[6] = (short)*piVar10;
                  if (uVar25 != 5) {
                    piVar10 = piVar13;
                    if (-1 < (int)(uVar21 << 0x1d)) {
                      piVar10 = piVar27;
                    }
                    puVar11[7] = (short)*piVar10;
                    if (uVar25 != 6) {
                      piVar10 = piVar13;
                      if (-1 < (int)(uVar21 << 0x1e)) {
                        piVar10 = piVar27;
                      }
                      puVar11[8] = (short)*piVar10;
                    }
                  }
                }
              }
            }
          }
          pbVar22 = pbVar22 + iVar31;
          puVar20 = (undefined2 *)((int)puVar20 + iVar16);
        } while (0 < (int)uVar23);
      }
    }
    iStack_34 = param_2;
    FUN_68087780(param_1[1],&iStack_34);
  }
  return;
}

