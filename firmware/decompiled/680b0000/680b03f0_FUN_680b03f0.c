// FUN_680b03f0 @ 0x680b03f0 (3670 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_680b03f0(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  bool bVar22;
  byte bVar23;
  bool bVar24;
  byte bVar25;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float extraout_s4;
  float fVar32;
  float fVar33;
  float extraout_s6;
  float fVar34;
  float fVar35;
  float fVar36;
  float local_18c [5];
  undefined1 auStack_178 [4];
  float local_174 [67];
  
  piVar2 = (int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  thunk_EXT_FUN_0000f89e(*(undefined4 *)(param_1 + 0x40),*piVar2 << 2);
  if (0x1ff < *(uint *)(param_1 + 0x2c)) {
    uVar16 = 0;
    iVar3 = param_1 + 0x44;
    do {
      uVar8 = *(uint *)(param_1 + 0x30);
      if (uVar8 == 0) {
        iVar7 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar21 = *(int *)(param_1 + 0x28) + uVar16 * 4;
        iVar7 = *(int *)(param_1 + 0x34);
        iVar19 = *(int *)(param_1 + 0x38);
        if (uVar8 - 1 < 3) {
          uVar10 = 0;
        }
        else {
          iVar4 = 0;
          uVar10 = 0;
          do {
            pfVar6 = (float *)(iVar21 + iVar4);
            pfVar5 = (float *)(iVar19 + iVar4);
            pfVar18 = (float *)(iVar7 + iVar4);
            pfVar17 = (float *)(iVar19 + 8 + iVar4);
            pfVar20 = (float *)(iVar7 + 8 + iVar4);
            *pfVar18 = *pfVar6 * *pfVar5;
            uVar10 = uVar10 + 4;
            pfVar20[-1] = pfVar6[1] * pfVar17[-1];
            iVar4 = iVar4 + 0x10;
            *pfVar20 = pfVar6[2] * *pfVar17;
            pfVar18[3] = pfVar6[3] * pfVar5[3];
          } while ((uVar8 & 0xfffffffc) != uVar10);
        }
        uVar8 = uVar8 & 3;
        if ((uVar8 != 0) &&
           (*(float *)(iVar7 + uVar10 * 4) =
                 *(float *)(iVar21 + uVar10 * 4) * *(float *)(iVar19 + uVar10 * 4), uVar8 != 1)) {
          iVar4 = uVar10 + 1;
          *(float *)(iVar7 + iVar4 * 4) =
               *(float *)(iVar21 + iVar4 * 4) * *(float *)(iVar19 + iVar4 * 4);
          if (uVar8 != 2) {
            iVar4 = uVar10 + 2;
            *(float *)(iVar7 + iVar4 * 4) =
                 *(float *)(iVar21 + iVar4 * 4) * *(float *)(iVar19 + iVar4 * 4);
          }
        }
      }
      FUN_6807f348(iVar3,iVar7);
      FUN_681358d8(piVar2,extraout_r1,1);
      uVar16 = uVar16 + 0x100;
    } while (uVar16 <= *(uint *)(param_1 + 0x2c) - 0x200);
    if (0x3ff < *(uint *)(param_1 + 0x2c)) {
      uVar16 = 0;
      iVar7 = 7;
      do {
        uVar8 = *(uint *)(param_1 + 0x30);
        if (uVar8 == 0) {
          iVar19 = *(int *)(param_1 + 0x34);
        }
        else {
          iVar21 = *(int *)(param_1 + 0x28);
          iVar19 = *(int *)(param_1 + 0x34);
          iVar4 = *(int *)(param_1 + 0x38);
          if (uVar8 - 1 < 3) {
            uVar10 = 0;
          }
          else {
            pfVar5 = (float *)(iVar21 + iVar7 * 4);
            iVar14 = iVar4 + -0x10;
            uVar10 = 0;
            iVar13 = iVar19 + -0x10;
            do {
              uVar10 = uVar10 + 4;
              *(float *)(iVar13 + 0x10) = (pfVar5[-7] + pfVar5[-6]) * *(float *)(iVar14 + 0x10);
              *(float *)(iVar13 + 0x14) = (pfVar5[-5] + pfVar5[-4]) * *(float *)(iVar14 + 0x14);
              *(float *)(iVar13 + 0x18) = (pfVar5[-3] + pfVar5[-2]) * *(float *)(iVar14 + 0x18);
              fVar28 = *pfVar5;
              pfVar6 = pfVar5 + -1;
              pfVar17 = (float *)(iVar14 + 0x1c);
              iVar14 = iVar14 + 0x10;
              pfVar5 = pfVar5 + 8;
              *(float *)(iVar13 + 0x1c) = (*pfVar6 + fVar28) * *pfVar17;
              iVar13 = iVar13 + 0x10;
            } while ((uVar8 & 0xfffffffc) != uVar10);
          }
          uVar8 = uVar8 & 3;
          if (uVar8 != 0) {
            iVar21 = iVar21 + uVar16 * 4;
            *(float *)(iVar19 + uVar10 * 4) =
                 (*(float *)(iVar21 + uVar10 * 8) + *(float *)(uVar10 * 8 + 4 + iVar21)) *
                 *(float *)(iVar4 + uVar10 * 4);
            if (uVar8 != 1) {
              iVar13 = uVar10 + 1;
              *(float *)(iVar19 + iVar13 * 4) =
                   (*(float *)(iVar21 + iVar13 * 8) + *(float *)(iVar13 * 8 + 4 + iVar21)) *
                   *(float *)(iVar4 + iVar13 * 4);
              if (uVar8 != 2) {
                iVar13 = uVar10 + 2;
                *(float *)(iVar19 + iVar13 * 4) =
                     (*(float *)(iVar21 + iVar13 * 8) + *(float *)(iVar21 + iVar13 * 8 + 4)) *
                     *(float *)(iVar4 + iVar13 * 4);
              }
            }
          }
        }
        FUN_6807f348(iVar3,iVar19);
        FUN_681358d8(piVar2,extraout_r1_00,2);
        uVar16 = uVar16 + 0x200;
        iVar7 = iVar7 + 0x200;
      } while (uVar16 <= *(uint *)(param_1 + 0x2c) - 0x400);
      if (0x7ff < *(uint *)(param_1 + 0x2c)) {
        uVar16 = 0;
        iVar7 = 0xf;
        do {
          uVar8 = *(uint *)(param_1 + 0x30);
          if (uVar8 == 0) {
            iVar19 = *(int *)(param_1 + 0x34);
          }
          else {
            iVar21 = *(int *)(param_1 + 0x28);
            iVar19 = *(int *)(param_1 + 0x34);
            iVar4 = *(int *)(param_1 + 0x38);
            if (uVar8 - 1 < 3) {
              uVar10 = 0;
            }
            else {
              pfVar5 = (float *)(iVar21 + iVar7 * 4);
              iVar14 = iVar4 + -0x10;
              uVar10 = 0;
              iVar13 = iVar19 + -0x10;
              do {
                uVar10 = uVar10 + 4;
                *(float *)(iVar13 + 0x10) =
                     (pfVar5[-0xf] + pfVar5[-0xe] + pfVar5[-0xd] + pfVar5[-0xc]) *
                     *(float *)(iVar14 + 0x10);
                *(float *)(iVar13 + 0x14) =
                     (pfVar5[-0xb] + pfVar5[-10] + pfVar5[-9] + pfVar5[-8]) *
                     *(float *)(iVar14 + 0x14);
                *(float *)(iVar13 + 0x18) =
                     (pfVar5[-7] + pfVar5[-6] + pfVar5[-5] + pfVar5[-4]) * *(float *)(iVar14 + 0x18)
                ;
                pfVar6 = pfVar5 + -2;
                pfVar17 = pfVar5 + -3;
                pfVar18 = pfVar5 + -1;
                fVar28 = *pfVar5;
                pfVar5 = pfVar5 + 0x10;
                pfVar20 = (float *)(iVar14 + 0x1c);
                iVar14 = iVar14 + 0x10;
                *(float *)(iVar13 + 0x1c) = (*pfVar17 + *pfVar6 + *pfVar18 + fVar28) * *pfVar20;
                iVar13 = iVar13 + 0x10;
              } while ((uVar8 & 0xfffffffc) != uVar10);
            }
            uVar8 = uVar8 & 3;
            if (uVar8 != 0) {
              iVar13 = uVar10 * 0x10;
              iVar21 = iVar21 + uVar16 * 4;
              *(float *)(iVar19 + uVar10 * 4) =
                   (*(float *)(iVar21 + uVar10 * 0x10) + *(float *)(iVar13 + 4 + iVar21) +
                    *(float *)(iVar13 + 8 + iVar21) + *(float *)(iVar13 + 0xc + iVar21)) *
                   *(float *)(iVar4 + uVar10 * 4);
              if (uVar8 != 1) {
                iVar14 = uVar10 + 1;
                iVar13 = iVar14 * 0x10;
                *(float *)(iVar19 + iVar14 * 4) =
                     (*(float *)(iVar21 + iVar14 * 0x10) + *(float *)(iVar13 + 4 + iVar21) +
                      *(float *)(iVar13 + 8 + iVar21) + *(float *)(iVar13 + 0xc + iVar21)) *
                     *(float *)(iVar4 + iVar14 * 4);
                if (uVar8 != 2) {
                  iVar13 = uVar10 + 2;
                  iVar14 = iVar13 * 0x10;
                  *(float *)(iVar19 + iVar13 * 4) =
                       (*(float *)(iVar21 + iVar13 * 0x10) + *(float *)(iVar14 + 4 + iVar21) +
                        *(float *)(iVar14 + 8 + iVar21) + *(float *)(iVar21 + iVar14 + 0xc)) *
                       *(float *)(iVar4 + iVar13 * 4);
                }
              }
            }
          }
          FUN_6807f348(iVar3,iVar19);
          FUN_681358d8(piVar2,extraout_r1_01,4);
          uVar16 = uVar16 + 0x400;
          iVar7 = iVar7 + 0x400;
        } while (uVar16 <= *(int *)(param_1 + 0x2c) - 0x800U);
      }
    }
  }
  iVar7 = 0;
  fVar26 = (float)FUN_68135658(piVar2,0);
  fVar35 = DAT_680b0bf8;
  fVar28 = DAT_680b0bf4;
  fVar36 = fVar26 + DAT_680b0bec;
  fVar29 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  iVar19 = param_1 + 0x48;
  fVar29 = fVar29 * DAT_680b0bf0;
  fVar26 = fVar26 + DAT_680b0bfc;
  iVar3 = 0;
  fVar30 = DAT_680b0bf0;
  do {
    coprocessor_function2(10,3,0,in_cr2,in_cr0,in_cr8);
    uVar16 = in_fpscr & 0xfffffff | (uint)(fVar36 < 0.0) << 0x1f | (uint)(fVar36 == 0.0) << 0x1e;
    coprocessor_function2(10,3,0,in_cr1,in_cr0,in_cr8);
    bVar23 = (byte)(uVar16 >> 0x18);
    fVar27 = fVar36;
    if ((!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar36)) &&
       (uVar16 = in_fpscr & 0xfffffff | (uint)(fVar30 < fVar36) << 0x1f |
                 (uint)(fVar30 == fVar36) << 0x1e, bVar23 = (byte)(uVar16 >> 0x18),
       !(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == (NAN(fVar30) || NAN(fVar36)))) {
      while( true ) {
        fVar27 = fVar27 + fVar27;
        uVar8 = uVar16 & 0xfffffff;
        uVar16 = uVar8 | (uint)(fVar27 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar27) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar27))) break;
        fVar27 = fVar27 + fVar27;
        uVar16 = uVar8 | (uint)(fVar27 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar27) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar27))) break;
        fVar27 = fVar27 + fVar27;
        uVar16 = uVar8 | (uint)(fVar27 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar27) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar27))) break;
        fVar27 = fVar27 + fVar27;
        uVar16 = uVar8 | (uint)(fVar27 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar27) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar27))) break;
      }
    }
    uVar8 = uVar16 & 0xfffffff | (uint)(_DAT_802457c8 < 0.0) << 0x1f |
            (uint)(_DAT_802457c8 == 0.0) << 0x1e;
    bVar23 = (byte)(uVar8 >> 0x18);
    if ((!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(_DAT_802457c8)) &&
       (uVar8 = uVar16 & 0xfffffff | (uint)(fVar27 < _DAT_802457c8) << 0x1f,
       SUB41(uVar8 >> 0x1f,0) == (NAN(fVar27) || NAN(_DAT_802457c8)))) {
      do {
        fVar27 = fVar27 * 0.5;
        bVar24 = NAN(fVar27) || NAN(_DAT_802457c8);
        uVar16 = uVar8 & 0xfffffff;
        uVar8 = uVar16 | (uint)(fVar27 < _DAT_802457c8) << 0x1f;
        bVar22 = SUB41(uVar8 >> 0x1f,0);
        if (bVar22 == bVar24) {
          fVar27 = fVar27 * 0.5;
          bVar24 = NAN(fVar27) || NAN(_DAT_802457c8);
          uVar8 = uVar16 | (uint)(fVar27 < _DAT_802457c8) << 0x1f;
          bVar22 = SUB41(uVar8 >> 0x1f,0);
        }
        if (bVar22 == bVar24) {
          fVar27 = fVar27 * 0.5;
          bVar24 = NAN(fVar27) || NAN(_DAT_802457c8);
          uVar8 = uVar8 & 0xfffffff | (uint)(fVar27 < _DAT_802457c8) << 0x1f;
          bVar22 = SUB41(uVar8 >> 0x1f,0);
        }
        if (bVar22 != bVar24) break;
        fVar27 = fVar27 * 0.5;
        uVar8 = uVar8 & 0xfffffff | (uint)(fVar27 < _DAT_802457c8) << 0x1f;
      } while (SUB41(uVar8 >> 0x1f,0) == (NAN(fVar27) || NAN(_DAT_802457c8)));
    }
    uVar16 = uVar8 & 0xfffffff | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e;
    bVar23 = (byte)(uVar16 >> 0x18);
    fVar33 = fVar26;
    if ((!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar26)) &&
       (uVar16 = uVar8 & 0xfffffff | (uint)(fVar30 < fVar26) << 0x1f |
                 (uint)(fVar30 == fVar26) << 0x1e, bVar23 = (byte)(uVar16 >> 0x18),
       !(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == (NAN(fVar30) || NAN(fVar26)))) {
      while( true ) {
        fVar33 = fVar33 + fVar33;
        uVar8 = uVar16 & 0xfffffff;
        uVar16 = uVar8 | (uint)(fVar33 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar33) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar33))) break;
        fVar33 = fVar33 + fVar33;
        uVar16 = uVar8 | (uint)(fVar33 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar33) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar33))) break;
        fVar33 = fVar33 + fVar33;
        uVar16 = uVar8 | (uint)(fVar33 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar33) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar33))) break;
        fVar33 = fVar33 + fVar33;
        uVar16 = uVar8 | (uint)(fVar33 < fVar30) << 0x1f;
        if ((SUB41(uVar16 >> 0x1f,0) == (NAN(fVar33) || NAN(fVar30))) ||
           (uVar16 = uVar8 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e,
           bVar23 = (byte)(uVar16 >> 0x18),
           (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar33))) break;
      }
    }
    uVar8 = uVar16 & 0xfffffff | (uint)(_DAT_802457c8 < 0.0) << 0x1f |
            (uint)(_DAT_802457c8 == 0.0) << 0x1e;
    uVar10 = uVar8 | (uint)NAN(_DAT_802457c8) << 0x1c;
    bVar23 = (byte)(uVar8 >> 0x18);
    if ((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) &&
       (uVar16 = uVar16 & 0xfffffff | (uint)(fVar33 < _DAT_802457c8) << 0x1f,
       uVar10 = uVar16 | (uint)(NAN(fVar33) || NAN(_DAT_802457c8)) << 0x1c,
       (byte)(uVar16 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1))) {
      do {
        fVar33 = fVar33 * 0.5;
        uVar16 = uVar10 & 0xfffffff;
        uVar8 = uVar16 | (uint)(fVar33 < _DAT_802457c8) << 0x1f;
        uVar10 = uVar8 | (uint)(NAN(fVar33) || NAN(_DAT_802457c8)) << 0x1c;
        bVar23 = (byte)(uVar8 >> 0x1f);
        bVar25 = (byte)(uVar10 >> 0x1c) & 1;
        if (bVar23 == bVar25) {
          fVar33 = fVar33 * 0.5;
          uVar10 = uVar16 | (uint)(fVar33 < _DAT_802457c8) << 0x1f |
                   (uint)(NAN(fVar33) || NAN(_DAT_802457c8)) << 0x1c;
          bVar25 = (byte)(uVar10 >> 0x18);
          bVar23 = bVar25 >> 7;
          bVar25 = bVar25 >> 4 & 1;
        }
        if (bVar23 == bVar25) {
          fVar33 = fVar33 * 0.5;
          uVar10 = uVar10 & 0xfffffff | (uint)(fVar33 < _DAT_802457c8) << 0x1f |
                   (uint)(NAN(fVar33) || NAN(_DAT_802457c8)) << 0x1c;
          bVar25 = (byte)(uVar10 >> 0x18);
          bVar23 = bVar25 >> 7;
          bVar25 = bVar25 >> 4 & 1;
        }
        if (bVar23 != bVar25) break;
        fVar33 = fVar33 * 0.5;
        uVar16 = uVar10 & 0xfffffff | (uint)(fVar33 < _DAT_802457c8) << 0x1f;
        uVar10 = uVar16 | (uint)(NAN(fVar33) || NAN(_DAT_802457c8)) << 0x1c;
      } while ((byte)(uVar16 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1));
    }
    fVar30 = (float)(&DAT_680b1278)[iVar7];
    fVar27 = fVar27 * fVar30;
    *(float *)(param_1 + 0x4c) = fVar27;
    fVar31 = (float)VectorUnsignedToFloat(*(uint *)(param_1 + 0x48) - 1,(byte)(uVar10 >> 0x16) & 3);
    fVar30 = (fVar30 * fVar33 - fVar27) / fVar31;
    if (*(uint *)(param_1 + 0x48) < 2) {
      fVar30 = fVar35;
    }
    *(float *)(param_1 + 0x50) = fVar30;
    FUN_68123c48(iVar19,*(undefined4 *)(param_1 + 0x28),0x4000,5);
    uVar16 = *(uint *)(param_1 + 0x48);
    pfVar5 = local_18c + iVar7 + 3;
    if (uVar16 < 2) {
LAB_680b095c:
      fVar27 = *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x50);
      fVar30 = (float)VectorUnsignedToFloat(uVar16 - 1,(byte)(uVar10 >> 0x16) & 3);
      *pfVar5 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x50) * fVar30;
    }
    else {
      iVar21 = *(int *)(param_1 + 0x54);
      uVar8 = uVar16 - 1;
      if (uVar16 - 2 < 3) {
        uVar11 = 0;
        uVar9 = 1;
      }
      else {
        iVar4 = iVar21 + -0x10;
        uVar11 = 0;
        uVar12 = 0;
        do {
          uVar9 = uVar12;
          if (NAN(*(float *)(iVar21 + uVar11 * 4)) || NAN(*(float *)(iVar4 + 0x14))) {
            uVar11 = uVar9 + 1;
          }
          if (NAN(*(float *)(iVar21 + uVar11 * 4)) || NAN(*(float *)(iVar4 + 0x18))) {
            uVar11 = uVar9 + 2;
          }
          if (NAN(*(float *)(iVar21 + uVar11 * 4)) || NAN(*(float *)(iVar4 + 0x1c))) {
            uVar11 = uVar9 + 3;
          }
          pfVar6 = (float *)(iVar4 + 0x20);
          uVar12 = uVar9 + 4;
          iVar4 = iVar4 + 0x10;
          fVar30 = *(float *)(iVar21 + uVar11 * 4);
          uVar1 = uVar10 & 0xfffffff | (uint)(fVar30 < *pfVar6) << 0x1f;
          uVar10 = uVar1 | (uint)(NAN(fVar30) || NAN(*pfVar6)) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar10 >> 0x1c) & 1)) {
            uVar11 = uVar12;
          }
        } while ((uVar8 & 0xfffffffc) != uVar12);
        uVar9 = uVar9 + 5;
      }
      if ((uVar8 & 3) != 0) {
        fVar30 = *(float *)(iVar21 + uVar11 * 4);
        fVar27 = *(float *)(iVar21 + uVar9 * 4);
        uVar12 = uVar10 & 0xfffffff;
        uVar1 = uVar12 | (uint)(fVar30 < fVar27) << 0x1f;
        uVar10 = uVar1 | (uint)(NAN(fVar30) || NAN(fVar27)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar10 >> 0x1c) & 1)) {
          uVar11 = uVar9;
        }
        if ((uVar8 & 3) != 1) {
          fVar30 = *(float *)(iVar21 + uVar11 * 4);
          fVar27 = *(float *)(iVar21 + (uVar9 + 1) * 4);
          uVar1 = uVar12 | (uint)(fVar30 < fVar27) << 0x1f;
          uVar10 = uVar1 | (uint)(NAN(fVar30) || NAN(fVar27)) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar10 >> 0x1c) & 1)) {
            uVar11 = uVar9 + 1;
          }
          if ((uVar8 & 3) != 2) {
            fVar30 = *(float *)(iVar21 + uVar11 * 4);
            fVar27 = *(float *)(iVar21 + (uVar9 + 2) * 4);
            uVar12 = uVar12 | (uint)(fVar30 < fVar27) << 0x1f;
            uVar10 = uVar12 | (uint)(NAN(fVar30) || NAN(fVar27)) << 0x1c;
            if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar10 >> 0x1c) & 1)) {
              uVar11 = uVar9 + 2;
            }
          }
        }
      }
      if (uVar11 == 0) goto LAB_680b095c;
      fVar27 = *(float *)(param_1 + 0x4c);
      fVar30 = *(float *)(param_1 + 0x50);
      if (uVar11 < uVar8) {
        fVar33 = (float)FUN_6815cb80(iVar19);
        fVar27 = fVar27 + fVar30 * (fVar33 + -1.0);
        fVar30 = *(float *)(param_1 + 0x50);
        *pfVar5 = fVar27;
        fVar27 = fVar27 + fVar30 + fVar30;
      }
      else {
        fVar33 = (float)VectorUnsignedToFloat(uVar16 - 2,(byte)(uVar10 >> 0x16) & 3);
        fVar27 = fVar27 + fVar30 * fVar33;
        fVar33 = (float)VectorUnsignedToFloat(uVar8,(byte)(uVar10 >> 0x16) & 3);
        *pfVar5 = fVar27;
        fVar27 = fVar27 + fVar30 * fVar33;
      }
    }
    local_18c[iVar7] = fVar27;
    fVar30 = (float)FUN_6815cd80(iVar19);
    local_174[iVar7] = fVar30;
    uVar16 = uVar10 & 0xfffffff | (uint)(local_174[iVar3] < fVar30) << 0x1f;
    in_fpscr = uVar16 | (uint)(NAN(local_174[iVar3]) || NAN(fVar30)) << 0x1c;
    if ((byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      iVar3 = iVar7;
    }
    iVar7 = iVar7 + 1;
    fVar30 = extraout_s4;
  } while (iVar7 != 3);
  fVar30 = (float)VectorUnsignedToFloat(*(uint *)(param_1 + 0x48) - 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = (local_18c[iVar3] - local_18c[iVar3 + 3]) / fVar30;
  if (*(uint *)(param_1 + 0x48) < 2) {
    fVar30 = fVar35;
  }
  *(float *)(param_1 + 0x4c) = local_18c[iVar3 + 3];
  *(float *)(param_1 + 0x50) = fVar30;
  FUN_68123c48(iVar19,*(undefined4 *)(param_1 + 0x28),0x4000,3);
  FUN_68123a78(iVar19);
  FUN_68123c48(iVar19,*(undefined4 *)(param_1 + 0x28),0x4000,2);
  FUN_68123a78(iVar19);
  FUN_68123c48(iVar19,*(undefined4 *)(param_1 + 0x28),0x4000,2);
  fVar30 = *(float *)(param_1 + 0x4c);
  fVar36 = *(float *)(param_1 + 0x50);
  fVar26 = (float)FUN_6815cb80(iVar19);
  fVar30 = fVar30 + fVar36 * fVar26;
  coprocessor_function2(10,3,0,in_cr14,in_cr0,in_cr8);
  uVar16 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e;
  coprocessor_function2(10,3,0,in_cr13,in_cr0,in_cr8);
  bVar23 = (byte)(uVar16 >> 0x18);
  if ((!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar30)) &&
     (uVar16 = in_fpscr & 0xfffffff | (uint)(-1.0 < fVar30) << 0x1f | (uint)(fVar30 == -1.0) << 0x1e
     , bVar23 = (byte)(uVar16 >> 0x18),
     !(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar30))) {
    while( true ) {
      fVar30 = fVar30 + fVar30;
      uVar8 = uVar16 & 0xfffffff;
      uVar16 = uVar8 | (uint)(fVar30 < -1.0) << 0x1f;
      if ((SUB41(uVar16 >> 0x1f,0) == NAN(fVar30)) ||
         (uVar16 = uVar8 | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e,
         bVar23 = (byte)(uVar16 >> 0x18),
         (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar30))) break;
      fVar30 = fVar30 + fVar30;
      uVar16 = uVar8 | (uint)(fVar30 < -1.0) << 0x1f;
      if ((SUB41(uVar16 >> 0x1f,0) == NAN(fVar30)) ||
         (uVar16 = uVar8 | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e,
         bVar23 = (byte)(uVar16 >> 0x18),
         (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar30))) break;
      fVar30 = fVar30 + fVar30;
      uVar16 = uVar8 | (uint)(fVar30 < -1.0) << 0x1f;
      if ((SUB41(uVar16 >> 0x1f,0) == NAN(fVar30)) ||
         (uVar16 = uVar8 | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e,
         bVar23 = (byte)(uVar16 >> 0x18),
         (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar30))) break;
      fVar30 = fVar30 + fVar30;
      uVar16 = uVar8 | (uint)(fVar30 < -1.0) << 0x1f;
      if ((SUB41(uVar16 >> 0x1f,0) == NAN(fVar30)) ||
         (uVar16 = uVar8 | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e,
         bVar23 = (byte)(uVar16 >> 0x18),
         (bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar30))) break;
    }
  }
  uVar8 = uVar16 & 0xfffffff | (uint)(fVar36 < 0.0) << 0x1f | (uint)(fVar36 == 0.0) << 0x1e;
  bVar23 = (byte)(uVar8 >> 0x18);
  if ((!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar36)) &&
     (uVar8 = uVar16 & 0xfffffff | (uint)(fVar30 < fVar36) << 0x1f,
     SUB41(uVar8 >> 0x1f,0) == (NAN(fVar30) || NAN(fVar36)))) {
    do {
      fVar30 = fVar30 * 0.5;
      bVar24 = NAN(fVar30) || NAN(fVar36);
      uVar16 = uVar8 & 0xfffffff;
      uVar8 = uVar16 | (uint)(fVar30 < fVar36) << 0x1f;
      bVar22 = SUB41(uVar8 >> 0x1f,0);
      if (bVar22 == bVar24) {
        fVar30 = fVar30 * 0.5;
        bVar24 = NAN(fVar30) || NAN(fVar36);
        uVar8 = uVar16 | (uint)(fVar30 < fVar36) << 0x1f;
        bVar22 = SUB41(uVar8 >> 0x1f,0);
      }
      if (bVar22 == bVar24) {
        fVar30 = fVar30 * 0.5;
        bVar24 = NAN(fVar30) || NAN(fVar36);
        uVar8 = uVar8 & 0xfffffff | (uint)(fVar30 < fVar36) << 0x1f;
        bVar22 = SUB41(uVar8 >> 0x1f,0);
      }
      if (bVar22 != bVar24) break;
      fVar30 = fVar30 * 0.5;
      uVar8 = uVar8 & 0xfffffff | (uint)(fVar30 < fVar36) << 0x1f;
    } while (SUB41(uVar8 >> 0x1f,0) == (NAN(fVar30) || NAN(fVar36)));
  }
  uVar16 = uVar8 & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e;
  uVar8 = uVar16 | (uint)NAN(fVar30) << 0x1c;
  bVar23 = (byte)(uVar16 >> 0x18);
  if ((bool)(bVar23 >> 6 & 1) || bVar23 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    iVar3 = 0;
  }
  else {
    pfVar5 = local_174 + 3;
    iVar3 = *(int *)(param_1 + 0x28);
    fVar27 = 1.0 / fVar30;
    thunk_EXT_FUN_0000f89e(fVar29 / (_DAT_802457c8 * fVar28),pfVar5,0x100);
    pfVar6 = (float *)(iVar3 + 8);
    iVar3 = 0;
    fVar26 = extraout_s6;
    do {
      fVar33 = pfVar6[-1];
      uVar16 = uVar8 & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f;
      if (SUB41(uVar16 >> 0x1f,0) == NAN(fVar33)) {
        fVar31 = pfVar6[-2];
        uVar16 = uVar8 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f;
        if (SUB41(uVar16 >> 0x1f,0) != NAN(fVar31)) {
          fVar32 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(uVar16 >> 0x16) & 3);
          coprocessor_function(10,0xb,6,in_cr3,in_cr6,in_cr2);
          fVar32 = fVar27 * fVar32 - fVar26;
          fVar34 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x58),(byte)(uVar16 >> 0x16) & 3)
          ;
          coprocessor_function(10,0xb,6,in_cr2,in_cr6,in_cr2);
          fVar26 = (float)VectorUnsignedToFloat
                                    (*(int *)(param_1 + 0x58) + -1,(byte)(uVar16 >> 0x16) & 3);
          coprocessor_function2(10,8,2,in_cr2,in_cr2,in_cr3);
          iVar7 = VectorFloatToUnsigned(fVar32 * fVar34,3);
          pfVar5[iVar7] = (fVar33 - fVar31) + pfVar5[iVar7];
        }
      }
      fVar33 = *pfVar6;
      uVar10 = uVar16 & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f;
      if (SUB41(uVar10 >> 0x1f,0) == NAN(fVar33)) {
        fVar31 = pfVar6[-1];
        uVar10 = uVar16 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f;
        if (SUB41(uVar10 >> 0x1f,0) != NAN(fVar31)) {
          fVar32 = (float)VectorUnsignedToFloat(iVar3 + 2,(byte)(uVar10 >> 0x16) & 3);
          coprocessor_function(10,0xb,6,in_cr3,in_cr6,in_cr2);
          fVar32 = fVar27 * fVar32 - fVar26;
          fVar34 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x58),(byte)(uVar10 >> 0x16) & 3)
          ;
          coprocessor_function(10,0xb,6,in_cr2,in_cr6,in_cr2);
          fVar26 = (float)VectorUnsignedToFloat
                                    (*(int *)(param_1 + 0x58) + -1,(byte)(uVar10 >> 0x16) & 3);
          coprocessor_function2(10,8,2,in_cr2,in_cr2,in_cr3);
          iVar7 = VectorFloatToUnsigned(fVar32 * fVar34,3);
          pfVar5[iVar7] = (fVar33 - fVar31) + pfVar5[iVar7];
        }
      }
      fVar33 = pfVar6[1];
      iVar3 = iVar3 + 3;
      uVar16 = uVar10 & 0xfffffff | (uint)(fVar33 < 0.0) << 0x1f;
      uVar8 = uVar16 | (uint)NAN(fVar33) << 0x1c;
      if ((byte)(uVar16 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
        fVar31 = *pfVar6;
        uVar16 = uVar10 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f;
        uVar8 = uVar16 | (uint)NAN(fVar31) << 0x1c;
        if ((byte)(uVar16 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
          fVar32 = (float)VectorUnsignedToFloat(iVar3,(byte)(uVar8 >> 0x16) & 3);
          coprocessor_function(10,0xb,6,in_cr3,in_cr6,in_cr2);
          fVar32 = fVar27 * fVar32 - fVar26;
          fVar34 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 0x58),(byte)(uVar8 >> 0x16) & 3);
          coprocessor_function(10,0xb,6,in_cr2,in_cr6,in_cr2);
          fVar26 = (float)VectorUnsignedToFloat
                                    (*(int *)(param_1 + 0x58) + -1,(byte)(uVar8 >> 0x16) & 3);
          coprocessor_function2(10,8,2,in_cr2,in_cr2,in_cr3);
          iVar7 = VectorFloatToUnsigned(fVar32 * fVar34,3);
          pfVar5[iVar7] = (fVar33 - fVar31) + pfVar5[iVar7];
        }
      }
      pfVar6 = pfVar6 + 3;
    } while (iVar3 != 0x3fff);
    uVar16 = *(uint *)(param_1 + 0x58);
    fVar27 = (float)VectorUnsignedToFloat(uVar16,(byte)(uVar8 >> 0x16) & 3);
    fVar26 = DAT_680b1274;
    if (1 < uVar16) {
      uVar10 = uVar16 - 1 & 3;
      if (uVar16 - 2 < 3) {
        uVar11 = 0;
        uVar9 = 1;
      }
      else {
        puVar15 = auStack_178;
        uVar11 = 0;
        uVar12 = 0;
        do {
          uVar9 = uVar12;
          if (NAN(pfVar5[uVar11]) || NAN(*(float *)(puVar15 + 0x14))) {
            uVar11 = uVar9 + 1;
          }
          if (NAN(pfVar5[uVar11]) || NAN(*(float *)(puVar15 + 0x18))) {
            uVar11 = uVar9 + 2;
          }
          if (NAN(pfVar5[uVar11]) || NAN(*(float *)(puVar15 + 0x1c))) {
            uVar11 = uVar9 + 3;
          }
          pfVar6 = (float *)(puVar15 + 0x20);
          uVar12 = uVar9 + 4;
          puVar15 = puVar15 + 0x10;
          uVar1 = uVar8 & 0xfffffff | (uint)(pfVar5[uVar11] < *pfVar6) << 0x1f;
          uVar8 = uVar1 | (uint)(NAN(pfVar5[uVar11]) || NAN(*pfVar6)) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
            uVar11 = uVar12;
          }
        } while ((uVar16 - 1 & 0xfffffffc) != uVar12);
        uVar9 = uVar9 + 5;
      }
      if (uVar10 != 0) {
        uVar16 = uVar8 & 0xfffffff;
        uVar12 = uVar16 | (uint)(pfVar5[uVar11] < pfVar5[uVar9]) << 0x1f;
        uVar8 = uVar12 | (uint)(NAN(pfVar5[uVar11]) || NAN(pfVar5[uVar9])) << 0x1c;
        if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
          uVar11 = uVar9;
        }
        if (uVar10 != 1) {
          uVar12 = uVar16 | (uint)(pfVar5[uVar11] < pfVar5[uVar9 + 1]) << 0x1f;
          uVar8 = uVar12 | (uint)(NAN(pfVar5[uVar11]) || NAN(pfVar5[uVar9 + 1])) << 0x1c;
          if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
            uVar11 = uVar9 + 1;
          }
          if (uVar10 != 2) {
            uVar16 = uVar16 | (uint)(pfVar5[uVar11] < pfVar5[uVar9 + 2]) << 0x1f;
            uVar8 = uVar16 | (uint)(NAN(pfVar5[uVar11]) || NAN(pfVar5[uVar9 + 2])) << 0x1c;
            if ((byte)(uVar16 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
              uVar11 = uVar9 + 2;
            }
          }
        }
      }
      fVar26 = (float)VectorUnsignedToFloat(uVar11,(byte)(uVar8 >> 0x16) & 3);
    }
    iVar3 = (int)(fVar30 * (1.0 / fVar27) * fVar26 * fVar28);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  if (0.0 < fVar30) {
    if ((0.0 < fVar30) && (fVar30 < -1.0)) {
      do {
        fVar30 = fVar30 + fVar30;
        if (((-1.0 <= fVar30) ||
            (((fVar30 <= 0.0 || (fVar30 = fVar30 + fVar30, -1.0 <= fVar30)) || (fVar30 <= 0.0)))) ||
           (((fVar30 = fVar30 + fVar30, -1.0 <= fVar30 || (fVar30 <= 0.0)) ||
            (fVar30 = fVar30 + fVar30, -1.0 <= fVar30)))) break;
      } while (0.0 < fVar30);
    }
    if (0.0 < fVar36) {
      for (; fVar36 <= fVar30; fVar30 = fVar30 * 0.5) {
        fVar30 = fVar30 * 0.5;
        bVar24 = fVar30 < fVar36;
        bVar22 = NAN(fVar30) || NAN(fVar36);
        if (!bVar24) {
          fVar30 = fVar30 * 0.5;
          bVar24 = fVar30 < fVar36;
          bVar22 = NAN(fVar30) || NAN(fVar36);
        }
        if (bVar24 == bVar22) {
          fVar30 = fVar30 * 0.5;
          bVar24 = fVar30 < fVar36;
          bVar22 = NAN(fVar30) || NAN(fVar36);
        }
        if (bVar24 != bVar22) break;
      }
    }
    fVar35 = fVar29 / (fVar30 * fVar28);
  }
  return fVar35;
}

