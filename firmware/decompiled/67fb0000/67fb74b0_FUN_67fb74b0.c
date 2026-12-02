// FUN_67fb74b0 @ 0x67fb74b0 (3526 bytes)

int FUN_67fb74b0(int param_1,uint *param_2,int param_3,int param_4,uint param_5,undefined4 *param_6,
                int param_7)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint in_fpscr;
  uint uVar30;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int local_b4;
  int local_b0;
  int local_a8;
  uint local_a4;
  int local_a0;
  int local_94;
  uint local_6c;
  
  fVar8 = DAT_67fb7834;
  fVar7 = DAT_67fb7830;
  fVar6 = DAT_67fb782c;
  fVar5 = DAT_67fb7828;
  dVar4 = DAT_67fb7820;
  dVar3 = DAT_67fb7818;
  dVar2 = DAT_67fb7810;
  uVar26 = *param_2;
  if (0 < (int)param_5) {
    puVar11 = (uint *)(param_1 + 0xa0b4);
    iVar12 = param_1 + 0x40;
    uVar24 = 0;
    uVar27 = 0;
    iVar13 = param_1 + 0xa0a0;
    local_a4 = 0;
    local_6c = 0;
    local_b4 = 0;
    local_a0 = 0;
    do {
      if (DAT_802457b8 == '\0') {
        *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x78) >> 7;
        *param_6 = *(undefined4 *)(param_1 + (*(uint *)(param_1 + 0x78) >> 0xb) * 4 + 0x40);
        goto LAB_67fb823c;
      }
      uVar14 = param_2[0xae];
      fVar33 = fVar5;
      if ((uVar14 == 0) || (param_2[0xb4] == 0)) goto LAB_67fb76e0;
      VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
      fVar31 = (float)VectorSignedToFloat((int)*(float *)(param_1 + 0x80),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar19 = (int)(param_2[0xb4] - 1) % 4;
      uVar20 = in_fpscr & 0xfffffff;
      coprocessor_function2(10,3,0,in_cr0,in_cr2,in_cr0);
      in_fpscr = uVar20;
      if (3 < uVar19) goto LAB_67fb76e0;
      fVar36 = (float)param_2[0xaf];
      fVar35 = (float)param_2[0xb0];
      fVar33 = (float)param_2[0xb1];
      switch(uVar19) {
      case 0:
        uVar19 = uVar20 | (uint)(fVar31 < fVar36) << 0x1f;
        in_fpscr = uVar19 | (uint)(NAN(fVar31) || NAN(fVar36)) << 0x1c;
        if ((byte)(uVar19 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar19 = uVar20 | (uint)(fVar31 < fVar35) << 0x1f;
          in_fpscr = uVar19 | (uint)(NAN(fVar31) || NAN(fVar35)) << 0x1c;
          if ((byte)(uVar19 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_67fb7686;
          dVar32 = *(double *)(param_2 + 0xb6);
          dVar34 = *(double *)(param_2 + 0xb8);
          uVar20 = uVar20 | (uint)(fVar31 < fVar33) << 0x1f;
          in_fpscr = uVar20 | (uint)(NAN(fVar31) || NAN(fVar33)) << 0x1c;
          if ((byte)(uVar20 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_67fb760e;
LAB_67fb76d2:
          dVar32 = dVar32 + dVar34;
        }
        else {
LAB_67fb76b2:
          dVar32 = *(double *)(param_2 + 0xb6) + *(double *)(param_2 + 0xb8);
        }
        goto LAB_67fb76d6;
      case 1:
        uVar20 = uVar20 | (uint)(fVar31 < fVar35) << 0x1f;
        in_fpscr = uVar20 | (uint)(NAN(fVar31) || NAN(fVar35)) << 0x1c;
        fVar33 = (float)param_2[0xb2];
        if ((byte)(uVar20 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_67fb76a2:
          fVar33 = -fVar33;
        }
        break;
      case 2:
        uVar19 = uVar20 | (uint)(fVar31 < fVar36) << 0x1f;
        in_fpscr = uVar19 | (uint)(NAN(fVar31) || NAN(fVar36)) << 0x1c;
        if ((byte)(uVar19 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar19 = uVar20 | (uint)(fVar31 < fVar35) << 0x1f;
          in_fpscr = uVar19 | (uint)(NAN(fVar31) || NAN(fVar35)) << 0x1c;
          if ((byte)(uVar19 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            dVar32 = *(double *)(param_2 + 0xb6);
            dVar34 = *(double *)(param_2 + 0xb8);
            uVar20 = uVar20 | (uint)(fVar31 < fVar33) << 0x1f;
            in_fpscr = uVar20 | (uint)(NAN(fVar31) || NAN(fVar33)) << 0x1c;
            if ((byte)(uVar20 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_67fb76d2;
LAB_67fb760e:
            dVar32 = dVar34 - dVar32;
            goto LAB_67fb76d6;
          }
          goto LAB_67fb76b2;
        }
LAB_67fb7686:
        dVar32 = *(double *)(param_2 + 0xb8) - *(double *)(param_2 + 0xb6);
LAB_67fb76d6:
        fVar33 = (float)dVar32;
        *(double *)(param_2 + 0xb8) = dVar32;
        break;
      case 3:
        uVar20 = uVar20 | (uint)(fVar31 < fVar35) << 0x1f;
        in_fpscr = uVar20 | (uint)(NAN(fVar31) || NAN(fVar35)) << 0x1c;
        fVar33 = (float)param_2[0xb2];
        if ((byte)(uVar20 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_67fb76a2;
      }
LAB_67fb76e0:
      fVar37 = (float)VectorSignedToFloat(param_2[0xc9],(byte)(in_fpscr >> 0x16) & 3);
      fVar31 = *(float *)(param_1 + 0x14104);
      fVar35 = fVar33 + fVar31 + *(float *)(param_1 + 0x7c);
      fVar36 = fVar31 + *(float *)(param_1 + 0x84);
      uVar20 = (int)((fVar33 + fVar31) * fVar6) + *(int *)(param_1 + 100);
      if (4 < uVar20 >> 0x19) {
        uVar20 = uVar20 + 0xf6000000;
      }
      *(float *)(param_1 + 0x7c) = fVar35;
      uVar19 = in_fpscr & 0xfffffff | (uint)(fVar36 < fVar37) << 0x1f;
      uVar30 = uVar19 | (uint)(NAN(fVar36) || NAN(fVar37)) << 0x1c;
      coprocessor_function2(10,3,0,in_cr1,in_cr2,in_cr4);
      *(uint *)(param_1 + 100) = uVar20;
      *(float *)(param_1 + 0x84) = fVar35;
      if (((byte)(uVar19 >> 0x1f) == ((byte)(uVar30 >> 0x1c) & 1)) && ((char)param_2[0xbb] != '\0'))
      {
        uVar20 = param_2[0xbc];
        if (uVar14 != uVar20) {
          *(undefined4 *)(param_1 + 0x80) = 0;
        }
        param_2[0xae] = uVar20;
        param_2[0xaf] = param_2[0xbd];
        param_2[0xb0] = param_2[0xbe];
        param_2[0xb1] = param_2[0xbf];
        param_2[0xb2] = param_2[0xc0];
        param_2[0xb3] = param_2[0xc1];
        param_2[0xb4] = param_2[0xc2];
        *(undefined8 *)(param_2 + 0xb6) = *(undefined8 *)(param_2 + 0xc4);
        *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(param_2 + 0xc6);
        param_2[0xba] = param_2[200];
        *(undefined1 *)(param_2 + 0xbb) = 0;
        uVar14 = uVar20;
      }
      fVar31 = fVar31 + *(float *)(param_1 + 0x80);
      fVar33 = (float)VectorSignedToFloat(uVar14,(byte)(uVar30 >> 0x16) & 3);
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar31 < fVar33) << 0x1f;
      in_fpscr = uVar14 | (uint)(NAN(fVar31) || NAN(fVar33)) << 0x1c;
      coprocessor_function2(10,3,0,in_cr2,in_cr0,in_cr2);
      *(float *)(param_1 + 0x80) = fVar31 - fVar33;
      if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        param_2[0xb8] = 0;
        param_2[0xb9] = 0;
        if (0 < (int)param_2[0xba]) {
          uVar15 = FUN_67fa4bdc();
          uVar14 = param_2[0xba];
          if (uVar14 == 3) {
            dVar32 = (double)(float)param_2[0xb3];
            dVar34 = dVar32 * dVar2;
LAB_67fb7854:
            fVar33 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
            fVar33 = fVar33 * fVar7 + -0.5;
            param_2[0xb2] = (uint)(float)(dVar32 + dVar34 * (double)(fVar33 + fVar33));
          }
          else {
            if (uVar14 == 2) {
              dVar32 = (double)(float)param_2[0xb3];
              dVar34 = dVar32 * dVar3;
              goto LAB_67fb7854;
            }
            if (uVar14 == 1) {
              dVar32 = (double)(float)param_2[0xb3];
              dVar34 = dVar32 * dVar4;
              goto LAB_67fb7854;
            }
          }
          FUN_67fb8a28(*(float *)(param_1 + 0x14104),param_1);
          fVar33 = (float)param_2[0xb2];
          uVar14 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar8) << 0x1f;
          in_fpscr = uVar14 | (uint)(NAN(fVar33) || NAN(fVar8)) << 0x1c;
          if ((byte)(uVar14 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
            param_2[0xb2] = 0x3dcccccd;
            fVar33 = fVar8;
          }
          *(double *)(param_2 + 0xb6) = (double)fVar33 / (double)(float)param_2[0xaf];
        }
      }
      iVar16 = *(int *)(param_1 + 0x20);
      if (param_5 - 1 == uVar27) {
        *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x78) >> 7;
        *param_6 = *(undefined4 *)(param_1 + (*(uint *)(param_1 + 0x78) >> 0xb) * 4 + 0x40);
      }
      uVar26 = uVar26 + iVar16;
      uVar14 = uVar26 >> 0xe;
      iVar16 = FUN_67fb82dc(iVar12,uVar14);
      if (iVar16 == 0) {
        *param_6 = 0xffffffff;
        goto LAB_67fb82cc;
      }
      if ((param_7 != 0) && (iVar16 = FUN_67fb82dc(iVar13,uVar14), iVar16 == 0)) goto LAB_67fb82cc;
      if ((DAT_802457b9 == '\x01') && (0 < *(int *)(param_1 + 0x1c))) {
        *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x78) >> 7;
        FUN_67fb8348(param_1,param_2);
      }
      uVar26 = uVar26 & 0x3fff;
      iVar16 = uVar26 * 0x4000;
      if (-1 < (int)param_2[2]) {
        param_2[2] = param_2[2] - 1;
      }
      cVar1 = (char)param_2[0x12];
      if (cVar1 == '\x02') {
        uVar14 = *(uint *)(param_1 + 0x78);
        iVar29 = *(int *)(param_1 + uVar14 * 4 + 0xa0);
        if (uVar26 == 0) {
          iVar22 = 0;
          iVar17 = iVar29;
        }
        else {
          uVar24 = uVar14 + 1;
          if (uVar24 < 0x2800) {
            if ((uVar24 < *(uint *)(param_1 + 0x54)) || (*(uint *)(param_1 + 0x54) < uVar14))
            goto LAB_67fb7b28;
            iVar22 = 0;
          }
          else {
            uVar24 = uVar14 - 0x27ff;
            iVar22 = 0;
            if ((uVar24 < *(uint *)(param_1 + 0x54)) && (*(uint *)(param_1 + 0x54) <= uVar14)) {
LAB_67fb7b28:
              iVar22 = *(int *)(param_1 + uVar24 * 4 + 0xa0);
            }
          }
          iVar17 = ((iVar22 - iVar29) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar29;
        }
        uVar19 = param_2[0x15];
        uVar20 = *(uint *)(param_1 + 0x54);
        uVar24 = uVar14 - uVar19 * (byte)param_2[0xaa];
        if ((int)uVar24 < 0) {
          uVar24 = uVar24 + 0x2800;
          if ((int)uVar20 < (int)uVar24) goto LAB_67fb7b68;
        }
        else if ((uVar20 < uVar24) || (uVar14 < uVar20)) {
LAB_67fb7b68:
          iVar29 = *(int *)(param_1 + uVar24 * 4 + 0xa0);
        }
        iVar23 = uVar19 * (byte)param_2[0xaa];
        if (uVar26 != 0) {
          uVar24 = (uVar14 - iVar23) + 1;
          if ((int)uVar24 < 0) {
            uVar24 = (uVar14 - iVar23) + 0x2801;
            if ((int)uVar20 < (int)uVar24) goto LAB_67fb7b9c;
          }
          else if ((uVar20 < uVar24) || (uVar14 < uVar20)) {
LAB_67fb7b9c:
            iVar22 = *(int *)(param_1 + uVar24 * 4 + 0xa0);
          }
          iVar29 = ((iVar22 - iVar29) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar29;
        }
        iVar21 = (int)(param_2[0xa9] + 0x8000) >> 0x10;
        iVar22 = (int)(param_2[0xa8] + 0x8000) >> 0x10;
        if (param_7 != 0) {
          uVar24 = *(uint *)(param_1 + 0xa0d8);
          iVar25 = *(int *)(param_1 + uVar24 * 4 + 0xa100);
          if (uVar26 == 0) {
            iVar18 = 0;
            local_b0 = iVar25;
          }
          else {
            uVar20 = uVar24 + 1;
            if (uVar20 < 0x2800) {
              if ((uVar20 < *puVar11) || (*puVar11 < uVar24)) goto LAB_67fb7c34;
              iVar18 = 0;
            }
            else {
              uVar20 = uVar24 - 0x27ff;
              iVar18 = 0;
              if ((uVar20 < *puVar11) && (*puVar11 <= uVar24)) {
LAB_67fb7c34:
                iVar18 = *(int *)(param_1 + uVar20 * 4 + 0xa100);
              }
            }
            local_b0 = ((iVar18 - iVar25) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar25;
          }
          uVar20 = uVar24 - iVar23;
          uVar30 = *puVar11;
          if ((int)uVar20 < 0) {
            uVar28 = uVar20 + 0x2800;
            if ((int)uVar30 < (int)(uVar20 + 0x2800)) goto LAB_67fb7c84;
          }
          else {
            uVar28 = uVar20;
            if ((uVar30 < uVar20) || (uVar24 < uVar30)) {
LAB_67fb7c84:
              iVar25 = *(int *)(param_1 + uVar28 * 4 + 0xa100);
            }
          }
          if (uVar26 != 0) {
            uVar28 = uVar20 + 1;
            if ((int)uVar28 < 0) {
              uVar28 = uVar20 + 0x2801;
              if ((int)uVar30 < (int)uVar28) goto LAB_67fb7e78;
            }
            else if ((uVar30 < uVar28) || (uVar24 < uVar30)) {
LAB_67fb7e78:
              iVar18 = *(int *)(param_1 + uVar28 * 4 + 0xa100);
            }
            iVar25 = ((iVar18 - iVar25) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar25;
          }
          local_6c = (iVar25 + 0x800 >> 0xc) * iVar21 + iVar22 * (local_b0 + 0x800 >> 0xc);
        }
        if (*(int *)(param_1 + 0x1c) < 0) {
          uVar20 = param_2[4];
          iVar16 = *(int *)(param_1 + 0x10);
          param_2[0xa9] = *(uint *)(iVar16 + (uVar19 - uVar20) * 4);
          param_2[0xa8] = *(uint *)(iVar16 + uVar20 * 4);
        }
        else {
          uVar20 = param_2[4];
          param_2[0xa8] = param_2[0xa8] - param_2[6];
          param_2[0xa9] = param_2[6] + param_2[0xa9];
        }
        uVar24 = iVar22 * (iVar17 + 0x800 >> 0xc) + iVar21 * (iVar29 + 0x800 >> 0xc);
        param_2[4] = uVar20 - 1;
        uVar30 = local_6c;
        if ((int)uVar20 < 1) {
          param_2[0xa8] = 0x10000000;
          param_2[0xa9] = 0;
          param_2[4] = uVar19 - 1;
          param_2[6] = 0x10000000 / (int)(uVar19 - 1);
          iVar16 = FUN_67fb82dc(iVar12,-iVar23);
          if ((iVar16 == 0) ||
             ((param_7 != 0 &&
              (iVar16 = FUN_67fb82dc(iVar13,-((uint)(byte)param_2[0xaa] * param_2[0x15])),
              iVar16 == 0)))) goto LAB_67fb82cc;
          uVar19 = *(uint *)(param_1 + 100);
          uVar20 = param_2[0x15];
          uVar14 = *(uint *)(param_1 + 0x78);
          if ((uVar19 < 0x7804000) || (4 < uVar14 >> 9)) {
            if (0x27fffff < uVar19 || uVar14 < 0x1e01) {
              iVar16 = uVar14 - uVar20;
              uVar28 = uVar14;
              goto joined_r0x67fb7f98;
            }
          }
          else {
            uVar28 = uVar14 + 0x2800;
            iVar16 = uVar28 - uVar20;
joined_r0x67fb7f98:
            if ((int)(uVar19 >> 0xe) < iVar16) {
              uVar9 = 1;
              if ((int)(uVar20 * 2) < (int)(uVar28 - (uVar19 >> 0xe))) {
                uVar9 = 2;
              }
              *(undefined1 *)(param_2 + 0xaa) = uVar9;
              goto LAB_67fb8030;
            }
          }
          goto LAB_67fb80e0;
        }
LAB_67fb8030:
        local_6c = uVar30;
        if (((char)param_2[0x12] == '\0') && (0x7fffffff < param_2[2])) {
LAB_67fb80f6:
          uVar20 = *(uint *)(param_1 + 100);
          uVar19 = uVar20 >> 0xe;
          if ((uVar20 < 0x7804000) || (0x9ff < uVar14)) {
            if ((uVar20 >> 0x17 < 5) && (0x1e00 < uVar14)) {
              if ((int)(*(int *)(param_1 + 0x18) + uVar14) < (int)(uVar19 + 0x2800)) {
LAB_67fb819e:
                if (*(int *)(param_1 + 0x1c) == 2) {
                  uVar20 = param_2[0x17];
                  *(uint *)(param_1 + 0x58) = uVar14 >> 7;
                  uVar20 = FUN_67fb848a(param_1,uVar20);
                  param_2[0x15] = uVar20;
                  uVar19 = uVar14 + uVar20 * 2;
                  if (uVar19 < 0x2800) goto LAB_67fb81bc;
LAB_67fb81d8:
                  uVar30 = *(uint *)(param_1 + 0x54);
                  if ((uVar30 <= uVar19 - 0x2800) || (uVar14 < uVar30)) goto LAB_67fb81e8;
                }
                else {
                  uVar20 = param_2[0x15];
                  uVar19 = uVar14 + uVar20 * 2;
                  if (0x27ff < uVar19) goto LAB_67fb81d8;
LAB_67fb81bc:
                  uVar30 = *(uint *)(param_1 + 0x54);
                  if ((uVar30 <= uVar19) && (uVar14 <= uVar30)) {
LAB_67fb81e8:
                    uVar20 = param_2[0x17];
                    *(uint *)(param_1 + 0x58) = uVar14 >> 7;
                    uVar20 = FUN_67fb8472(param_1,uVar20);
                    param_2[0x15] = uVar20;
                  }
                }
                param_2[0xa8] = 0x10000000;
                param_2[0xa9] = 0;
                uVar19 = uVar20 + uVar14;
                param_2[4] = uVar20 - 1;
                param_2[6] = 0x10000000 / (int)(uVar20 - 1);
                *(undefined1 *)(param_2 + 0x12) = 1;
                param_2[2] = 0x400;
                *(undefined1 *)(param_2 + 0xaa) = 1;
                if (uVar19 < 0x2800) {
                  if ((uVar30 <= uVar19) && (uVar14 <= uVar30)) goto LAB_67fb82cc;
                }
                else if ((uVar30 <= uVar19 - 0x2800) || (uVar14 < uVar30)) {
LAB_67fb82cc:
                  return param_5 - uVar27;
                }
                goto LAB_67fb823c;
              }
            }
            else if ((int)(*(int *)(param_1 + 0x18) + uVar14) < (int)uVar19) goto LAB_67fb819e;
            if (uVar20 < 0x2800000 && 0x1e00 < uVar14) goto LAB_67fb823c;
            uVar20 = param_2[0x15];
            iVar16 = uVar14 - uVar20;
          }
          else {
            uVar20 = param_2[0x15];
            iVar16 = (uVar14 - uVar20) + 0x2800;
          }
          if ((int)uVar19 < iVar16) {
            if (*(int *)(param_1 + 0x1c) == 2) {
              uVar20 = param_2[0x17];
              *(uint *)(param_1 + 0x58) = uVar14 >> 7;
              uVar20 = FUN_67fb848a(param_1,uVar20);
              param_2[0x15] = uVar20;
            }
            param_2[4] = uVar20 - 1;
            param_2[0xa8] = 0x10000000;
            param_2[0xa9] = 0;
            param_2[6] = 0x10000000 / (int)(uVar20 - 1);
            *(undefined1 *)(param_2 + 0x12) = 2;
            param_2[2] = 0x400;
            *(undefined1 *)(param_2 + 0xaa) = 1;
          }
        }
      }
      else {
        if (cVar1 == '\x01') {
          uVar20 = param_2[0x15];
          uVar14 = *(uint *)(param_1 + 0x78);
          uVar24 = uVar14 + uVar20;
          if (uVar24 < 0x2800) {
            uVar19 = *(uint *)(param_1 + 0x54);
            if ((uVar19 <= uVar24) && (uVar14 <= uVar19)) goto LAB_67fb82cc;
          }
          else {
            uVar19 = *(uint *)(param_1 + 0x54);
            if ((uVar19 <= uVar24 - 0x2800) || (uVar14 < uVar19)) goto LAB_67fb82cc;
          }
          if (uVar14 < 0x2800) {
            uVar30 = uVar14;
            if (uVar19 == uVar14) goto LAB_67fb7a22;
            iVar29 = *(int *)(param_1 + uVar14 * 4 + 0xa0);
            if (uVar26 != 0) goto LAB_67fb7a28;
LAB_67fb7abe:
            iVar17 = 0;
            local_94 = iVar29;
            if (uVar24 < 0x2800) goto LAB_67fb7acc;
LAB_67fb7cde:
            if ((uVar24 - 0x2800 < uVar19) && (uVar30 = uVar24 - 0x2800, uVar19 <= uVar14))
            goto LAB_67fb7cee;
          }
          else {
            uVar30 = uVar19;
            if ((uVar14 - 0x2800 < uVar19) && (uVar19 <= uVar14)) {
              iVar29 = *(int *)(param_1 + (uVar14 - 0x2800) * 4 + 0xa0);
            }
            else {
LAB_67fb7a22:
              iVar29 = 0;
              uVar19 = uVar30;
            }
            if (uVar26 == 0) goto LAB_67fb7abe;
LAB_67fb7a28:
            uVar30 = uVar14 + 1;
            if (uVar30 < 0x2800) {
              if ((uVar30 < uVar19) || (uVar19 < uVar14)) goto LAB_67fb7cbc;
              iVar17 = 0;
            }
            else {
              uVar30 = uVar14 - 0x27ff;
              iVar17 = 0;
              if ((uVar30 < uVar19) && (uVar19 <= uVar14)) {
LAB_67fb7cbc:
                iVar17 = *(int *)(param_1 + uVar30 * 4 + 0xa0);
              }
            }
            local_94 = ((iVar17 - iVar29) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar29;
            if (0x27ff < uVar24) goto LAB_67fb7cde;
LAB_67fb7acc:
            uVar30 = uVar24;
            if ((uVar24 < uVar19) || (uVar19 < uVar14)) {
LAB_67fb7cee:
              iVar29 = *(int *)(param_1 + uVar30 * 4 + 0xa0);
            }
          }
          if (uVar26 != 0) {
            uVar30 = uVar24 + 1;
            if (uVar30 < 0x2800) {
              if ((uVar30 < uVar19) || (uVar19 < uVar14)) goto LAB_67fb7d18;
            }
            else {
              uVar30 = uVar24 - 0x27ff;
              if ((uVar30 < uVar19) && (uVar19 <= uVar14)) {
LAB_67fb7d18:
                iVar17 = *(int *)(param_1 + uVar30 * 4 + 0xa0);
              }
            }
            iVar29 = ((iVar17 - iVar29) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar29;
          }
          iVar22 = (int)(param_2[0xa9] + 0x8000) >> 0x10;
          iVar17 = (int)(param_2[0xa8] + 0x8000) >> 0x10;
          if (param_7 != 0) {
            uVar24 = *(uint *)(param_1 + 0xa0d8);
            if (uVar24 < 0x2800) {
              uVar19 = *puVar11;
              uVar30 = uVar24;
              if (uVar19 == uVar24) goto LAB_67fb7d90;
              iVar23 = *(int *)(param_1 + uVar24 * 4 + 0xa100);
              iVar21 = iVar23;
              if (uVar26 != 0) goto LAB_67fb7d96;
LAB_67fb7df0:
              local_a8 = 0;
              iVar23 = iVar21;
            }
            else {
              uVar19 = *puVar11;
              uVar30 = uVar19;
              if ((uVar24 - 0x2800 < uVar19) && (uVar19 <= uVar24)) {
                iVar23 = *(int *)(param_1 + (uVar24 - 0x2800) * 4 + 0xa100);
              }
              else {
LAB_67fb7d90:
                iVar23 = 0;
                uVar19 = uVar30;
              }
              iVar21 = iVar23;
              if (uVar26 == 0) goto LAB_67fb7df0;
LAB_67fb7d96:
              uVar30 = uVar24 + 1;
              if (uVar30 < 0x2800) {
                if ((uVar30 < uVar19) || (uVar19 < uVar24)) goto LAB_67fb7dbc;
                local_a8 = 0;
              }
              else {
                local_a8 = 0;
                uVar30 = uVar24 - 0x27ff;
                if ((uVar30 < uVar19) && (uVar19 <= uVar24)) {
LAB_67fb7dbc:
                  local_a8 = *(int *)(param_1 + uVar30 * 4 + 0xa100);
                }
              }
              iVar21 = ((local_a8 - iVar23) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar23;
            }
            uVar30 = uVar20 + uVar24;
            if (uVar30 < 0x2800) {
              uVar28 = uVar30;
              if ((uVar30 < uVar19) || (uVar19 < uVar24)) goto LAB_67fb7e20;
            }
            else {
              uVar28 = uVar30 - 0x2800;
              if ((uVar28 < uVar19) && (uVar19 <= uVar24)) {
LAB_67fb7e20:
                iVar23 = *(int *)(param_1 + uVar28 * 4 + 0xa100);
              }
            }
            if (uVar26 != 0) {
              uVar28 = uVar30 + 1;
              if (uVar28 < 0x2800) {
                if ((uVar28 < uVar19) || (uVar19 < uVar24)) goto LAB_67fb7e60;
              }
              else {
                uVar28 = uVar30 - 0x27ff;
                if ((uVar28 < uVar19) && (uVar19 <= uVar24)) {
LAB_67fb7e60:
                  local_a8 = *(int *)(param_1 + uVar28 * 4 + 0xa100);
                }
              }
              iVar23 = ((local_a8 - iVar23) + 0x800 >> 0xc) * (iVar16 + 0x8000U >> 0x10) + iVar23;
            }
            local_6c = (iVar23 + 0x800 >> 0xc) * iVar22 + iVar17 * (iVar21 + 0x800 >> 0xc);
          }
          if (*(int *)(param_1 + 0x1c) < 0) {
            uVar19 = param_2[4];
            iVar16 = *(int *)(param_1 + 0x10);
            param_2[0xa9] = *(uint *)(iVar16 + (uVar20 - uVar19) * 4);
            param_2[0xa8] = *(uint *)(iVar16 + uVar19 * 4);
          }
          else {
            uVar19 = param_2[4];
            param_2[0xa8] = param_2[0xa8] - param_2[6];
            param_2[0xa9] = param_2[6] + param_2[0xa9];
          }
          uVar24 = iVar17 * (local_94 + 0x800 >> 0xc) + iVar22 * (iVar29 + 0x800 >> 0xc);
          param_2[4] = uVar19 - 1;
          uVar30 = local_6c;
          if (0 < (int)uVar19) goto LAB_67fb8030;
          param_2[0xa8] = 0x10000000;
          param_2[0xa9] = 0;
          param_2[4] = uVar20 - 1;
          param_2[6] = 0x10000000 / (int)(uVar20 - 1);
          iVar16 = FUN_67fb82dc(iVar12);
          if ((iVar16 == 0) ||
             ((param_7 != 0 && (iVar16 = FUN_67fb82dc(iVar13,param_2[0x15]), iVar16 == 0))))
          goto LAB_67fb82cc;
          uVar19 = *(uint *)(param_1 + 100);
          uVar14 = *(uint *)(param_1 + 0x78);
          uVar20 = param_2[0x15];
          if ((uVar19 < 0x7804000) || (0x9ff < uVar14)) {
            uVar28 = uVar19 >> 0xe;
            if ((uVar19 >> 0x17 < 5) && (0x1e00 < uVar14)) {
              uVar28 = uVar28 + 0x2800;
            }
            if ((int)(uVar14 + uVar20) < (int)uVar28) {
              uVar9 = 1;
              uVar19 = uVar14 + uVar20 * 2;
              if ((int)(uVar20 * 2) < (int)(uVar28 - (uVar14 + uVar20))) {
                uVar9 = 2;
              }
              *(undefined1 *)(param_2 + 0xaa) = uVar9;
              if (uVar19 < 0x2800) {
                if ((*(uint *)(param_1 + 0x54) <= uVar19) && (uVar14 <= *(uint *)(param_1 + 0x54)))
                goto LAB_67fb8286;
              }
              else if ((*(uint *)(param_1 + 0x54) <= uVar19 - 0x2800) ||
                      (uVar14 < *(uint *)(param_1 + 0x54))) {
LAB_67fb8286:
                uVar20 = param_2[0x17];
                *(uint *)(param_1 + 0x58) = uVar14 >> 7;
                uVar20 = FUN_67fb8472(param_1,uVar20);
                param_2[0x15] = uVar20;
                param_2[0xa8] = 0x10000000;
                param_2[0xa9] = 0;
                param_2[4] = uVar20 - 1;
                param_2[6] = 0x10000000 / (int)(uVar20 - 1);
              }
              goto LAB_67fb8030;
            }
          }
LAB_67fb80e0:
          *(undefined1 *)(param_2 + 0x12) = 0;
          *(undefined1 *)(param_2 + 0xaa) = 1;
          if (param_2[2] < 0x80000000) goto LAB_67fb823c;
          goto LAB_67fb80f6;
        }
        if (cVar1 == '\0') {
          uVar30 = local_6c;
          if (param_7 != 0) {
            uVar30 = *(uint *)(param_1 + *(int *)(param_1 + 0xa0d8) * 4 + 0xa100);
            local_a4 = uVar30;
          }
          uVar14 = *(uint *)(param_1 + 0x78);
          uVar24 = *(uint *)(param_1 + uVar14 * 4 + 0xa0);
          if (uVar26 != 0) {
            uVar20 = uVar14 + 1;
            if (uVar20 < 0x2800) {
              if ((uVar20 < *(uint *)(param_1 + 0x54)) || (*(uint *)(param_1 + 0x54) < uVar14))
              goto LAB_67fb7a62;
            }
            else {
              uVar20 = uVar14 - 0x27ff;
              if ((uVar20 < *(uint *)(param_1 + 0x54)) && (*(uint *)(param_1 + 0x54) <= uVar14)) {
LAB_67fb7a62:
                local_a0 = *(int *)(param_1 + uVar20 * 4 + 0xa0);
              }
            }
            if (param_7 != 0) {
              uVar20 = *(uint *)(param_1 + 0xa0d8);
              uVar19 = uVar20 + 1;
              if (uVar19 < 0x2800) {
                if ((uVar19 < *puVar11) || (*puVar11 < uVar20)) goto LAB_67fb7ae6;
              }
              else {
                uVar19 = uVar20 - 0x27ff;
                if ((uVar19 < *puVar11) && (*puVar11 <= uVar20)) {
LAB_67fb7ae6:
                  local_b4 = *(int *)(param_1 + uVar19 * 4 + 0xa100);
                }
              }
            }
            uVar20 = iVar16 + 0x8000U >> 0x10;
            uVar24 = ((int)((local_a0 - uVar24) + 0x800) >> 0xc) * uVar20 + uVar24;
            uVar30 = local_6c;
            if (param_7 != 0) {
              uVar30 = ((int)((local_b4 - local_a4) + 0x800) >> 0xc) * uVar20 + local_a4;
            }
          }
          goto LAB_67fb8030;
        }
      }
LAB_67fb823c:
      if ((int)uVar24 < 0x10000000) {
        uVar10 = 0x8001;
        if (-0x10000000 < (int)uVar24) {
          uVar10 = (undefined2)(uVar24 >> 0xd);
        }
      }
      else {
        uVar10 = 0x7fff;
      }
      *(undefined2 *)(param_3 + uVar27 * 2) = uVar10;
      if (param_7 != 0) {
        if ((int)local_6c < 0x10000000) {
          uVar10 = 0x8001;
          if (-0x10000000 < (int)local_6c) {
            uVar10 = (undefined2)(local_6c >> 0xd);
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(param_4 + uVar27 * 2) = uVar10;
      }
      uVar14 = 0x23;
      if (param_2[0x17] == 0xffffffff) {
        uVar14 = 0x19;
      }
      if ((uVar27 == (uVar27 / uVar14) * uVar14) && (*(int *)(param_1 + 0x1c) == 2)) {
        uVar14 = param_2[0x13];
        if ((100 < (int)uVar14) || (param_2[0x13] = uVar14 + 1, uVar14 == 100)) {
          iVar16 = *(int *)(param_1 + 0x78);
          param_2[0x13] = 0;
          *(uint *)(param_1 + 0x68) = (iVar16 + 0x4b0U) % 0x2800;
        }
        FUN_67fb84d0(param_1,param_2);
      }
      uVar27 = uVar27 + 1;
    } while (param_5 != uVar27);
  }
  *param_2 = uVar26;
  param_2[0xd] = param_2[0xd] + 1;
  return 0;
}

