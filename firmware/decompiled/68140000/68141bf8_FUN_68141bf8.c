// FUN_68141bf8 @ 0x68141bf8 (1564 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68141bf8(float *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float unaff_s22;
  float fVar33;
  float fVar34;
  float unaff_s28;
  int iStack_68;
  
  iVar18 = 0;
  if (param_2[6] == 2) {
    iVar18 = 0xc;
  }
  iVar23 = 0;
  if (param_2[6] == 1) {
    iVar18 = 6;
  }
  iVar6 = prj_get_current(0x66,param_2[1] + *param_2 * 0x10);
  iVar7 = prj_get_current(0x65,param_2[1] + *param_2 * 0x10);
  thunk_EXT_FUN_0000f84a(0x830089e0,0x40,0xff);
  fVar5 = fRam68141fbc;
  fVar4 = fRam68141fb8;
  if (iVar6 != 0) {
    iVar19 = 0;
    fVar32 = (float)*(double *)(iVar18 * 8 + -0x7fe1b028);
    bVar3 = false;
    uVar25 = 0xffffffff;
    uVar15 = 0;
    uVar24 = 0;
    iStack_68 = 0;
    fVar30 = fRam68141fb8;
    fVar34 = fRam68141fb8;
    do {
      iVar11 = iVar6 - iStack_68;
      iVar18 = iVar11;
      if (0x3ff < iVar11) {
        iVar18 = 0x400;
      }
      if (0 < iVar11) {
        iVar22 = iStack_68 << 1;
        iVar8 = *param_2;
        iVar12 = param_2[1];
        iVar17 = iVar18;
        iVar20 = iVar22;
        pfVar13 = param_1;
        do {
          iVar9 = FUN_6809ec18(&DAT_82f5c760,iVar12 + iVar8 * 0x10,0xffffffff);
          fVar27 = fVar4;
          if (iVar9 != 0) {
            iVar16 = iVar20 * *(int *)(iVar9 + 0xc) + 0x200;
            iVar9 = FUN_6809eac0(&DAT_82f5c760,iVar9,iVar16);
            if (iVar9 != 0) {
              uVar10 = thunk_EXT_FUN_0001ba9a(iVar9 + (iVar16 - *(int *)(iVar9 + 4)) + 0x20);
              fVar27 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
              fVar27 = fVar27 / fVar5;
            }
          }
          *pfVar13 = fVar27;
          iVar17 = iVar17 + -1;
          pfVar13 = pfVar13 + 1;
          iVar20 = iVar20 + 2;
        } while (iVar17 != 0);
        if (iVar7 == 2) {
          iVar20 = *param_2;
          iVar8 = param_2[1];
          iVar17 = iVar18;
          pfVar13 = param_1 + 0x400;
          do {
            iVar12 = FUN_6809ec18(&DAT_82f5c760,iVar8 + iVar20 * 0x10,0xffffffff);
            fVar27 = fVar4;
            if (iVar12 != 0) {
              iVar9 = iVar22 * *(int *)(iVar12 + 0xc);
              if (*(int *)(iVar12 + 0xc) != 1) {
                iVar9 = iVar9 + 2;
              }
              iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar9 + 0x200);
              if (iVar12 != 0) {
                uVar10 = thunk_EXT_FUN_0001ba9a
                                   (iVar12 + ((iVar9 + 0x200) - *(int *)(iVar12 + 4)) + 0x20);
                fVar27 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
                fVar27 = fVar27 / fVar5;
              }
            }
            *pfVar13 = fVar27;
            iVar17 = iVar17 + -1;
            pfVar13 = pfVar13 + 1;
            iVar22 = iVar22 + 2;
          } while (iVar17 != 0);
          if (0 < iVar11) {
            iVar11 = 1;
            iVar17 = iStack_68;
            pfVar13 = param_1;
            uVar21 = uVar25;
            if (1 < iVar18) {
              iVar11 = iVar18;
            }
            do {
              fVar33 = *pfVar13;
              uVar25 = 0;
              fVar27 = ABS(fVar33);
              if (0 < iVar17) {
                uVar25 = iVar17 - 1;
              }
              if (NAN(unaff_s22 * fVar33)) {
                uVar24 = uVar25;
              }
              fVar29 = fVar27;
              if (NAN(fVar30)) {
                fVar28 = -fVar30;
                uVar26 = in_fpscr & 0xfffffff | (uint)(fVar27 < fVar28) << 0x1f |
                         (uint)(fVar27 == fVar28) << 0x1e;
                bVar2 = (byte)(uVar26 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar27) || NAN(fVar28))) {
LAB_68141eaa:
                  fVar29 = fVar30;
                }
              }
              else {
                uVar26 = in_fpscr & 0xfffffff | (uint)(fVar27 < fVar30) << 0x1f |
                         (uint)(fVar27 == fVar30) << 0x1e;
                bVar2 = (byte)(uVar26 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar27) || NAN(fVar30)))
                goto LAB_68141eaa;
              }
              fVar28 = pfVar13[0x400];
              fVar30 = ABS(fVar28);
              if (fVar29 == fVar27) {
                bVar3 = false;
              }
              if (NAN(unaff_s28 * fVar28)) {
                uVar15 = uVar25;
              }
              fVar27 = fVar30;
              if (NAN(fVar29)) {
                fVar31 = -fVar29;
                uVar26 = uVar26 & 0xfffffff | (uint)(fVar30 < fVar31) << 0x1f |
                         (uint)(fVar30 == fVar31) << 0x1e;
                bVar2 = (byte)(uVar26 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar30) || NAN(fVar31))) {
LAB_68141f02:
                  fVar27 = fVar29;
                }
              }
              else {
                uVar26 = uVar26 & 0xfffffff | (uint)(fVar30 < fVar29) << 0x1f |
                         (uint)(fVar30 == fVar29) << 0x1e;
                bVar2 = (byte)(uVar26 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar30) || NAN(fVar29)))
                goto LAB_68141f02;
              }
              uVar14 = uVar15;
              if (!bVar3) {
                uVar14 = uVar24;
              }
              fVar29 = fVar34 * fVar32;
              if (fVar27 == fVar30) {
                bVar3 = true;
                uVar14 = uVar15;
              }
              uVar25 = uVar21;
              if (NAN(fVar34) || NAN(fVar27)) {
                uVar25 = uVar14;
              }
              uVar26 = uVar26 & 0xfffffff | (uint)(fVar29 < fVar27) << 0x1f;
              in_fpscr = uVar26 | (uint)(NAN(fVar29) || NAN(fVar27)) << 0x1c;
              if (-1 < (int)uVar21) {
                uVar25 = uVar21;
              }
              if ((byte)(uVar26 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                if (0x95e < iVar19) goto LAB_68141e36;
                iVar19 = iVar19 + 1;
                fVar30 = fVar27;
              }
              else {
                *(uint *)(iVar23 * 4 + -0x7cff7620) = uVar14;
                if ((-1 < (int)uVar25) && (~uVar25 + uVar14 < 0x95f)) {
                  *(uint *)(iVar23 * 4 + -0x7cff7620) = uVar25;
                  uVar14 = uVar25;
                }
                if (0 < iVar23) {
                  iVar19 = *(int *)((iVar23 + -1) * 4 + -0x7cff7620);
                  if ((int)(uVar14 - iVar19) < 0x960) {
                    if ((int)uVar14 <= iVar19) {
                      *(uint *)((iVar23 + -1) * 4 + -0x7cff7620) = uVar14;
                    }
                    *(undefined4 *)(iVar23 * 4 + -0x7cff7620) = 0xffffffff;
                    goto LAB_68141e36;
                  }
                  if (0xf < iVar23) goto LAB_68142104;
                }
                iVar23 = iVar23 + 1;
LAB_68141e36:
                iVar19 = 0;
                uVar25 = 0xffffffff;
                fVar30 = fVar4;
                fVar34 = fVar27;
              }
              iVar11 = iVar11 + -1;
              iVar17 = iVar17 + 1;
              pfVar13 = pfVar13 + 1;
              uVar21 = uVar25;
              unaff_s28 = fVar28;
              unaff_s22 = fVar33;
            } while (iVar11 != 0);
          }
        }
        else if (0 < iVar11) {
          iVar11 = 1;
          pfVar13 = param_1;
          iVar17 = iStack_68;
          uVar21 = uVar24;
          uVar26 = uVar25;
          fVar27 = unaff_s22;
          if (1 < iVar18) {
            iVar11 = iVar18;
          }
LAB_68141fec:
          do {
            unaff_s22 = *pfVar13;
            uVar24 = 0;
            fVar33 = ABS(unaff_s22);
            if (0 < iVar17) {
              uVar24 = iVar17 - 1;
            }
            if (!NAN(fVar27 * unaff_s22)) {
              uVar24 = uVar21;
            }
            fVar29 = fVar33;
            if (NAN(fVar30)) {
              fVar27 = -fVar30;
              uVar25 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar27) << 0x1f |
                       (uint)(fVar33 == fVar27) << 0x1e;
              bVar2 = (byte)(uVar25 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar33) || NAN(fVar27))) {
LAB_68142042:
                fVar29 = fVar30;
              }
            }
            else {
              uVar25 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar30) << 0x1f |
                       (uint)(fVar33 == fVar30) << 0x1e;
              bVar2 = (byte)(uVar25 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar33) || NAN(fVar30)))
              goto LAB_68142042;
            }
            if (fVar29 == fVar33) {
              bVar3 = false;
            }
            fVar30 = fVar34 * fVar32;
            uVar14 = uVar15;
            if (!bVar3) {
              uVar14 = uVar24;
            }
            uVar21 = uVar26;
            if (NAN(fVar34) || NAN(fVar29)) {
              uVar21 = uVar14;
            }
            uVar1 = uVar25 & 0xfffffff | (uint)(fVar30 < fVar29) << 0x1f;
            in_fpscr = uVar1 | (uint)(NAN(fVar30) || NAN(fVar29)) << 0x1c;
            uVar25 = uVar26;
            if ((int)uVar26 < 0) {
              uVar25 = uVar21;
            }
            uVar21 = uVar24;
            fVar27 = unaff_s22;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              if (iVar19 < 0x95f) {
                iVar19 = iVar19 + 1;
                iVar11 = iVar11 + -1;
                pfVar13 = pfVar13 + 1;
                iVar17 = iVar17 + 1;
                uVar26 = uVar25;
                fVar30 = fVar29;
                if (iVar11 == 0) break;
                goto LAB_68141fec;
              }
            }
            else {
              *(uint *)(iVar23 * 4 + -0x7cff7620) = uVar14;
              if ((-1 < (int)uVar25) && (~uVar25 + uVar14 < 0x95f)) {
                *(uint *)(iVar23 * 4 + -0x7cff7620) = uVar25;
                uVar14 = uVar25;
              }
              if (0 < iVar23) {
                iVar19 = *(int *)((iVar23 + -1) * 4 + -0x7cff7620);
                if ((int)(uVar14 - iVar19) < 0x960) {
                  if ((int)uVar14 <= iVar19) {
                    *(uint *)((iVar23 + -1) * 4 + -0x7cff7620) = uVar14;
                  }
                  *(undefined4 *)(iVar23 * 4 + -0x7cff7620) = 0xffffffff;
                  goto LAB_68141fd0;
                }
                if (0xf < iVar23) goto LAB_68142104;
              }
              iVar23 = iVar23 + 1;
            }
