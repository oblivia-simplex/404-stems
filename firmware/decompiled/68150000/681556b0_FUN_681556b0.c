// FUN_681556b0 @ 0x681556b0 (3958 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681556b0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  short sVar12;
  undefined2 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 uVar24;
  int iVar23;
  uint uVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  undefined1 uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined1 uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 uVar37;
  undefined1 auStack_124 [256];
  
  iVar14 = FUN_68158920(param_1,*param_2,param_2[1]);
  if (iVar14 < 0) {
    return 0xffffffff;
  }
  uVar15 = FUN_6809be80(*param_2,param_2[1]);
  iVar16 = prj_get_current(0x66,uVar15);
  iVar14 = (int)*(short *)(param_1 + 0x230);
  if (iVar14 < 3) {
    iVar30 = (iVar14 + -1) / 2;
  }
  else {
    iVar34 = 0;
    do {
      iVar14 = FUN_68156788(param_1,iVar14,iVar34);
      if (iVar14 < 0) goto LAB_681563b2;
      iVar14 = (int)*(short *)(param_1 + 0x230);
      iVar34 = iVar34 + 1;
      iVar30 = (iVar14 + -1) / 2;
    } while (iVar34 < iVar30);
  }
  if (iVar30 < iVar16) {
    iVar34 = -1;
LAB_681558fa:
    iVar31 = (iVar30 * 0x5f) / iVar16;
    if (iVar31 != iVar34) {
      FUN_680a4618(&DAT_82e46610,iVar14,iVar31,iVar31 >> 0x1f);
      iVar34 = iVar31;
    }
    if (DAT_82dfcca0 == '\0') {
      iVar31 = *(int *)(param_1 + 0x10);
      iVar14 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
      if (1 < iVar31) {
        if (iVar14 == 0) goto LAB_681563b2;
        iVar31 = iVar30 * 2 * *(int *)(iVar14 + 0xc) + 0x200;
        iVar14 = FUN_6809eac0(&DAT_82f5c760,iVar14,iVar31);
        if (iVar14 == 0) goto LAB_681563b2;
        uVar11 = thunk_EXT_FUN_0001ba9a(iVar14 + (iVar31 - *(int *)(iVar14 + 4)) + 0x20);
        iVar14 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
        if (iVar14 == 0) goto LAB_681563b2;
        iVar31 = iVar30 * 2 * *(int *)(iVar14 + 0xc);
        if (*(int *)(iVar14 + 0xc) != 1) {
          iVar31 = iVar31 + 2;
        }
        iVar14 = FUN_6809eac0(&DAT_82f5c760,iVar14,iVar31 + 0x200);
        if (iVar14 == 0) goto LAB_681563b2;
        uVar13 = thunk_EXT_FUN_0001ba9a(iVar14 + ((iVar31 + 0x200) - *(int *)(iVar14 + 4)) + 0x20);
        iVar14 = *(int *)(param_1 + 0x24c);
        *(undefined2 *)(param_1 + 0x244) = uVar11;
        *(undefined2 *)(iVar14 + *(short *)(param_1 + 0x250) * 2) = uVar11;
        uVar32 = (uint)*(ushort *)(param_1 + 0x230);
        sVar12 = *(short *)(param_1 + 0x250) + 1;
        iVar31 = (int)*(short *)(param_1 + 0x248);
        if (iVar31 <= sVar12) {
          sVar12 = 0;
        }
        *(short *)(param_1 + 0x250) = sVar12;
        if ((short)*(ushort *)(param_1 + 0x230) < 1) {
          uVar10 = 0;
          uVar24 = 0;
        }
        else {
          if (uVar32 < 2) {
            uVar32 = 1;
          }
          iVar18 = *(int *)(param_1 + 0x238);
          if (uVar32 - 1 < 3) {
            uVar25 = 0;
            iVar23 = 0;
          }
          else {
            iVar22 = *(int *)(param_1 + 0x254);
            iVar21 = *(int *)(param_1 + 600);
            uVar25 = 0;
            iVar20 = -2;
            iVar23 = 0;
            iVar35 = -iVar21;
            do {
              sVar8 = sVar12 + (short)uVar25;
              iVar19 = iVar31;
              if (sVar8 < iVar31) {
                iVar19 = 0;
              }
              sVar9 = *(short *)(iVar20 + iVar18 + 2);
              sVar5 = *(short *)(iVar14 + (sVar8 - iVar19) * 2);
              iVar19 = iVar35;
              if (-1 < (int)sVar9 * (int)sVar5) {
                iVar19 = iVar21;
              }
              iVar26 = iVar31;
              if ((short)(sVar8 + 1) < iVar31) {
                iVar26 = 0;
              }
              iVar27 = iVar18 + uVar25 * 2;
              sVar6 = *(short *)(iVar14 + ((short)(sVar8 + 1) - iVar26) * 2);
              sVar2 = *(short *)(iVar27 + 2);
              iVar26 = iVar35;
              if (-1 < (int)sVar2 * (int)sVar6) {
                iVar26 = iVar21;
              }
              iVar36 = iVar31;
              if ((short)(sVar8 + 2) < iVar31) {
                iVar36 = 0;
              }
              sVar3 = *(short *)(iVar27 + 4);
              sVar7 = *(short *)(iVar14 + ((short)(sVar8 + 2) - iVar36) * 2);
              iVar27 = iVar35;
              if (-1 < (int)sVar3 * (int)sVar7) {
                iVar27 = iVar21;
              }
              iVar36 = iVar31;
              if ((short)(sVar8 + 3) < iVar31) {
                iVar36 = 0;
              }
              sVar4 = *(short *)(iVar20 + iVar18 + 8);
              sVar8 = *(short *)(iVar14 + ((short)(sVar8 + 3) - iVar36) * 2);
              uVar25 = uVar25 + 4;
              iVar36 = iVar35;
              if (-1 < (int)sVar4 * (int)sVar8) {
                iVar36 = iVar21;
              }
              iVar23 = ((int)sVar4 * (int)sVar8 + iVar36) / iVar22 +
                       ((int)sVar3 * (int)sVar7 + iVar27) / iVar22 +
                       ((int)sVar9 * (int)sVar5 + iVar19) / iVar22 + iVar23 +
                       ((int)sVar2 * (int)sVar6 + iVar26) / iVar22;
              iVar20 = iVar20 + 8;
            } while ((uVar32 & 0xfffffffc) != uVar25);
          }
          uVar32 = uVar32 & 3;
          if (uVar32 != 0) {
            iVar22 = (int)(short)(sVar12 + (short)uVar25);
            iVar35 = iVar31;
            if (iVar22 < iVar31) {
              iVar35 = 0;
            }
            iVar21 = *(int *)(param_1 + 600);
            sVar8 = *(short *)(iVar18 + uVar25 * 2);
            sVar9 = *(short *)(iVar14 + (iVar22 - iVar35) * 2);
            if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
              iVar21 = -iVar21;
            }
            iVar23 = iVar23 + ((int)sVar8 * (int)sVar9 + iVar21) / *(int *)(param_1 + 0x254);
            if (uVar32 != 1) {
              iVar22 = (int)(short)(sVar12 + (short)(uVar25 + 1));
              iVar35 = iVar31;
              if (iVar22 < iVar31) {
                iVar35 = 0;
              }
              sVar8 = *(short *)(iVar18 + (uVar25 + 1) * 2);
              iVar21 = *(int *)(param_1 + 600);
              sVar9 = *(short *)(iVar14 + (iVar22 - iVar35) * 2);
              if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                iVar21 = -iVar21;
              }
              iVar23 = iVar23 + ((int)sVar8 * (int)sVar9 + iVar21) / *(int *)(param_1 + 0x254);
              if (uVar32 != 2) {
                iVar35 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                if (iVar35 < iVar31) {
                  iVar31 = 0;
                }
                sVar12 = *(short *)(iVar18 + (uVar25 + 2) * 2);
                iVar18 = *(int *)(param_1 + 600);
                sVar8 = *(short *)(iVar14 + (iVar35 - iVar31) * 2);
                if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                  iVar18 = -iVar18;
                }
                iVar23 = iVar23 + ((int)sVar12 * (int)sVar8 + iVar18) / *(int *)(param_1 + 0x254);
              }
            }
          }
          if (iVar23 < 0x8000) {
            if (iVar23 < -0x7fff) {
              iVar23 = -0x8000;
            }
            uVar24 = (undefined1)((uint)iVar23 >> 8);
          }
          else {
            uVar24 = 0x7f;
            iVar23 = 0xff;
          }
          uVar10 = (undefined1)iVar23;
        }
        uVar29 = 0;
        iVar31 = *(int *)(param_1 + 0x378);
        *(undefined2 *)(param_1 + 0x370) = uVar13;
        *(undefined2 *)(iVar31 + *(short *)(param_1 + 0x37c) * 2) = uVar13;
        iVar14 = (int)*(short *)(param_1 + 0x374);
        sVar12 = *(short *)(param_1 + 0x37c) + 1;
        if (iVar14 <= sVar12) {
          sVar12 = 0;
        }
        *(short *)(param_1 + 0x37c) = sVar12;
        if ((short)*(ushort *)(param_1 + 0x35c) < 1) {
          uVar33 = 0;
        }
        else {
          uVar32 = (uint)*(ushort *)(param_1 + 0x35c);
          if (uVar32 < 2) {
            uVar32 = 1;
          }
          iVar18 = *(int *)(param_1 + 0x364);
          if (uVar32 - 1 < 3) {
            uVar25 = 0;
            iVar35 = 0;
          }
          else {
            iVar21 = *(int *)(param_1 + 0x380);
            iVar20 = *(int *)(param_1 + 900);
            uVar25 = 0;
            iVar23 = -2;
            iVar35 = 0;
            iVar22 = -iVar20;
            do {
              sVar8 = sVar12 + (short)uVar25;
              iVar19 = iVar14;
              if (sVar8 < iVar14) {
                iVar19 = 0;
              }
              sVar5 = *(short *)(iVar31 + (sVar8 - iVar19) * 2);
              sVar9 = *(short *)(iVar23 + iVar18 + 2);
              iVar26 = iVar18 + uVar25 * 2;
              iVar19 = iVar22;
              if (-1 < (int)sVar5 * (int)sVar9) {
                iVar19 = iVar20;
              }
              iVar27 = iVar14;
              if ((short)(sVar8 + 1) < iVar14) {
                iVar27 = 0;
              }
              sVar2 = *(short *)(iVar26 + 2);
              sVar6 = *(short *)(iVar31 + ((short)(sVar8 + 1) - iVar27) * 2);
              iVar27 = iVar22;
              if (-1 < (int)sVar2 * (int)sVar6) {
                iVar27 = iVar20;
              }
              iVar36 = iVar14;
              if ((short)(sVar8 + 2) < iVar14) {
                iVar36 = 0;
              }
              sVar3 = *(short *)(iVar26 + 4);
              sVar7 = *(short *)(iVar31 + ((short)(sVar8 + 2) - iVar36) * 2);
              iVar26 = iVar22;
              if (-1 < (int)sVar3 * (int)sVar7) {
                iVar26 = iVar20;
              }
              iVar36 = iVar14;
              if ((short)(sVar8 + 3) < iVar14) {
                iVar36 = 0;
              }
              sVar4 = *(short *)(iVar23 + iVar18 + 8);
              sVar8 = *(short *)(iVar31 + ((short)(sVar8 + 3) - iVar36) * 2);
              iVar36 = iVar22;
              if (-1 < (int)sVar4 * (int)sVar8) {
                iVar36 = iVar20;
              }
              uVar25 = uVar25 + 4;
              iVar35 = ((int)sVar4 * (int)sVar8 + iVar36) / iVar21 +
                       ((int)sVar2 * (int)sVar6 + iVar27) / iVar21 +
                       ((int)sVar9 * (int)sVar5 + iVar19) / iVar21 + iVar35 +
                       ((int)sVar3 * (int)sVar7 + iVar26) / iVar21;
              iVar23 = iVar23 + 8;
            } while ((uVar32 & 0xfffffffc) != uVar25);
          }
          uVar32 = uVar32 & 3;
          if (uVar32 != 0) {
            iVar21 = (int)(short)(sVar12 + (short)uVar25);
            iVar22 = iVar14;
            if (iVar21 < iVar14) {
              iVar22 = 0;
            }
            iVar20 = *(int *)(param_1 + 900);
            sVar8 = *(short *)(iVar18 + uVar25 * 2);
            sVar9 = *(short *)(iVar31 + (iVar21 - iVar22) * 2);
            if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
              iVar20 = -iVar20;
            }
            iVar35 = ((int)sVar8 * (int)sVar9 + iVar20) / *(int *)(param_1 + 0x380) + iVar35;
            if (uVar32 != 1) {
              iVar21 = (int)(short)(sVar12 + (short)(uVar25 + 1));
              iVar22 = iVar14;
              if (iVar21 < iVar14) {
                iVar22 = 0;
              }
              sVar8 = *(short *)(iVar18 + (uVar25 + 1) * 2);
              iVar20 = *(int *)(param_1 + 900);
              sVar9 = *(short *)(iVar31 + (iVar21 - iVar22) * 2);
              if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                iVar20 = -iVar20;
              }
              iVar35 = iVar35 + ((int)sVar8 * (int)sVar9 + iVar20) / *(int *)(param_1 + 0x380);
              if (uVar32 != 2) {
                iVar22 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                if (iVar22 < iVar14) {
                  iVar14 = 0;
                }
                sVar12 = *(short *)(iVar18 + (uVar25 + 2) * 2);
                iVar18 = *(int *)(param_1 + 900);
                sVar8 = *(short *)(iVar31 + (iVar22 - iVar14) * 2);
                if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                  iVar18 = -iVar18;
                }
                iVar35 = ((int)sVar12 * (int)sVar8 + iVar18) / *(int *)(param_1 + 0x380) + iVar35;
              }
            }
          }
          if (iVar35 < 0x8000) {
            if (iVar35 < -0x7fff) {
              iVar35 = 0x8000;
            }
            uVar33 = (undefined1)((uint)iVar35 >> 8);
          }
          else {
            uVar33 = 0x7f;
            iVar35 = 0xff;
          }
          uVar29 = (undefined1)iVar35;
        }
        if (_DAT_82fdcf00 < 0) goto LAB_681563b2;
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar24;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar14 != 0x8000) goto LAB_681563aa;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar14 != 0x8000) goto LAB_681563aa;
        }
        if (_DAT_82fdcf00 < 0) goto LAB_681563b2;
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar33;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar14 != 0x8000) goto LAB_681563aa;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar29;
LAB_681562b0:
        iVar14 = 0x7ffe;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          uVar37 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          iVar14 = (int)((ulonglong)uVar37 >> 0x20);
          if ((int)uVar37 != 0x8000) goto LAB_681563aa;
        }
        iVar30 = iVar30 + 1;
        if (iVar30 == iVar16) goto LAB_68156494;
        goto LAB_681558fa;
      }
      if (iVar14 != 0) {
        iVar31 = iVar30 * *(int *)(iVar14 + 0xc) * 2 + 0x200;
        iVar14 = FUN_6809eac0(&DAT_82f5c760,iVar14,iVar31);
        if (iVar14 == 0) goto LAB_681562f0;
        uVar11 = thunk_EXT_FUN_0001ba9a(iVar14 + (iVar31 - *(int *)(iVar14 + 4)) + 0x20);
        iVar14 = *(int *)(param_1 + 0x24c);
        *(undefined2 *)(param_1 + 0x244) = uVar11;
        uVar24 = 0;
        *(undefined2 *)(iVar14 + *(short *)(param_1 + 0x250) * 2) = uVar11;
        iVar31 = (int)*(short *)(param_1 + 0x248);
        sVar12 = *(short *)(param_1 + 0x250) + 1;
        uVar32 = (uint)*(ushort *)(param_1 + 0x230);
        if (iVar31 <= sVar12) {
          sVar12 = 0;
        }
        *(short *)(param_1 + 0x250) = sVar12;
        if ((short)*(ushort *)(param_1 + 0x230) < 1) {
          uVar10 = 0;
        }
        else {
          if (uVar32 < 2) {
            uVar32 = 1;
          }
          iVar18 = *(int *)(param_1 + 0x238);
          if (uVar32 - 1 < 3) {
            uVar25 = 0;
            iVar35 = 0;
          }
          else {
            iVar21 = *(int *)(param_1 + 0x254);
            iVar20 = *(int *)(param_1 + 600);
            uVar25 = 0;
            iVar23 = -2;
            iVar35 = 0;
            iVar22 = -iVar20;
            do {
              sVar8 = sVar12 + (short)uVar25;
              iVar19 = iVar31;
              if (sVar8 < iVar31) {
                iVar19 = 0;
              }
              sVar5 = *(short *)(iVar14 + (sVar8 - iVar19) * 2);
              sVar9 = *(short *)(iVar18 + iVar23 + 2);
              iVar19 = iVar22;
              if (-1 < (int)sVar5 * (int)sVar9) {
                iVar19 = iVar20;
              }
              iVar26 = iVar31;
              if ((short)(sVar8 + 1) < iVar31) {
                iVar26 = 0;
              }
              iVar27 = iVar18 + uVar25 * 2;
              sVar6 = *(short *)(iVar14 + ((short)(sVar8 + 1) - iVar26) * 2);
              sVar2 = *(short *)(iVar27 + 2);
              iVar26 = iVar22;
              if (-1 < (int)sVar6 * (int)sVar2) {
                iVar26 = iVar20;
              }
              iVar36 = iVar31;
              if ((short)(sVar8 + 2) < iVar31) {
                iVar36 = 0;
              }
              sVar3 = *(short *)(iVar27 + 4);
              sVar7 = *(short *)(iVar14 + ((short)(sVar8 + 2) - iVar36) * 2);
              iVar27 = iVar22;
              if (-1 < (int)sVar3 * (int)sVar7) {
                iVar27 = iVar20;
              }
              iVar36 = iVar31;
              if ((short)(sVar8 + 3) < iVar31) {
                iVar36 = 0;
              }
              sVar4 = *(short *)(iVar18 + iVar23 + 8);
              sVar8 = *(short *)(iVar14 + ((short)(sVar8 + 3) - iVar36) * 2);
              uVar25 = uVar25 + 4;
              iVar36 = iVar22;
              if (-1 < (int)sVar4 * (int)sVar8) {
                iVar36 = iVar20;
              }
              iVar23 = iVar23 + 8;
              iVar35 = ((int)sVar4 * (int)sVar8 + iVar36) / iVar21 +
                       ((int)sVar2 * (int)sVar6 + iVar26) / iVar21 +
                       ((int)sVar9 * (int)sVar5 + iVar19) / iVar21 + iVar35 +
                       ((int)sVar3 * (int)sVar7 + iVar27) / iVar21;
            } while ((uVar32 & 0xfffffffc) != uVar25);
          }
          uVar32 = uVar32 & 3;
          if (uVar32 != 0) {
            iVar21 = (int)(short)(sVar12 + (short)uVar25);
            iVar22 = iVar31;
            if (iVar21 < iVar31) {
              iVar22 = 0;
            }
            sVar8 = *(short *)(iVar18 + uVar25 * 2);
            iVar20 = *(int *)(param_1 + 600);
            sVar9 = *(short *)(iVar14 + (iVar21 - iVar22) * 2);
            if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
              iVar20 = -iVar20;
            }
            iVar35 = iVar35 + ((int)sVar8 * (int)sVar9 + iVar20) / *(int *)(param_1 + 0x254);
            if (uVar32 != 1) {
              iVar21 = (int)(short)(sVar12 + (short)(uVar25 + 1));
              iVar22 = iVar31;
              if (iVar21 < iVar31) {
                iVar22 = 0;
              }
              iVar20 = *(int *)(param_1 + 600);
              sVar8 = *(short *)(iVar14 + (iVar21 - iVar22) * 2);
              sVar9 = *(short *)(iVar18 + (uVar25 + 1) * 2);
              if (0x7fffffff < (uint)((int)sVar9 * (int)sVar8)) {
                iVar20 = -iVar20;
              }
              iVar35 = ((int)sVar9 * (int)sVar8 + iVar20) / *(int *)(param_1 + 0x254) + iVar35;
              if (uVar32 != 2) {
                iVar22 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                if (iVar22 < iVar31) {
                  iVar31 = 0;
                }
                iVar21 = *(int *)(param_1 + 600);
                sVar12 = *(short *)(iVar18 + (uVar25 + 2) * 2);
                sVar8 = *(short *)(iVar14 + (iVar22 - iVar31) * 2);
                if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                  iVar21 = -iVar21;
                }
                iVar35 = iVar35 + ((int)sVar12 * (int)sVar8 + iVar21) / *(int *)(param_1 + 0x254);
              }
            }
          }
          if (iVar35 < 0x8000) {
            if (iVar35 < -0x7fff) {
              iVar35 = 0x8000;
            }
            uVar10 = (undefined1)((uint)iVar35 >> 8);
          }
          else {
            uVar10 = 0x7f;
            iVar35 = 0xff;
          }
          uVar24 = (undefined1)iVar35;
        }
        if (-1 < _DAT_82fdcf00) {
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
          bVar1 = 0x7ffe < _DAT_82fdcf04;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
            _DAT_82fdcf04 = 0;
            iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar14 != 0x8000) goto LAB_681563aa;
          }
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar24;
          goto LAB_681562b0;
        }
        goto LAB_681563b2;
      }
    }
