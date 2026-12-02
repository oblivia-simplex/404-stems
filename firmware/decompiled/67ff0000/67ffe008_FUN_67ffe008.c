// FUN_67ffe008 @ 0x67ffe008 (2122 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_67ffe008(int param_1,code *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  int iStack_3b8;
  int iStack_3b0;
  char acStack_390 [4];
  char acStack_38c [4];
  char acStack_388 [4];
  char acStack_384 [4];
  char acStack_380 [4];
  char cStack_37c;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_348 [8];
  uint uStack_340;
  uint uStack_324;
  undefined1 uStack_320;
  undefined1 auStack_31f [63];
  ushort uStack_2e0;
  ushort uStack_2de;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2bc [64];
  int iStack_27c;
  byte abStack_278 [596];
  
  iStack_27c = 0;
  uStack_2dc = 0;
  uStack_2d8 = 0;
  uStack_34c = 0;
  uStack_350 = 0;
  pcRam805918ec = param_2;
  FUN_6801ca28(&uStack_34c,&uStack_350);
                    /* "A:/BKUP" */
  thunk_FUN_67fd75c0(s_A__BKUP_67ffe868);
                    /* "A:/BKUP/BKUP%1d" */
  thunk_EXT_FUN_0000e680(auStack_2bc,s_A__BKUP_BKUP_1d_8023d104,param_1 + 1);
  FUN_68158a30(0x82dfd2f8,auStack_2bc,0);
  iVar19 = thunk_FUN_67fd75c0(auStack_2bc);
  if (iVar19 < 0) {
    return -1;
  }
                    /* "B:/ROLAND/SP-404MKII" */
  acStack_390[0] = s_B__ROLAND_SP_404MKII_802454e0[0];
  acStack_390[1] = s_B__ROLAND_SP_404MKII_802454e0[1];
  acStack_390[2] = s_B__ROLAND_SP_404MKII_802454e0[2];
  acStack_390[3] = s_B__ROLAND_SP_404MKII_802454e0[3];
  acStack_38c[0] = s_B__ROLAND_SP_404MKII_802454e0[4];
  acStack_38c[1] = s_B__ROLAND_SP_404MKII_802454e0[5];
  acStack_38c[2] = s_B__ROLAND_SP_404MKII_802454e0[6];
  acStack_38c[3] = s_B__ROLAND_SP_404MKII_802454e0[7];
  acStack_388[0] = s_B__ROLAND_SP_404MKII_802454e0[8];
  acStack_388[1] = s_B__ROLAND_SP_404MKII_802454e0[9];
  acStack_388[2] = s_B__ROLAND_SP_404MKII_802454e0[10];
  acStack_388[3] = s_B__ROLAND_SP_404MKII_802454e0[0xb];
  cStack_37c = s_B__ROLAND_SP_404MKII_802454e0[0x14];
  acStack_384[0] = s_B__ROLAND_SP_404MKII_802454e0[0xc];
  acStack_384[1] = s_B__ROLAND_SP_404MKII_802454e0[0xd];
  acStack_384[2] = s_B__ROLAND_SP_404MKII_802454e0[0xe];
  acStack_384[3] = s_B__ROLAND_SP_404MKII_802454e0[0xf];
  acStack_380[0] = s_B__ROLAND_SP_404MKII_802454e0[0x10];
  acStack_380[1] = s_B__ROLAND_SP_404MKII_802454e0[0x11];
  acStack_380[2] = s_B__ROLAND_SP_404MKII_802454e0[0x12];
  acStack_380[3] = s_B__ROLAND_SP_404MKII_802454e0[0x13];
  FUN_680108c8(acStack_390);
                    /* "%s/BKUP%02d.bin" */
  thunk_EXT_FUN_0000e680(0x80cfd354,s__s_BKUP_02d_bin_8023d138,auStack_2bc,1);
  iStack_3b0 = FUN_6809f780(0x80cfd354,0);
  if (-1 < iStack_3b0) {
    pbVar1 = abStack_278 + 0x40;
    iVar25 = 0;
    iVar28 = 0;
    uStack_2e0 = 0;
    do {
      iStack_27c = 0;
      iVar20 = FUN_6805b6f8(&iStack_27c,iVar28);
      iVar30 = iStack_27c;
      if (-1 < iVar20) {
        iVar20 = 0;
        if (0 < iStack_27c) {
          iVar29 = 0;
          iVar20 = 0;
          do {
            iVar26 = iVar29 * 0x40 + -0x7d1b1528;
            iVar21 = thunk_FUN_6809a84c(iVar26);
            if (iVar21 != 0) {
              iVar22 = FUN_6809a398(iVar21,pbVar1);
              while (0 < iVar22) {
                thunk_EXT_FUN_0000f4a8(abStack_278,iVar26);
                iVar22 = thunk_EXT_FUN_0000f562();
                pbVar2 = abStack_278 + iVar22;
                pbVar2[0] = 0x2f;
                pbVar2[1] = 0;
                uVar23 = FUN_68096358(pbVar1);
                thunk_EXT_FUN_0000f636(abStack_278,uVar23);
                iVar22 = FUN_6802bd70();
                if (iVar22 == 0) {
                  FUN_68096358(pbVar1);
                  iVar22 = FUN_680235d0();
                  iVar20 = iVar20 + iVar22;
                }
                iVar22 = FUN_6809a398(iVar21,pbVar1);
              }
              thunk_FUN_6809a83c(iVar21);
            }
            iVar29 = iVar29 + 1;
          } while (iVar29 != iVar30);
        }
        iVar25 = iVar25 + iVar20;
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 != 0x10);
    iVar30 = 0;
    iVar28 = 0;
    iStack_3b8 = 0;
    do {
      iStack_27c = 0;
      iStack_2d4 = 0;
      iVar20 = FUN_6805b6f8(&iStack_27c,iVar30);
      if ((-1 < iVar20) &&
         (FUN_68025408(iStack_27c,&uStack_2d8,&uStack_2dc,&iStack_2d4,iVar30), iVar20 = iStack_2d4,
         0 < iStack_2d4)) {
        iVar29 = 0;
        do {
          while( true ) {
            if (pcRam805918ec != (code *)0x0) {
              (*pcRam805918ec)((iVar28 * 100) / iVar25);
            }
            thunk_EXT_FUN_0000f4a8(&uStack_320,iVar29 * 0x172 + -0x7d018ce6);
            iVar21 = FUN_6802bd70();
            if (iVar21 == 0) break;
            iVar29 = iVar29 + 1;
            iVar28 = iVar28 + 1;
            if (iVar29 == iVar20) goto LAB_67ffe762;
          }
          iVar21 = thunk_EXT_FUN_0000f54c(&uStack_320,0x2f);
          iVar29 = iVar29 + 1;
                    /* "Prj:%d %d/%ld %s" */
          thunk_EXT_FUN_0000e680
                    (abStack_278 + 0x40,s_Prj__d__d__ld__s_67ffe870,iVar30 + 1,iVar29,iVar20,
                     iVar21 + 1);
          FUN_6808aa28(&DAT_82e46610,abStack_278 + 0x40);
          iVar21 = FUN_680a4720(&uStack_320,0);
          if (iVar21 < 0) {
LAB_67ffe808:
            FUN_680a4698();
            goto LAB_67ffe80c;
          }
          iVar26 = FUN_68096bf0(iVar21,auStack_348);
          if (iVar26 < 0) {
LAB_67ffe802:
            FUN_680a4698(iVar21);
            goto LAB_67ffe808;
          }
          uStack_324 = uStack_340;
          if (0x7fffffff < iStack_3b8 + uStack_340 + 0x58) {
            uStack_2e0 = (uStack_2e0 >> 1 & 0x5555) + (uStack_2e0 & 0x5555) * 2;
            iVar26 = FUN_680a3478(iStack_3b0,&uStack_2e0,2);
            if (iVar26 == 2) {
              uStack_2c4 = 0xaba7bab1;
              uStack_2c8 = 0xbcadbeb1;
              uStack_2cc = 0xa6acbbb1;
              uStack_2d0 = 0xbeb3b0ad;
              iVar26 = FUN_680a3478(iStack_3b0,&uStack_2d0,0x10);
              if (iVar26 == 0x10) {
                FUN_680a4698(iStack_3b0);
                    /* "%s/BKUP%02d.bin" */
                uStack_2e0 = 0;
                thunk_EXT_FUN_0000e680(0x80cfd354,s__s_BKUP_02d_bin_8023d138,auStack_2bc);
                iStack_3b0 = FUN_6809f780(0x80cfd354,0);
                if (-1 < iStack_3b0) {
                  iStack_3b8 = 0;
                  goto LAB_67ffe340;
                }
              }
            }
            goto LAB_67ffe802;
          }
LAB_67ffe340:
          uStack_324 = (uStack_324 >> 1 & 0x55555555) + (uStack_324 & 0x55555555) * 2;
          iVar26 = FUN_680a3478(iStack_3b0,&uStack_324,4);
          if (iVar26 != 4) goto LAB_67ffe802;
          thunk_EXT_FUN_0000f4a8(abStack_278,auStack_31f);
          uVar27 = 0xffffffff;
LAB_67ffe374:
          uVar24 = uVar27 + 1;
          bVar32 = 0x3f < uVar24;
          if ((bVar32) || (abStack_278[uVar27 + 1] == 0)) {
joined_r0x67ffe3cc:
            if (!bVar32) goto LAB_67ffe3d6;
            goto LAB_67ffe3e0;
          }
          bVar32 = uVar24 < 0x3f;
          if ((bVar32) && (abStack_278[uVar27 + 2] != 0)) {
            bVar32 = 0x3d < uVar24;
            if ((bVar32) || (abStack_278[uVar27 + 3] == 0)) {
              uVar24 = uVar27 + 3;
              goto joined_r0x67ffe3cc;
            }
            bVar32 = uVar24 < 0x3d;
            uVar24 = uVar27 + 4;
            if ((!bVar32) ||
               (iVar26 = uVar27 + 4, uVar24 = uVar27 + 4, uVar27 = uVar27 + 4,
               abStack_278[iVar26] == 0)) goto LAB_67ffe3d2;
            goto LAB_67ffe374;
          }
          uVar24 = uVar27 + 2;
LAB_67ffe3d2:
          if (bVar32) {
LAB_67ffe3d6:
            thunk_EXT_FUN_0000f85a(abStack_278 + uVar24,0x40 - uVar24);
          }
LAB_67ffe3e0:
          uStack_2de = 0;
          iVar26 = 0;
          do {
            bVar17 = abStack_278[iVar26];
            bVar3 = abStack_278[iVar26 + 1];
            bVar4 = abStack_278[iVar26 + 3];
            bVar15 = abStack_278[iVar26 + 4];
            bVar5 = abStack_278[iVar26 + 2];
            bVar16 = abStack_278[iVar26 + 5];
            abStack_278[iVar26 + 2] = bVar5 >> 1 & 0x55 | (bVar5 & 0x55) << 1;
            bVar6 = abStack_278[iVar26 + 6];
            abStack_278[iVar26] = bVar17 >> 1 & 0x55 | (bVar17 & 0x55) << 1;
            bVar18 = abStack_278[iVar26 + 7];
            bVar7 = abStack_278[iVar26 + 8];
            bVar8 = abStack_278[iVar26 + 9];
            abStack_278[iVar26 + 1] = bVar3 >> 1 & 0x55 | (bVar3 & 0x55) << 1;
            abStack_278[iVar26 + 6] = bVar6 >> 1 & 0x55 | (bVar6 & 0x55) << 1;
            bVar9 = abStack_278[iVar26 + 10];
            abStack_278[iVar26 + 8] = bVar7 >> 1 & 0x55 | (bVar7 & 0x55) << 1;
            abStack_278[iVar26 + 9] = bVar8 >> 1 & 0x55 | (bVar8 & 0x55) << 1;
            bVar10 = abStack_278[iVar26 + 0xb];
            abStack_278[iVar26 + 3] = bVar4 >> 1 & 0x55 | (bVar4 & 0x55) << 1;
            abStack_278[iVar26 + 4] = bVar15 >> 1 & 0x55 | (bVar15 & 0x55) << 1;
            bVar11 = abStack_278[iVar26 + 0xc];
            abStack_278[iVar26 + 10] = bVar9 >> 1 & 0x55 | (bVar9 & 0x55) << 1;
            bVar12 = abStack_278[iVar26 + 0xd];
            uVar27 = (uint)bVar12;
            abStack_278[iVar26 + 0xb] = bVar10 >> 1 & 0x55 | (bVar10 & 0x55) << 1;
            bVar13 = abStack_278[iVar26 + 0xe];
            abStack_278[iVar26 + 0xc] = bVar11 >> 1 & 0x55 | (bVar11 & 0x55) << 1;
            bVar14 = abStack_278[iVar26 + 0xf];
            abStack_278[iVar26 + 0xd] = bVar12 >> 1 & 0x55 | (byte)((uVar27 & 0x55) << 1);
            abStack_278[iVar26 + 7] = bVar18 >> 1 & 0x55 | (bVar18 & 0x55) << 1;
            iVar22 = iVar26 + 0x10;
            abStack_278[iVar26 + 0xe] = bVar13 >> 1 & 0x55 | (bVar13 & 0x55) << 1;
            uStack_2de = (short)(char)bVar14 +
                         (short)(char)bVar13 +
                         (short)(char)bVar12 +
                         (short)(char)bVar11 +
                         (short)(char)bVar10 +
                         (short)(char)bVar9 +
                         (short)(char)bVar8 +
                         (short)(char)bVar7 +
                         (short)(char)bVar18 +
                         (short)(char)bVar6 +
                         (short)(char)bVar16 +
                         (short)(char)bVar15 +
                         (short)(char)bVar4 +
                         (short)(char)bVar5 + (short)(char)bVar3 + (short)(char)bVar17 + uStack_2de;
            abStack_278[iVar26 + 5] = bVar16 >> 1 & 0x55 | (bVar16 & 0x55) << 1;
            abStack_278[iVar26 + 0xf] = bVar14 >> 1 & 0x55 | (bVar14 & 0x55) << 1;
            iVar26 = iVar22;
          } while (iVar22 != 0x40);
          iVar26 = FUN_680a3478(iStack_3b0,abStack_278,0x40);
          if (iVar26 != 0x40) goto LAB_67ffe802;
          iStack_3b8 = iStack_3b8 + 0x44;
          uStack_324 = uStack_340;
          iVar26 = FUN_680a4708(iVar21,0x80d09280,0x10000);
          while (0 < iVar26) {
            if (uStack_324 == 0) {
              uVar27 = 0;
            }
            else {
              uVar24 = uStack_324 - 1;
              if (0xfffe < uVar24) {
                uVar24 = 0xffff;
              }
              uVar31 = uVar24 + 1;
              if (uVar24 < 3) {
                uVar24 = 0;
              }
              else {
                iVar26 = -4;
                do {
                  iVar22 = iVar26;
                  bVar3 = *(byte *)(iVar22 + -0x7f2f6d7c);
                  bVar4 = *(byte *)(iVar22 + -0x7f2f6d7b);
                  bVar5 = *(byte *)(iVar22 + -0x7f2f6d7a);
                  bVar6 = *(byte *)(iVar22 + -0x7f2f6d79);
                  *(byte *)(iVar22 + -0x7f2f6d7c) = bVar3 >> 1 & 0x55 | (bVar3 & 0x55) << 1;
                  *(byte *)(iVar22 + -0x7f2f6d7b) = bVar4 >> 1 & 0x55 | (bVar4 & 0x55) << 1;
                  *(byte *)(iVar22 + -0x7f2f6d7a) = bVar5 >> 1 & 0x55 | (bVar5 & 0x55) << 1;
                  uStack_2de = (short)(char)bVar6 +
                               (short)(char)bVar5 +
                               (short)(char)bVar4 + (short)(char)bVar3 + uStack_2de;
                  *(byte *)(iVar22 + -0x7f2f6d79) = bVar6 >> 1 & 0x55 | (bVar6 & 0x55) << 1;
                  iVar26 = iVar22 + 4;
                } while ((iVar22 + 4) - (uVar31 & 0xfffffffc) != -4);
                uVar24 = iVar22 + 8;
                uVar27 = uVar24;
              }
              if ((uVar31 & 3) != 0) {
                bVar3 = *(byte *)(uVar24 + 0x80d09280);
                uVar27 = uVar24 + 1;
                uStack_2de = (short)(char)bVar3 + uStack_2de;
                *(byte *)(uVar24 + 0x80d09280) = bVar3 >> 1 & 0x55 | (bVar3 & 0x55) << 1;
                if ((uVar31 & 3) != 1) {
                  bVar3 = *(byte *)(uVar24 + 0x80d09281);
                  uStack_2de = (short)(char)bVar3 + uStack_2de;
                  *(byte *)(uVar24 + 0x80d09281) = bVar3 >> 1 & 0x55 | (bVar3 & 0x55) << 1;
                  uVar27 = uVar24 + 2;
                  if ((uVar31 & 3) != 2) {
                    bVar3 = *(byte *)(uVar24 + 0x80d09282);
                    uStack_2de = (short)(char)bVar3 + uStack_2de;
                    *(byte *)(uVar24 + 0x80d09282) = bVar3 >> 1 & 0x55 | (bVar3 & 0x55) << 1;
                    uVar27 = uVar24 + 3;
                  }
                }
              }
            }
            uVar24 = FUN_680a3478(iStack_3b0,0x80d09280,uVar27);
            if (uVar24 != uVar27) goto LAB_67ffe802;
            uStack_324 = uStack_324 - 0x10000;
            iStack_3b8 = iStack_3b8 + uVar27;
            iVar26 = FUN_680a4708(iVar21,0x80d09280,0x10000);
          }
          uStack_2e0 = uStack_2e0 + uStack_2de;
          uStack_2de = (uStack_2de >> 1 & 0x5555) + (uStack_2de & 0x5555) * 2;
          iVar26 = FUN_680a3478(iStack_3b0,&uStack_2de,2);
          if (iVar26 != 2) goto LAB_67ffe802;
          iStack_3b8 = iStack_3b8 + 2;
          FUN_680a4698(iVar21);
          iVar28 = iVar28 + 1;
        } while (iVar29 != iVar20);
      }
LAB_67ffe762:
      iVar30 = iVar30 + 1;
    } while (iVar30 != 0x10);
    uStack_2e0 = (uStack_2e0 >> 1 & 0x5555) + (uStack_2e0 & 0x5555) * 2;
    iVar25 = FUN_680a3478(iStack_3b0,&uStack_2e0,2);
    uStack_2d0 = 0xbeb3b0ad;
    uStack_2cc = 0xa6acbbb1;
    uStack_2c8 = 0xbcadbeb1;
    uStack_2c4 = 0xdfbbb1ba;
    iVar28 = FUN_680a3478(iStack_3b0,&uStack_2d0,0x10);
    if (iVar28 == 0x10) {
      FUN_680a4698(iStack_3b0);
      if (iVar25 == 2) goto LAB_67ffe826;
    }
    else {
LAB_67ffe80c:
      FUN_680a4698(iStack_3b0);
    }
    FUN_68158a30(0x82dfd2f8,auStack_2bc,0);
  }
  iVar19 = -1;
LAB_67ffe826:
  if (pcRam805918ec == (code *)0x0) {
    return iVar19;
  }
  (*pcRam805918ec)(100);
  return iVar19;
}

