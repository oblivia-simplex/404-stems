// FUN_68154428 @ 0x68154428 (3542 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68154428(char *param_1,undefined4 *param_2)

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
  int iVar17;
  int iVar18;
  undefined2 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 uVar24;
  uint uVar25;
  undefined1 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  undefined1 uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined8 uVar38;
  undefined1 auStack_124 [256];
  
  iVar14 = FUN_68158920(param_1,*param_2,param_2[1]);
  if (-1 < iVar14) {
    uVar15 = FUN_6809be80(*param_2,param_2[1]);
    iVar14 = prj_get_current(0x66,uVar15);
    iVar20 = (int)*(short *)(param_1 + 0x488);
    if (iVar20 < 3) {
      iVar17 = (iVar20 + -1) - (iVar20 + -1 >> 0x1f);
    }
    else {
      iVar27 = 0;
      do {
        iVar20 = FUN_68156638(param_1,iVar20,iVar27);
        if (iVar20 < 0) {
          return 0xffffffff;
        }
        iVar20 = (int)*(short *)(param_1 + 0x488);
        iVar27 = iVar27 + 1;
        iVar16 = iVar20 + -1;
        iVar17 = iVar16 - (iVar16 >> 0x1f);
      } while (iVar27 < iVar16 / 2);
    }
    iVar17 = iVar17 >> 1;
    if (iVar17 < iVar14) {
      iVar27 = -1;
      do {
        iVar16 = (iVar17 * 0x5f) / iVar14;
        if (iVar16 != iVar27) {
          FUN_680a4618(&DAT_82e46610,iVar20,iVar16,iVar16 >> 0x1f);
          iVar27 = iVar16;
        }
        if (*param_1 != '\0') goto LAB_68154fc6;
        iVar16 = *(int *)(param_1 + 0x10);
        iVar20 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
        if (iVar16 < 2) {
          if (iVar20 == 0) goto LAB_68154fc6;
          iVar16 = iVar17 * *(int *)(iVar20 + 0xc) * 2 + 0x200;
          iVar20 = FUN_6809eac0(&DAT_82f5c760,iVar20,iVar16);
          if (iVar20 == 0) goto LAB_68154fc6;
          uVar11 = thunk_EXT_FUN_0001ba9a(iVar20 + (iVar16 - *(int *)(iVar20 + 4)) + 0x20);
          iVar16 = *(int *)(param_1 + 0x4a4);
          *(undefined2 *)(param_1 + 0x49c) = uVar11;
          iVar20 = 0;
          *(undefined2 *)(iVar16 + *(short *)(param_1 + 0x4a8) * 2) = uVar11;
          iVar22 = (int)*(short *)(param_1 + 0x4a0);
          sVar12 = *(short *)(param_1 + 0x4a8) + 1;
          uVar33 = (uint)*(ushort *)(param_1 + 0x488);
          if (iVar22 <= sVar12) {
            sVar12 = 0;
          }
          *(short *)(param_1 + 0x4a8) = sVar12;
          if ((short)*(ushort *)(param_1 + 0x488) < 1) {
            uVar10 = 0;
          }
          else {
            if (uVar33 < 2) {
              uVar33 = 1;
            }
            iVar37 = *(int *)(param_1 + 0x490);
            if (uVar33 - 1 < 3) {
              uVar25 = 0;
              iVar20 = 0;
            }
            else {
              iVar21 = *(int *)(param_1 + 0x4ac);
              iVar30 = *(int *)(param_1 + 0x4b0);
              uVar25 = 0;
              iVar35 = -2;
              iVar20 = 0;
              iVar23 = -iVar30;
              do {
                sVar8 = sVar12 + (short)uVar25;
                iVar18 = iVar22;
                if (sVar8 < iVar22) {
                  iVar18 = 0;
                }
                iVar34 = iVar37 + iVar35;
                sVar5 = *(short *)(iVar16 + (sVar8 - iVar18) * 2);
                sVar9 = *(short *)(iVar34 + 2);
                iVar18 = iVar23;
                if (-1 < (int)sVar5 * (int)sVar9) {
                  iVar18 = iVar30;
                }
                iVar28 = iVar22;
                if ((short)(sVar8 + 1) < iVar22) {
                  iVar28 = 0;
                }
                iVar35 = iVar35 + 8;
                iVar29 = iVar37 + uVar25 * 2;
                sVar6 = *(short *)(iVar16 + ((short)(sVar8 + 1) - iVar28) * 2);
                sVar2 = *(short *)(iVar29 + 2);
                iVar28 = iVar23;
                if (-1 < (int)sVar2 * (int)sVar6) {
                  iVar28 = iVar30;
                }
                iVar36 = iVar22;
                if ((short)(sVar8 + 2) < iVar22) {
                  iVar36 = 0;
                }
                sVar3 = *(short *)(iVar29 + 4);
                sVar7 = *(short *)(iVar16 + ((short)(sVar8 + 2) - iVar36) * 2);
                iVar29 = iVar23;
                if (-1 < (int)sVar3 * (int)sVar7) {
                  iVar29 = iVar30;
                }
                iVar36 = iVar22;
                if ((short)(sVar8 + 3) < iVar22) {
                  iVar36 = 0;
                }
                sVar4 = *(short *)(iVar34 + 8);
                sVar8 = *(short *)(iVar16 + ((short)(sVar8 + 3) - iVar36) * 2);
                iVar34 = iVar23;
                if (-1 < (int)sVar4 * (int)sVar8) {
                  iVar34 = iVar30;
                }
                uVar25 = uVar25 + 4;
                iVar20 = ((int)sVar4 * (int)sVar8 + iVar34) / iVar21 +
                         ((int)sVar2 * (int)sVar6 + iVar28) / iVar21 +
                         ((int)sVar9 * (int)sVar5 + iVar18) / iVar21 + iVar20 +
                         ((int)sVar3 * (int)sVar7 + iVar29) / iVar21;
              } while ((uVar33 & 0xfffffffc) != uVar25);
            }
            uVar33 = uVar33 & 3;
            if (uVar33 != 0) {
              iVar21 = (int)(short)(sVar12 + (short)uVar25);
              iVar23 = iVar22;
              if (iVar21 < iVar22) {
                iVar23 = 0;
              }
              iVar30 = *(int *)(param_1 + 0x4b0);
              sVar8 = *(short *)(iVar37 + uVar25 * 2);
              sVar9 = *(short *)(iVar16 + (iVar21 - iVar23) * 2);
              if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                iVar30 = -iVar30;
              }
              iVar20 = ((int)sVar8 * (int)sVar9 + iVar30) / *(int *)(param_1 + 0x4ac) + iVar20;
              if (uVar33 != 1) {
                iVar21 = (int)(short)(sVar12 + (short)(uVar25 + 1));
                iVar23 = iVar22;
                if (iVar21 < iVar22) {
                  iVar23 = 0;
                }
                sVar8 = *(short *)(iVar37 + (uVar25 + 1) * 2);
                iVar30 = *(int *)(param_1 + 0x4b0);
                sVar9 = *(short *)(iVar16 + (iVar21 - iVar23) * 2);
                if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                  iVar30 = -iVar30;
                }
                iVar20 = iVar20 + ((int)sVar8 * (int)sVar9 + iVar30) / *(int *)(param_1 + 0x4ac);
                if (uVar33 != 2) {
                  iVar23 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                  if (iVar23 < iVar22) {
                    iVar22 = 0;
                  }
                  sVar12 = *(short *)(iVar37 + (uVar25 + 2) * 2);
                  iVar37 = *(int *)(param_1 + 0x4b0);
                  sVar8 = *(short *)(iVar16 + (iVar23 - iVar22) * 2);
                  if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                    iVar37 = -iVar37;
                  }
                  iVar20 = iVar20 + ((int)sVar12 * (int)sVar8 + iVar37) / *(int *)(param_1 + 0x4ac);
                }
              }
            }
            if (iVar20 < 0x8000) {
              if (iVar20 < -0x7fff) {
                iVar20 = 0x8000;
              }
              uVar10 = (undefined1)((uint)iVar20 >> 8);
            }
            else {
              uVar10 = 0x7f;
              iVar20 = 0xff;
            }
          }
          uVar26 = (undefined1)iVar20;
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
        }
        else {
          if (iVar20 == 0) goto LAB_68154fc6;
          iVar16 = iVar17 * 2 * *(int *)(iVar20 + 0xc) + 0x200;
          iVar20 = FUN_6809eac0(&DAT_82f5c760,iVar20,iVar16);
          if (iVar20 == 0) goto LAB_68154fc6;
          uVar11 = thunk_EXT_FUN_0001ba9a(iVar20 + (iVar16 - *(int *)(iVar20 + 4)) + 0x20);
          iVar20 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
          if (iVar20 == 0) goto LAB_68154fc6;
          iVar16 = iVar17 * 2 * *(int *)(iVar20 + 0xc);
          if (*(int *)(iVar20 + 0xc) != 1) {
            iVar16 = iVar16 + 2;
          }
          iVar20 = FUN_6809eac0(&DAT_82f5c760,iVar20,iVar16 + 0x200);
          if (iVar20 == 0) goto LAB_68154fc6;
          uVar13 = thunk_EXT_FUN_0001ba9a(iVar20 + ((iVar16 + 0x200) - *(int *)(iVar20 + 4)) + 0x20)
          ;
          iVar20 = *(int *)(param_1 + 0x4a4);
          *(undefined2 *)(param_1 + 0x49c) = uVar11;
          *(undefined2 *)(iVar20 + *(short *)(param_1 + 0x4a8) * 2) = uVar11;
          uVar33 = (uint)*(ushort *)(param_1 + 0x488);
          sVar12 = *(short *)(param_1 + 0x4a8) + 1;
          iVar16 = (int)*(short *)(param_1 + 0x4a0);
          if (iVar16 <= sVar12) {
            sVar12 = 0;
          }
          *(short *)(param_1 + 0x4a8) = sVar12;
          if ((short)*(ushort *)(param_1 + 0x488) < 1) {
            uVar24 = 0;
            uVar10 = 0;
          }
          else {
            if (uVar33 < 2) {
              uVar33 = 1;
            }
            iVar22 = *(int *)(param_1 + 0x490);
            if (uVar33 - 1 < 3) {
              uVar25 = 0;
              iVar35 = 0;
            }
            else {
              iVar23 = *(int *)(param_1 + 0x4ac);
              iVar21 = *(int *)(param_1 + 0x4b0);
              uVar25 = 0;
              iVar30 = -2;
              iVar35 = 0;
              iVar37 = -iVar21;
              do {
                sVar8 = sVar12 + (short)uVar25;
                iVar18 = iVar16;
                if (sVar8 < iVar16) {
                  iVar18 = 0;
                }
                sVar9 = *(short *)(iVar22 + iVar30 + 2);
                sVar5 = *(short *)(iVar20 + (sVar8 - iVar18) * 2);
                iVar18 = iVar37;
                if (-1 < (int)sVar9 * (int)sVar5) {
                  iVar18 = iVar21;
                }
                iVar34 = iVar16;
                if ((short)(sVar8 + 1) < iVar16) {
                  iVar34 = 0;
                }
                iVar28 = iVar22 + uVar25 * 2;
                sVar6 = *(short *)(iVar20 + ((short)(sVar8 + 1) - iVar34) * 2);
                sVar2 = *(short *)(iVar28 + 2);
                iVar34 = iVar37;
                if (-1 < (int)sVar2 * (int)sVar6) {
                  iVar34 = iVar21;
                }
                iVar29 = iVar16;
                if ((short)(sVar8 + 2) < iVar16) {
                  iVar29 = 0;
                }
                sVar3 = *(short *)(iVar28 + 4);
                sVar7 = *(short *)(iVar20 + ((short)(sVar8 + 2) - iVar29) * 2);
                iVar28 = iVar37;
                if (-1 < (int)sVar3 * (int)sVar7) {
                  iVar28 = iVar21;
                }
                iVar29 = iVar16;
                if ((short)(sVar8 + 3) < iVar16) {
                  iVar29 = 0;
                }
                sVar4 = *(short *)(iVar22 + iVar30 + 8);
                sVar8 = *(short *)(iVar20 + ((short)(sVar8 + 3) - iVar29) * 2);
                iVar29 = iVar37;
                if (-1 < (int)sVar4 * (int)sVar8) {
                  iVar29 = iVar21;
                }
                uVar25 = uVar25 + 4;
                iVar35 = ((int)sVar4 * (int)sVar8 + iVar29) / iVar23 +
                         ((int)sVar3 * (int)sVar7 + iVar28) / iVar23 +
                         ((int)sVar9 * (int)sVar5 + iVar18) / iVar23 + iVar35 +
                         ((int)sVar2 * (int)sVar6 + iVar34) / iVar23;
                iVar30 = iVar30 + 8;
              } while ((uVar33 & 0xfffffffc) != uVar25);
            }
            uVar33 = uVar33 & 3;
            if (uVar33 != 0) {
              iVar23 = (int)(short)(sVar12 + (short)uVar25);
              iVar37 = iVar16;
              if (iVar23 < iVar16) {
                iVar37 = 0;
              }
              iVar21 = *(int *)(param_1 + 0x4b0);
              sVar8 = *(short *)(iVar22 + uVar25 * 2);
              sVar9 = *(short *)(iVar20 + (iVar23 - iVar37) * 2);
              if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                iVar21 = -iVar21;
              }
              iVar35 = iVar35 + ((int)sVar8 * (int)sVar9 + iVar21) / *(int *)(param_1 + 0x4ac);
              if (uVar33 != 1) {
                iVar23 = (int)(short)(sVar12 + (short)(uVar25 + 1));
                iVar37 = iVar16;
                if (iVar23 < iVar16) {
                  iVar37 = 0;
                }
                sVar8 = *(short *)(iVar22 + (uVar25 + 1) * 2);
                iVar21 = *(int *)(param_1 + 0x4b0);
                sVar9 = *(short *)(iVar20 + (iVar23 - iVar37) * 2);
                if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                  iVar21 = -iVar21;
                }
                iVar35 = iVar35 + ((int)sVar8 * (int)sVar9 + iVar21) / *(int *)(param_1 + 0x4ac);
                if (uVar33 != 2) {
                  iVar37 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                  if (iVar37 < iVar16) {
                    iVar16 = 0;
                  }
                  sVar12 = *(short *)(iVar22 + (uVar25 + 2) * 2);
                  iVar22 = *(int *)(param_1 + 0x4b0);
                  sVar8 = *(short *)(iVar20 + (iVar37 - iVar16) * 2);
                  if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                    iVar22 = -iVar22;
                  }
                  iVar35 = iVar35 + ((int)sVar12 * (int)sVar8 + iVar22) / *(int *)(param_1 + 0x4ac);
                }
              }
            }
            if (iVar35 < 0x8000) {
              if (iVar35 < -0x7fff) {
                iVar35 = -0x8000;
              }
              uVar10 = (undefined1)((uint)iVar35 >> 8);
            }
            else {
              uVar10 = 0x7f;
              iVar35 = 0xff;
            }
            uVar24 = (undefined1)iVar35;
          }
          iVar20 = *(int *)(param_1 + 0x570);
          *(undefined2 *)(param_1 + 0x568) = uVar13;
          *(undefined2 *)(iVar20 + *(short *)(param_1 + 0x574) * 2) = uVar13;
          iVar16 = (int)*(short *)(param_1 + 0x56c);
          sVar12 = *(short *)(param_1 + 0x574) + 1;
          if (iVar16 <= sVar12) {
            sVar12 = 0;
          }
          *(short *)(param_1 + 0x574) = sVar12;
          if ((short)*(ushort *)(param_1 + 0x554) < 1) {
            uVar26 = 0;
            uVar32 = 0;
          }
          else {
            uVar33 = (uint)*(ushort *)(param_1 + 0x554);
            if (uVar33 < 2) {
              uVar33 = 1;
            }
            iVar22 = *(int *)(param_1 + 0x55c);
            if (uVar33 - 1 < 3) {
              uVar25 = 0;
              iVar37 = 0;
            }
            else {
              iVar21 = *(int *)(param_1 + 0x578);
              iVar30 = *(int *)(param_1 + 0x57c);
              uVar25 = 0;
              iVar35 = -2;
              iVar37 = 0;
              iVar23 = -iVar30;
              do {
                sVar8 = sVar12 + (short)uVar25;
                iVar18 = iVar16;
                if (sVar8 < iVar16) {
                  iVar18 = 0;
                }
                sVar5 = *(short *)(iVar20 + (sVar8 - iVar18) * 2);
                sVar9 = *(short *)(iVar22 + iVar35 + 2);
                iVar34 = iVar22 + uVar25 * 2;
                iVar18 = iVar23;
                if (-1 < (int)sVar5 * (int)sVar9) {
                  iVar18 = iVar30;
                }
                iVar28 = iVar16;
                if ((short)(sVar8 + 1) < iVar16) {
                  iVar28 = 0;
                }
                sVar2 = *(short *)(iVar34 + 2);
                sVar6 = *(short *)(iVar20 + ((short)(sVar8 + 1) - iVar28) * 2);
                iVar28 = iVar23;
                if (-1 < (int)sVar2 * (int)sVar6) {
                  iVar28 = iVar30;
                }
                iVar29 = iVar16;
                if ((short)(sVar8 + 2) < iVar16) {
                  iVar29 = 0;
                }
                sVar3 = *(short *)(iVar34 + 4);
                sVar7 = *(short *)(iVar20 + ((short)(sVar8 + 2) - iVar29) * 2);
                iVar34 = iVar23;
                if (-1 < (int)sVar3 * (int)sVar7) {
                  iVar34 = iVar30;
                }
                iVar29 = iVar16;
                if ((short)(sVar8 + 3) < iVar16) {
                  iVar29 = 0;
                }
                sVar4 = *(short *)(iVar22 + iVar35 + 8);
                sVar8 = *(short *)(iVar20 + ((short)(sVar8 + 3) - iVar29) * 2);
                iVar29 = iVar23;
                if (-1 < (int)sVar4 * (int)sVar8) {
                  iVar29 = iVar30;
                }
                uVar25 = uVar25 + 4;
                iVar37 = ((int)sVar4 * (int)sVar8 + iVar29) / iVar21 +
                         ((int)sVar2 * (int)sVar6 + iVar28) / iVar21 +
                         ((int)sVar9 * (int)sVar5 + iVar18) / iVar21 + iVar37 +
                         ((int)sVar3 * (int)sVar7 + iVar34) / iVar21;
                iVar35 = iVar35 + 8;
              } while ((uVar33 & 0xfffffffc) != uVar25);
            }
            uVar33 = uVar33 & 3;
            if (uVar33 != 0) {
              iVar21 = (int)(short)(sVar12 + (short)uVar25);
              iVar23 = iVar16;
              if (iVar21 < iVar16) {
                iVar23 = 0;
              }
              iVar30 = *(int *)(param_1 + 0x57c);
              sVar8 = *(short *)(iVar22 + uVar25 * 2);
              sVar9 = *(short *)(iVar20 + (iVar21 - iVar23) * 2);
              if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                iVar30 = -iVar30;
              }
              iVar37 = iVar37 + ((int)sVar8 * (int)sVar9 + iVar30) / *(int *)(param_1 + 0x578);
              if (uVar33 != 1) {
                iVar21 = (int)(short)(sVar12 + (short)(uVar25 + 1));
                iVar23 = iVar16;
                if (iVar21 < iVar16) {
                  iVar23 = 0;
                }
                sVar8 = *(short *)(iVar22 + (uVar25 + 1) * 2);
                iVar30 = *(int *)(param_1 + 0x57c);
                sVar9 = *(short *)(iVar20 + (iVar21 - iVar23) * 2);
                if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
                  iVar30 = -iVar30;
                }
                iVar37 = iVar37 + ((int)sVar8 * (int)sVar9 + iVar30) / *(int *)(param_1 + 0x578);
                if (uVar33 != 2) {
                  iVar23 = (int)(short)(sVar12 + (short)(uVar25 + 2));
                  if (iVar23 < iVar16) {
                    iVar16 = 0;
                  }
                  sVar12 = *(short *)(iVar22 + (uVar25 + 2) * 2);
                  iVar22 = *(int *)(param_1 + 0x57c);
                  sVar8 = *(short *)(iVar20 + (iVar23 - iVar16) * 2);
                  if (0x7fffffff < (uint)((int)sVar12 * (int)sVar8)) {
                    iVar22 = -iVar22;
                  }
                  iVar37 = iVar37 + ((int)sVar12 * (int)sVar8 + iVar22) / *(int *)(param_1 + 0x578);
                }
              }
            }
            if (iVar37 < 0x8000) {
              if (iVar37 < -0x7fff) {
                iVar37 = 0x8000;
              }
              uVar32 = (undefined1)((uint)iVar37 >> 8);
            }
            else {
              uVar32 = 0x7f;
              iVar37 = 0xff;
            }
            uVar26 = (undefined1)iVar37;
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
          bVar1 = 0x7ffe < _DAT_82fdcf04;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
            _DAT_82fdcf04 = 0;
            iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar20 != 0x8000) goto LAB_68154fb4;
          }
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar24;
          bVar1 = 0x7ffe < _DAT_82fdcf04;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
            _DAT_82fdcf04 = 0;
            iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar20 != 0x8000) goto LAB_68154fb4;
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar32;
        }
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar20 != 0x8000) goto LAB_68154fb4;
        }
        iVar20 = 0x7ffe;
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar26;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          uVar38 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          iVar20 = (int)((ulonglong)uVar38 >> 0x20);
          if ((int)uVar38 != 0x8000) goto LAB_68154fb4;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 != iVar14);
      iVar20 = (int)*(short *)(param_1 + 0x488);
      iVar17 = (iVar20 + -1) / 2;
    }
    iVar17 = iVar17 + 1;
    if (iVar17 < iVar20) {
      do {
        iVar27 = (int)*(short *)(param_1 + 0x4a0);
        iVar20 = (int)(short)(*(short *)(param_1 + 0x4a8) + (short)iVar17);
        if (*(int *)(param_1 + 0x10) < 2) {
          if (iVar20 < iVar27) {
            puVar19 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + iVar20 * 2);
          }
          else {
            puVar19 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + (iVar20 - iVar27) * 2);
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          uVar10 = (undefined1)*puVar19;
          *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)*puVar19 >> 8);
        }
        else {
          if (iVar20 < iVar27) {
            puVar19 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + iVar20 * 2);
          }
          else {
            puVar19 = (undefined2 *)(*(int *)(param_1 + 0x4a4) + (iVar20 - iVar27) * 2);
          }
          uVar11 = *puVar19;
          iVar20 = (int)(short)(*(short *)(param_1 + 0x574) + (short)iVar17);
          if (iVar20 < *(short *)(param_1 + 0x56c)) {
            iVar27 = *(int *)(param_1 + 0x570);
          }
          else {
            iVar27 = *(int *)(param_1 + 0x570);
            iVar20 = iVar20 - *(short *)(param_1 + 0x56c);
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          uVar13 = *(undefined2 *)(iVar27 + iVar20 * 2);
          *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar11 >> 8);
          bVar1 = 0x7ffe < _DAT_82fdcf04;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
            _DAT_82fdcf04 = 0;
            iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar20 != 0x8000) goto LAB_68154fb4;
          }
          *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar11;
          bVar1 = 0x7ffe < _DAT_82fdcf04;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
            _DAT_82fdcf04 = 0;
            iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar20 != 0x8000) goto LAB_68154fb4;
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68154fc6;
          uVar10 = (undefined1)uVar13;
          *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar13 >> 8);
        }
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar20 != 0x8000) goto LAB_68154fb4;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar20 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar20 != 0x8000) goto LAB_68154fb4;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *(short *)(param_1 + 0x488));
    }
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
    _DAT_82fdcf00 = -1;
    thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
    smp_write(param_1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x10),
              *(int *)(param_1 + 0x10) * iVar14 * 2);
    FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
    FUN_680962d8(&DAT_82e46610,10);
    FUN_680963a0(&DAT_80591800,*(undefined4 *)(param_1 + 0xc));
    uVar31 = *(undefined4 *)(param_1 + 0xc);
    uVar15 = FUN_680a6c50();
    FUN_6809bb88(auStack_124,uVar31,0,uVar15);
    iVar14 = FUN_680a4798(auStack_124);
    if (-1 < iVar14) {
      iVar14 = thunk_FUN_67fd5b90(param_1 + 0x1c,auStack_124);
      if (iVar14 == -1) {
        return 0xffffffff;
      }
      FUN_68095768(&DAT_80591800,*(undefined4 *)(param_1 + 0xc));
      return 1;
    }
  }
  return 0xffffffff;
LAB_68154fb4:
  _DAT_82fdcf00 = -1;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
LAB_68154fc6:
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
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82fdcf00 = 0xffffffff;
  _DAT_82f94888 = 0;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
  FUN_680a4798(param_1 + 0x1c);
  return 0xffffffff;
}