LAB_681562f0:
    if (-1 < _DAT_82f5c768) {
      FUN_680a4698();
      _DAT_82f5c768 = -1;
      _DAT_82f5c760 = 0xffffffff;
      _DAT_82f5c764 = 0xffffffff;
    }
    _DAT_82f5c780 = 0;
    _DAT_82f647a0 = 0;
    _DAT_82f647a4 = 0;
    _DAT_82f647a8 = 0;
    _DAT_82f6c7c0 = 0;
    _DAT_82f6c7c4 = 0;
    _DAT_82f6c7c8 = 0;
    _DAT_82f747e0 = 0;
    _DAT_82f5c784 = 0;
    _DAT_82f747e4 = 0;
    _DAT_82f747e8 = 0;
    _DAT_82f5c788 = 0;
    if (-1 < _DAT_82f7c808) {
      FUN_680a4698();
      _DAT_82f7c800 = 0xffffffff;
      _DAT_82f7c804 = 0xffffffff;
      _DAT_82f7c808 = -1;
    }
    _DAT_82f7c820 = 0;
    _DAT_82f84840 = 0;
    _DAT_82f7c824 = 0;
    _DAT_82f7c828 = 0;
    _DAT_82f84844 = 0;
    _DAT_82f84848 = 0;
    _DAT_82f8c860 = 0;
    _DAT_82f8c864 = 0;
    _DAT_82f8c868 = 0;
    _DAT_82f94880 = 0;
    _DAT_82f94884 = 0;
    _DAT_82f94888 = 0;
    goto LAB_681563aa;
  }
  iVar30 = iVar30 + 1;
  if (iVar14 <= iVar30) goto LAB_681564ac;