LAB_68141fd0:
            iVar19 = 0;
            uVar25 = 0xffffffff;
            iVar11 = iVar11 + -1;
            pfVar13 = pfVar13 + 1;
            iVar17 = iVar17 + 1;
            uVar26 = 0xffffffff;
            fVar30 = fVar4;
            fVar34 = fVar29;
          } while (iVar11 != 0);
        }
      }
      iStack_68 = iStack_68 + iVar18;
    } while (iVar6 != iStack_68);
  }
LAB_68142104:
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
  iVar18 = iRam830089e4;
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
  param_2[7] = iRam830089e0;
  iVar23 = iRam830089e8;
  param_2[8] = iVar18;
  iVar18 = iRam830089ec;
  param_2[9] = iVar23;
  param_2[10] = iVar18;
  param_2[0xb] = iRam830089f0;
  param_2[0xc] = iRam830089f4;
  param_2[0xd] = iRam830089f8;
  param_2[0xe] = iRam830089fc;
  param_2[0xf] = iRam83008a00;
  param_2[0x10] = iRam83008a04;
  param_2[0x11] = iRam83008a08;
  param_2[0x12] = iRam83008a0c;
  param_2[0x13] = iRam83008a10;
  param_2[0x14] = iRam83008a14;
  param_2[0x15] = iRam83008a18;
  param_2[0x16] = iRam83008a1c;
  return 0;
}

