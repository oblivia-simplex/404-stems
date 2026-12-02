// FUN_6811dd28 @ 0x6811dd28 (2116 bytes)

void FUN_6811dd28(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  short sVar4;
  undefined1 *puVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  short sVar20;
  short *psVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  int iStack_4c;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_44 = *param_2;
  uStack_3c = param_2[2];
  iStack_40 = param_2[1] + 3;
  iStack_38 = param_2[3] + -1;
  iVar7 = FUN_6809b1f0(&uStack_44);
  iVar8 = FUN_6809da98(&uStack_44);
  iVar12 = iStack_38;
  uVar16 = uStack_44;
  iVar9 = *(int *)(param_1 + 0x3c8);
  puVar5 = &DAT_82e0dea0;
  if (param_3 == 0) {
    puVar5 = &DAT_82e0d748;
  }
  psVar21 = (short *)(puVar5 + 4);
  if (iVar9 < 1) {
    iStack_4c = 0;
  }
  else {
    uStack_34 = *(undefined4 *)(param_1 + 4);
    iStack_30 = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x45c) != '\0') {
      iStack_30 = iStack_30 + 6;
    }
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    iStack_4c = *(int *)(param_1 + 0x3d8);
    iVar10 = FUN_6809b1f0(&uStack_34);
    if (iStack_4c < 0x1fffff) {
      iVar9 = *(int *)(param_1 + 0x3c8);
      iStack_4c = (iStack_4c * (iVar10 + -1)) / iVar9;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x3c8);
      iStack_4c = iStack_4c / (iVar9 / (iVar10 + -1));
    }
  }
  if (iVar9 < 1) {
    iVar9 = 0;
  }
  else {
    uStack_34 = *(undefined4 *)(param_1 + 4);
    iStack_30 = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x45c) != '\0') {
      iStack_30 = iStack_30 + 6;
    }
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    iVar9 = *(int *)(param_1 + 0x3e4);
    iVar10 = FUN_6809b1f0(&uStack_34);
    if (iVar9 < 0x1fffff) {
      iVar9 = (iVar9 * (iVar10 + -1)) / *(int *)(param_1 + 0x3c8);
    }
    else {
      iVar9 = iVar9 / (*(int *)(param_1 + 0x3c8) / (iVar10 + -1));
    }
  }
  sVar4 = (short)iVar12 + ~(ushort)iVar8;
  sVar6 = (short)uVar16;
  if (*(uint *)(param_1 + 0x3f8) - 2 < 2) {
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xa9a9a9);
    iVar10 = iVar8 + -1;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,(int)sVar4,
                 (int)(short)uStack_3c,2);
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(((short)(uint)((ulonglong)((longlong)iVar10 * 0x66666667) >> 0x21) -
                              (short)((longlong)iVar10 * 0x66666667 >> 0x3f)) + sVar4),
                 (int)(short)uStack_3c,2);
    lVar3 = (longlong)(iVar10 * 2) * 0x66666667;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x21) - (short)(lVar3 >> 0x3f)) +
                             sVar4),(int)(short)uStack_3c,2);
    lVar3 = (longlong)(iVar10 * 3) * 0x66666667;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x21) - (short)(lVar3 >> 0x3f)) +
                             sVar4),(int)(short)uStack_3c,2);
    lVar3 = (longlong)(iVar10 * 4) * 0x66666667;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x21) - (short)(lVar3 >> 0x3f)) +
                             sVar4),(int)(short)uStack_3c,2);
    iVar12 = (int)(short)((short)iVar12 + -2);
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,iVar12,(int)(short)uStack_3c,
                 2);
    if (*(char *)(param_1 + 0x45b) == '\0') {
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
      uVar11 = 0;
      iVar9 = 0;
      do {
        uVar2 = psVar21[iVar9 * 2];
        uVar1 = psVar21[iVar9 * 2 + 1];
        if ((uVar2 == 0x7fff) && (uVar1 == 0x8000)) {
          return;
        }
        uVar23 = ((uint)uVar1 + ((int)(short)uVar1 >> 0xf) ^ (int)(short)uVar1 >> 0xf) & 0xffff;
        uVar13 = ((uint)uVar2 + ((int)(short)uVar2 >> 0xf) ^ (int)(short)uVar2 >> 0xf) & 0xffff;
        if (uVar23 < uVar13) {
          uVar23 = uVar13;
        }
        iVar10 = (int)((ulonglong)((longlong)(int)(iVar8 * 2 * uVar23) * 0x7fff7fff) >> 0x20) -
                 iVar8 * 2 * uVar23;
        iVar17 = ((iVar10 >> 0xf) - (iVar10 >> 0x1f)) + (iVar8 - (iVar8 >> 0x1f) & 0xfffffffeU);
        lVar3 = (longlong)(int)uVar11 * -0x7efdfbf7 + ((ulonglong)uVar11 << 0x20);
        iVar10 = iVar17;
        if (iVar8 <= iVar17) {
          iVar10 = iVar8 + 0xffff;
        }
        sVar20 = sVar4;
        if (-1 < iVar17) {
          sVar20 = sVar4 + (short)iVar10;
        }
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                     (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x26) - (short)(lVar3 >> 0x3f))
                                 + sVar6),(int)sVar20,iVar12);
        iVar9 = iVar9 + 1;
        uVar11 = uVar11 + iVar7 + -1;
      } while (iVar9 != 0x7f);
      return;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x483d8b);
    uVar11 = iVar8 - (iVar8 >> 0x1f) & 0xfffffffe;
    iVar17 = iVar8 * 2;
    iVar10 = iVar8 + 0xffff;
    iVar22 = 0;
    uVar23 = 0;
    iVar7 = iVar7 + -1;
    psVar21 = (short *)(puVar5 + 6);
    do {
      uVar1 = psVar21[-1];
      if ((uVar1 == 0x7fff) && (*psVar21 == -0x8000)) {
        return;
      }
      iVar18 = (int)((longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20) >> 0x20);
      iVar18 = (iVar18 >> 6) - (iVar18 >> 0x1f);
      if (iStack_4c <= iVar18) {
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
        if ((uint)-iVar22 < 0x7f) {
          do {
            uVar1 = psVar21[-1];
            if ((uVar1 == 0x7fff) && (*psVar21 == -0x8000)) {
              return;
            }
            iVar18 = (int)((longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20) >> 0x20
                          );
            iVar18 = (iVar18 >> 6) - (iVar18 >> 0x1f);
            if (iVar9 <= iVar18) {
              FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x483d8b);
              if (0x7e < (uint)-iVar22) {
                return;
              }
              iVar9 = 0;
              do {
                uVar2 = psVar21[iVar9 * 2];
                uVar1 = psVar21[iVar9 * 2 + -1];
                if ((uVar1 == 0x7fff) && (uVar2 == 0x8000)) {
                  return;
                }
                uVar13 = ((uint)uVar2 + ((int)(short)uVar2 >> 0xf) ^ (int)(short)uVar2 >> 0xf) &
                         0xffff;
                uVar19 = ((uint)uVar1 + ((int)(short)uVar1 >> 0xf) ^ (int)(short)uVar1 >> 0xf) &
                         0xffff;
                if (uVar13 < uVar19) {
                  uVar13 = uVar19;
                }
                iVar18 = (int)((ulonglong)((longlong)(int)(iVar17 * uVar13) * 0x7fff7fff) >> 0x20) -
                         iVar17 * uVar13;
                iVar14 = ((iVar18 >> 0xf) - (iVar18 >> 0x1f)) + uVar11;
                lVar3 = (longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20);
                iVar18 = iVar10;
                if (iVar14 < iVar8) {
                  iVar18 = iVar14;
                }
                sVar20 = sVar4;
                if (-1 < iVar14) {
                  sVar20 = sVar4 + (short)iVar18;
                }
                FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                             (int)(short)(((short)(uint)((ulonglong)lVar3 >> 0x26) -
                                          (short)(lVar3 >> 0x3f)) + sVar6),(int)sVar20,iVar12);
                bVar24 = iVar22 + 0x7e != iVar9;
                iVar9 = iVar9 + 1;
                uVar23 = uVar23 + iVar7;
              } while (bVar24);
              return;
            }
            uVar13 = (int)*psVar21 >> 0xf;
            uVar13 = ((int)*psVar21 + uVar13 ^ uVar13) & 0xffff;
            uVar19 = ((uint)uVar1 + ((int)(short)uVar1 >> 0xf) ^ (int)(short)uVar1 >> 0xf) & 0xffff;
            if (uVar13 < uVar19) {
              uVar13 = uVar19;
            }
            iVar14 = (int)((ulonglong)((longlong)(int)(iVar17 * uVar13) * 0x7fff7fff) >> 0x20) -
                     iVar17 * uVar13;
            iVar15 = ((iVar14 >> 0xf) - (iVar14 >> 0x1f)) + uVar11;
            iVar14 = iVar10;
            if (iVar15 < iVar8) {
              iVar14 = iVar15;
            }
            sVar20 = sVar4;
            if (-1 < iVar15) {
              sVar20 = sVar4 + (short)iVar14;
            }
            FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar18 + sVar6),
                         (int)sVar20,iVar12);
            iVar22 = iVar22 + -1;
            uVar23 = uVar23 + iVar7;
            psVar21 = psVar21 + 2;
          } while (iVar22 != -0x7f);
        }
        goto LAB_6811e406;
      }
      uVar13 = (int)*psVar21 >> 0xf;
      uVar13 = ((int)*psVar21 + uVar13 ^ uVar13) & 0xffff;
      uVar19 = ((uint)uVar1 + ((int)(short)uVar1 >> 0xf) ^ (int)(short)uVar1 >> 0xf) & 0xffff;
      if (uVar13 < uVar19) {
        uVar13 = uVar19;
      }
      iVar14 = (int)((ulonglong)((longlong)(int)(iVar17 * uVar13) * 0x7fff7fff) >> 0x20) -
               iVar17 * uVar13;
      iVar15 = ((iVar14 >> 0xf) - (iVar14 >> 0x1f)) + uVar11;
      iVar14 = iVar10;
      if (iVar15 < iVar8) {
        iVar14 = iVar15;
      }
      sVar20 = sVar4;
      if (-1 < iVar15) {
        sVar20 = sVar4 + (short)iVar14;
      }
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar18 + sVar6),(int)sVar20,
                   iVar12);
      iVar22 = iVar22 + -1;
      uVar23 = uVar23 + iVar7;
      psVar21 = psVar21 + 2;
    } while (iVar22 != -0x7f);
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  }
  else {
    if (1 < *(uint *)(param_1 + 0x3f8)) {
      return;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xa9a9a9);
    sVar4 = sVar4 + (short)(iVar8 / 2);
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,(int)sVar4,
                 (int)(short)uStack_3c,2);
    uVar11 = (int)((ulonglong)((longlong)(iVar8 * -0x8000) * 0x7fff7fff) >> 0x20) + iVar8 * 0x8000;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(sVar4 + ((short)(uVar11 >> 0xf) - (short)((int)uVar11 >> 0x1f))),
                 (int)(short)uStack_3c,2);
    uVar11 = (int)((ulonglong)((longlong)(iVar8 * 0x7fff) * 0x7fff7fff) >> 0x20) + iVar8 * -0x7fff;
    FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
                 (int)(short)(sVar4 + ((short)(uVar11 >> 0xf) - (short)((int)uVar11 >> 0x1f))),
                 (int)(short)uStack_3c,2);
    if (*(char *)(param_1 + 0x45b) == '\0') {
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
      uVar11 = 0;
      iVar12 = 0;
      while( true ) {
        iVar9 = (int)psVar21[iVar12 * 2];
        sVar20 = psVar21[iVar12 * 2 + 1];
        if ((iVar9 == 0x7fff) && (sVar20 == -0x8000)) break;
        lVar3 = (longlong)(int)uVar11 * -0x7efdfbf7 + ((ulonglong)uVar11 << 0x20);
        uVar13 = (int)((ulonglong)((longlong)(iVar8 * sVar20) * 0x7fff7fff) >> 0x20) -
                 iVar8 * sVar20;
        uVar23 = (int)((ulonglong)((longlong)(iVar8 * iVar9) * 0x7fff7fff) >> 0x20) - iVar8 * iVar9;
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                     (int)(short)(sVar6 + ((short)(uint)((ulonglong)lVar3 >> 0x26) -
                                          (short)(lVar3 >> 0x3f))),
                     (int)(short)(sVar4 + ((short)(uVar13 >> 0xf) - (short)((int)uVar13 >> 0x1f))),
                     (int)(short)(sVar4 + ((short)(uVar23 >> 0xf) - (short)((int)uVar23 >> 0x1f))));
        iVar12 = iVar12 + 1;
        uVar11 = uVar11 + iVar7 + -1;
        if (iVar12 == 0x7f) {
          return;
        }
      }
      return;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x483d8b);
    uVar23 = 0;
    uVar11 = 0;
    iVar7 = iVar7 + -1;
    do {
      iVar12 = (int)*psVar21;
      if ((iVar12 == 0x7fff) && (psVar21[1] == -0x8000)) {
        return;
      }
      iVar10 = (int)((longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20) >> 0x20);
      iVar10 = (iVar10 >> 6) - (iVar10 >> 0x1f);
      if (iStack_4c <= iVar10) goto LAB_6811df86;
      uVar19 = (int)((ulonglong)((longlong)(iVar8 * psVar21[1]) * 0x7fff7fff) >> 0x20) -
               iVar8 * psVar21[1];
      uVar13 = (int)((ulonglong)((longlong)(iVar8 * iVar12) * 0x7fff7fff) >> 0x20) - iVar8 * iVar12;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar10 + sVar6),
                   (int)(short)(((short)(uVar19 >> 0xf) - (short)((int)uVar19 >> 0x1f)) + sVar4),
                   (int)(short)(sVar4 + ((short)(uVar13 >> 0xf) - (short)((int)uVar13 >> 0x1f))));
      uVar11 = uVar11 + 1;
      psVar21 = psVar21 + 2;
      uVar23 = uVar23 + iVar7;
    } while (uVar11 != 0x7f);
    uVar11 = 0x7f;