LAB_68155740:
  do {
    iVar34 = (int)*(short *)(param_1 + 0x248);
    iVar14 = (int)(short)(*(short *)(param_1 + 0x250) + (short)iVar30);
    if (*(int *)(param_1 + 0x10) < 2) {
      if (iVar14 < iVar34) {
        puVar17 = (undefined2 *)(*(int *)(param_1 + 0x24c) + iVar14 * 2);
      }
      else {
        puVar17 = (undefined2 *)(*(int *)(param_1 + 0x24c) + (iVar14 - iVar34) * 2);
      }
      if (_DAT_82fdcf00 < 0) goto LAB_681563b2;
      uVar24 = (undefined1)*puVar17;
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)*puVar17 >> 8);
    }
    else {
      if (iVar14 < iVar34) {
        puVar17 = (undefined2 *)(*(int *)(param_1 + 0x24c) + iVar14 * 2);
      }
      else {
        puVar17 = (undefined2 *)(*(int *)(param_1 + 0x24c) + (iVar14 - iVar34) * 2);
      }
      uVar11 = *puVar17;
      iVar14 = (int)(short)(*(short *)(param_1 + 0x37c) + (short)iVar30);
      if (iVar14 < *(short *)(param_1 + 0x374)) {
        iVar34 = *(int *)(param_1 + 0x378);
      }
      else {
        iVar34 = *(int *)(param_1 + 0x378);
        iVar14 = iVar14 - *(short *)(param_1 + 0x374);
      }
      if (_DAT_82fdcf00 < 0) goto LAB_681563b2;
      uVar13 = *(undefined2 *)(iVar34 + iVar14 * 2);
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar11 >> 8);
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar14 != 0x8000) goto LAB_681563aa;
      }
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar11;
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar14 != 0x8000) goto LAB_681563aa;
      }
      if (_DAT_82fdcf00 < 0) goto LAB_681563b2;
      uVar24 = (undefined1)uVar13;
      *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar13 >> 8);
    }
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar14 != 0x8000) goto LAB_681563aa;
    }
    *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar24;
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar14 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar14 != 0x8000) goto LAB_681563aa;
    }
    iVar30 = iVar30 + 1;
  } while (iVar30 < *(short *)(param_1 + 0x230));