LAB_6811df86:
    uVar16 = 0x60606;
    if (*(char *)(param_1 + 0x461) == '\0') {
      uVar16 = 0xffffff;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar16);
    if (uVar11 < 0x7f) {
      uVar23 = uVar11 * iVar7;
      iVar12 = -uVar11;
      psVar21 = psVar21 + 1;
      do {
        iVar10 = (int)psVar21[-1];
        if ((iVar10 == 0x7fff) && (*psVar21 == -0x8000)) {
          return;
        }
        iVar17 = (int)((longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20) >> 0x20);
        iVar17 = (iVar17 >> 6) - (iVar17 >> 0x1f);
        if (iVar9 <= iVar17) {
          FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x483d8b);
          if (0x7d < (uint)-iVar12 && iVar12 != -0x7e) {
            return;
          }
          iVar9 = 0;
          while( true ) {
            sVar20 = psVar21[iVar9 * 2];
            iVar10 = (int)psVar21[iVar9 * 2 + -1];
            if ((iVar10 == 0x7fff) && (sVar20 == -0x8000)) break;
            lVar3 = (longlong)(int)uVar23 * -0x7efdfbf7 + ((ulonglong)uVar23 << 0x20);
            uVar13 = (int)((ulonglong)((longlong)(iVar8 * sVar20) * 0x7fff7fff) >> 0x20) -
                     iVar8 * sVar20;
            uVar11 = (int)((ulonglong)((longlong)(iVar8 * iVar10) * 0x7fff7fff) >> 0x20) -
                     iVar8 * iVar10;
            FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                         (int)(short)(sVar6 + ((short)(uint)((ulonglong)lVar3 >> 0x26) -
                                              (short)(lVar3 >> 0x3f))),
                         (int)(short)(sVar4 + ((short)(uVar13 >> 0xf) - (short)((int)uVar13 >> 0x1f)
                                              )),
                         (int)(short)(sVar4 + ((short)(uVar11 >> 0xf) - (short)((int)uVar11 >> 0x1f)
                                              )));
            bVar24 = iVar12 + 0x7e == iVar9;
            iVar9 = iVar9 + 1;
            uVar23 = uVar23 + iVar7;
            if (bVar24) {
              return;
            }
          }
          return;
        }
        uVar13 = (int)((ulonglong)((longlong)(iVar8 * *psVar21) * 0x7fff7fff) >> 0x20) -
                 iVar8 * *psVar21;
        uVar11 = (int)((ulonglong)((longlong)(iVar8 * iVar10) * 0x7fff7fff) >> 0x20) -
                 iVar8 * iVar10;
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar17 + sVar6),
                     (int)(short)(((short)(uVar13 >> 0xf) - (short)((int)uVar13 >> 0x1f)) + sVar4),
                     (int)(short)(sVar4 + ((short)(uVar11 >> 0xf) - (short)((int)uVar11 >> 0x1f))));
        iVar12 = iVar12 + -1;
        uVar23 = uVar23 + iVar7;
        psVar21 = psVar21 + 2;
      } while (iVar12 != -0x7f);
    }
  }
LAB_6811e406:
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x483d8b);
  return;
}