LAB_681564ac:
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  _DAT_82f5c780 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  _DAT_82f5c788 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82f7c820 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f94888 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  smp_write(param_1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x10),
            *(int *)(param_1 + 0x10) * iVar16 * 2);
  FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
  FUN_680962d8(&DAT_82e46610,10);
  FUN_68095338(0x82e46658);
  FUN_6809e748(0x82dfd314,0xd,0);
  FUN_680963a0(&DAT_80591800,*(undefined4 *)(param_1 + 0xc));
  uVar28 = *(undefined4 *)(param_1 + 0xc);
  uVar15 = FUN_680a6c50();
  FUN_6809bb88(auStack_124,uVar28,0,uVar15);
  iVar14 = FUN_680a4798(auStack_124);
  if (iVar14 < 0) {
    return 0xffffffff;
  }
  iVar14 = thunk_FUN_67fd5b90(param_1 + 0x1c,auStack_124);
  if (iVar14 != -1) {
    FUN_68095768(&DAT_80591800,*(undefined4 *)(param_1 + 0xc));
    return 1;
  }
  return 0xffffffff;
LAB_68156494:
  iVar30 = (*(short *)(param_1 + 0x230) + -1) / 2 + 1;
  if (*(short *)(param_1 + 0x230) <= iVar30) goto LAB_681564ac;
  goto LAB_68155740;
LAB_681563aa:
  _DAT_82fdcf00 = -1;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
LAB_681563b2:
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  _DAT_82f5c780 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  _DAT_82f5c788 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82fdcf00 = 0xffffffff;
  _DAT_82f7c820 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94888 = 0;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
  FUN_680a4798(param_1 + 0x1c);
  return 0xffffffff;
}

