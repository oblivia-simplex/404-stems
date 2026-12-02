// FUN_67fcd1c0 @ 0x67fcd1c0 (1890 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fcd1c0(undefined2 *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint in_fpscr;
  uint uVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  float fVar10;
  double dVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  bVar2 = *(byte *)(param_1 + 0x38);
  iVar5 = 0x18;
  if (bVar2 < 6) {
    iVar5 = 0x30;
  }
  if (0xe < bVar2) {
LAB_67fcd42c:
    uVar7 = 0;
    goto LAB_67fcd62a;
  }
  fVar18 = (float)*(double *)(iVar5 + (int)param_1);
  switch(bVar2) {
  case 0:
    fVar18 = (float)thunk_EXT_FUN_0001efb0(fVar18);
    goto LAB_67fcd234;
  case 1:
    fVar18 = (float)thunk_EXT_FUN_0001efb0(fVar18);
    goto LAB_67fcd248;
  case 2:
    fVar18 = (float)thunk_EXT_FUN_0001efb0(fVar18);
    goto LAB_67fcd27c;
  case 3:
    fVar18 = (float)thunk_EXT_FUN_0001e8d8(fVar18);
LAB_67fcd234:
    fVar18 = fVar18 * DAT_67fcd490;
LAB_67fcd2b4:
    iVar5 = (int)fVar18;
    goto LAB_67fcd610;
  case 4:
    fVar18 = (float)thunk_EXT_FUN_0001e8d8(fVar18);
LAB_67fcd248:
    uVar7 = ((int)(fVar18 * DAT_67fcd490) * *(int *)(param_1 + 0x3a)) / 0x319c & 0xffffff00;
    break;
  case 5:
    fVar18 = (float)thunk_EXT_FUN_0001e8d8(fVar18);
LAB_67fcd27c:
    uVar7 = ((int)(fVar18 * DAT_67fcd490) * *(int *)(param_1 + 0x3a)) / 0x319c & 0xfffff000;
    break;
  case 7:
    fVar18 = fVar18 * DAT_67fcd490;
    goto LAB_67fcd2b4;
  case 8:
    fVar10 = fVar18 + 0.25;
    uVar4 = in_fpscr & 0xfffffff;
    coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
    uVar7 = uVar4 | (uint)(fVar18 < 0.75) << 0x1f;
    in_fpscr = uVar7 | (uint)NAN(fVar18) << 0x1c;
    if ((byte)(uVar7 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar4 = uVar4 | (uint)(fVar10 < 0.5) << 0x1f;
      in_fpscr = uVar4 | (uint)NAN(fVar10) << 0x1c;
      if ((byte)(uVar4 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar10 = (0.5 - fVar10) + 0.5;
      }
      fVar18 = fVar10 + fVar10;
    }
  case 6:
    iVar5 = (int)(DAT_67fcd498 + fVar18 * DAT_67fcd494);
    goto LAB_67fcd610;
  case 9:
    in_fpscr = in_fpscr & 0xfffffff;
    coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
    coprocessor_function2(10,3,0,in_cr0,in_cr0,in_cr2);
    iVar5 = (int)(DAT_67fcd498 + (fVar18 + 0.25 + fVar18 + 0.25) * DAT_67fcd494);
LAB_67fcd610:
    iVar5 = iVar5 * *(int *)(param_1 + 0x3a);
LAB_67fcd618:
    uVar7 = iVar5 / 0x319c;
    break;
  case 10:
    coprocessor_function2(10,3,0,in_cr0,in_cr1,in_cr0);
    fVar10 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) + -0x32,
                                        (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    coprocessor_function2(10,3,0,in_cr0,in_cr0,in_cr1);
    dVar11 = (double)((fVar10 * DAT_67fcd49c) / DAT_67fcd4a0) + DAT_67fcd4a8;
    iVar5 = (int)(DAT_67fcd498 + (fVar18 + 0.25 + fVar18 + 0.25) * DAT_67fcd494);
    dVar13 = *(double *)(param_1 + 0xc);
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar13 < dVar11) << 0x1f |
            (uint)(dVar13 == dVar11) << 0x1e;
    in_fpscr = uVar4 | (uint)(NAN(dVar13) || NAN(dVar11)) << 0x1c;
    bVar2 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar18 = (float)thunk_EXT_FUN_0001efb0((float)*(double *)(param_1 + 0x18));
      iVar5 = (int)(((int)(fVar18 * DAT_67fcd490) & 0x7ffffff0U) * 2 + iVar5) / 3;
    }
    iVar5 = iVar5 * *(int *)(param_1 + 0x3a);
    goto LAB_67fcd618;
  case 0xb:
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3a),(byte)(in_fpscr >> 0x16) & 3
                                       );
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3
                                       );
    uVar7 = (uint)((fVar10 * DAT_67fcd490) / DAT_67fcd4b0);
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar12 / DAT_67fcd4b4 < fVar18) << 0x1f;
    in_fpscr = uVar4 | (uint)(NAN(fVar12 / DAT_67fcd4b4) || NAN(fVar18)) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar7 = -uVar7;
    }
    break;
  case 0xc:
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3
                                       );
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar10 / DAT_67fcd4b4 < fVar18) << 0x1f;
    in_fpscr = uVar4 | (uint)(NAN(fVar10 / DAT_67fcd4b4) || NAN(fVar18)) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_67fcd42c;
    fVar18 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3a),(byte)(in_fpscr >> 0x16) & 3
                                       );
    uVar7 = (uint)((fVar18 * DAT_67fcd9ec) / DAT_67fcd9f0);
    break;
  case 0xd:
    uVar3 = thunk_EXT_FUN_000004ec();
    fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3
                                       );
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar12 / DAT_67fcd4b4 < fVar18) << 0x1f;
    in_fpscr = uVar4 | (uint)(NAN(fVar12 / DAT_67fcd4b4) || NAN(fVar18)) << 0x1c;
    uVar7 = ((int)(DAT_67fcd498 + fVar10 * DAT_67fcd4b8 * DAT_67fcd494) * *(int *)(param_1 + 0x3a))
            / 0x319c;
    if ((byte)(uVar4 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar7 = 0;
    }
    break;
  case 0xe:
    uVar3 = thunk_EXT_FUN_000004ec();
    dVar13 = DAT_67fcd870;
    fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = (double)(fVar10 * DAT_67fcd4b8 + -0.5);
    fVar16 = (float)(dVar14 * DAT_67fcd850 + (double)*(float *)(param_1 + 0x28) * DAT_67fcd840);
    dVar15 = (double)*(float *)(param_1 + 0x2c) * DAT_67fcd858;
    fVar10 = (float)(dVar14 * DAT_67fcd860 + (double)*(float *)(param_1 + 0x2a) * DAT_67fcd848);
    dVar11 = dVar14 * DAT_67fcd868;
    *(float *)(param_1 + 0x28) = fVar16;
    fVar17 = (float)(dVar15 + dVar11);
    fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3
                                       );
    iVar5 = (int)((float)((double)(fVar16 + fVar10 + fVar17) + dVar14 * dVar13) * DAT_67fcd494) *
            *(int *)(param_1 + 0x3a);
    uVar7 = iVar5 / 0x319c;
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar12 / DAT_67fcd4b4 < fVar18) << 0x1f;
    in_fpscr = uVar4 | (uint)(NAN(fVar12 / DAT_67fcd4b4) || NAN(fVar18)) << 0x1c;
    if (iVar5 < -0x18cdffff) {
      uVar7 = 0xffff8001;
    }
    *(float *)(param_1 + 0x2a) = fVar10;
    if (0x18cdffff < iVar5) {
      uVar7 = 0x7fff;
    }
    *(float *)(param_1 + 0x2c) = fVar17;
    if ((byte)(uVar4 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar7 = 0;
    }
  }
LAB_67fcd62a:
  dVar13 = *(double *)(param_1 + 0x10) + *(double *)(param_1 + 0xc);
  dVar11 = *(double *)(param_1 + 0x1c) + *(double *)(param_1 + 0x18);
  *(double *)(param_1 + 0xc) = dVar13;
  uVar4 = in_fpscr & 0xfffffff | (uint)(dVar13 < 1.0) << 0x1f;
  uVar9 = uVar4 | (uint)NAN(dVar13) << 0x1c;
  *(double *)(param_1 + 0x18) = dVar11;
  if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar9 >> 0x1c) & 1)) {
    *(double *)(param_1 + 0xc) = dVar13 + -1.0;
    uVar3 = thunk_EXT_FUN_000004ec();
    fVar18 = (float)VectorSignedToFloat(uVar3,(byte)(uVar9 >> 0x16) & 3);
    dVar13 = (double)(fVar18 * DAT_67fcd9e8) + -0.5;
    dVar11 = *(double *)(param_1 + 0x18);
    *(double *)(param_1 + 0x20) = dVar13 + dVar13;
    uVar4 = uVar9 & 0xfffffff | (uint)(dVar11 < DAT_67fcd9c8) << 0x1f;
    uVar9 = uVar4 | (uint)(NAN(dVar11) || NAN(DAT_67fcd9c8)) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_67fcd666;
LAB_67fcd6ba:
    *(double *)(param_1 + 0x18) = dVar11 + DAT_67fcd9d0;
    iVar5 = *(int *)(param_1 + 0x26);
    fVar18 = DAT_67fcd9f4;
    fVar10 = DAT_67fcd9f8;
  }
  else {
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar11 < DAT_67fcd9c8) << 0x1f;
    uVar9 = uVar4 | (uint)(NAN(dVar11) || NAN(DAT_67fcd9c8)) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_67fcd6ba;
LAB_67fcd666:
    iVar5 = *(int *)(param_1 + 0x26);
    fVar18 = DAT_67fcd9f4;
    fVar10 = DAT_67fcd9f8;
  }
  DAT_67fcd9f4 = fVar18;
  DAT_67fcd9f8 = fVar10;
  if (iVar5 < 200) {
    piVar8 = (int *)(param_1 + 0x26);
    fVar12 = (float)VectorSignedToFloat(uVar7,(byte)(uVar9 >> 0x16) & 3);
    if (*(char *)((int)param_1 + 1) == '\0') {
      *piVar8 = iVar5 + 1;
      fVar18 = (float)VectorSignedToFloat(iVar5,(byte)(uVar9 >> 0x16) & 3);
      uVar7 = (uint)(ABS(fVar18 / fVar10) * fVar12);
      if (iVar5 == -1) {
        bVar2 = *(byte *)((int)param_1 + 0x71);
        if ((uint)bVar2 != (uint)*(byte *)(param_1 + 0x38)) {
          *(byte *)(param_1 + 0x38) = bVar2;
          if (bVar2 - 0xd < 2) {
            uVar3 = 100;
          }
          else {
            dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                                 (byte)(uVar9 >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                                 (byte)(uVar9 >> 0x16) & 3);
            fVar18 = (float)thunk_EXT_FUN_0001ea28((float)(dVar11 / 12.0));
            dVar11 = DAT_67fcd9d8;
            dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                                 (byte)(uVar9 >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                                 (byte)(uVar9 >> 0x16) & 3);
            dVar13 = (((dVar13 / 10.0) * (double)fVar18) / DAT_67fcd9d8) * DAT_67fcd9e0;
            *(double *)(param_1 + 0x1c) = dVar13 + dVar13;
            fVar18 = (float)thunk_EXT_FUN_0001ea28((float)(dVar15 / 12.0));
            uVar3 = 0x32;
            *(double *)(param_1 + 0x10) = 1.0 / (dVar11 / ((dVar14 / 10.0) * (double)fVar18));
          }
          *(undefined4 *)(param_1 + 0x24) = uVar3;
          *(undefined4 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x2a) = 0;
          *(undefined4 *)(param_1 + 0x2c) = 0;
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0xe) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1a) = 0;
        }
      }
    }
    else {
      *piVar8 = iVar5 + 1;
      fVar10 = (float)VectorSignedToFloat(199 - iVar5,(byte)(uVar9 >> 0x16) & 3);
      uVar7 = (uint)((fVar10 / fVar18) * fVar12);
      if (0xc6 < iVar5) {
        if (1 < *(byte *)(param_1 + 0x38) - 0xd) {
          dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                               (byte)(uVar9 >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                               (byte)(uVar9 >> 0x16) & 3);
          fVar18 = (float)thunk_EXT_FUN_0001ea28((float)(dVar11 / 12.0));
          dVar11 = DAT_67fcd9d8;
          dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                               (byte)(uVar9 >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e) + -0x21,
                                               (byte)(uVar9 >> 0x16) & 3);
          dVar13 = (((dVar13 / 10.0) * (double)fVar18) / DAT_67fcd9d8) * DAT_67fcd9e0;
          *(double *)(param_1 + 0x1c) = dVar13 + dVar13;
          fVar18 = (float)thunk_EXT_FUN_0001ea28((float)(dVar15 / 12.0));
          *(double *)(param_1 + 0x10) = 1.0 / (dVar11 / ((dVar14 / 10.0) * (double)fVar18));
        }
        *param_1 = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1a) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0xe) = 0;
        *piVar8 = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2a) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        _DAT_802496f0 = 0xffff;
        *(undefined4 *)(param_1 + 0xce) = 1000;
        *(undefined4 *)(param_1 + 0xd0) = 1000;
        *(undefined4 *)(param_1 + 0xd2) = 0;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xd6) = 0xffffffff;
      }
    }
  }
  fVar18 = 1.0;
  uVar4 = *(uint *)(param_1 + 200);
  fVar12 = *(float *)(param_1 + 0xc2);
  fVar10 = *(float *)(param_1 + 0xc6);
  if (uVar4 != 0) {
    uVar1 = uVar9 & 0xfffffff;
    uVar6 = uVar1 | (uint)(fVar10 < fVar12) << 0x1f;
    uVar9 = uVar6 | (uint)(NAN(fVar10) || NAN(fVar12)) << 0x1c;
    if (((byte)(uVar6 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) && (uVar4 < 10)) {
      uVar6 = 1 << (uVar4 & 0xff);
      if ((uVar6 & 0x92) == 0) {
        if ((uVar6 & 0x124) == 0) {
          if (((1 << (uVar4 & 0xff) & 0x248U) == 0) ||
             (uVar1 = uVar1 | (uint)(fVar10 < fVar12 * 0.5) << 0x1f,
             uVar9 = uVar1 | (uint)(NAN(fVar10) || NAN(fVar12 * 0.5)) << 0x1c,
             (byte)(uVar1 >> 0x1f) == ((byte)(uVar9 >> 0x1c) & 1))) goto LAB_67fcd990;
          fVar18 = fVar10 + fVar10;
        }
        else {
          fVar16 = fVar12 * 0.5;
          uVar1 = uVar1 | (uint)(fVar10 < fVar16) << 0x1f;
          uVar9 = uVar1 | (uint)(NAN(fVar10) || NAN(fVar16)) << 0x1c;
          fVar18 = DAT_67fcd9fc;
          if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_67fcd990;
          fVar18 = (fVar10 - fVar16) + (fVar10 - fVar16);
        }
        fVar18 = fVar18 / fVar12;
      }
      else {
        fVar18 = fVar10 / fVar12;
      }
    }
  }
LAB_67fcd990:
  uVar4 = uVar9 & 0xfffffff | (uint)(fVar10 < fVar12) << 0x1f;
  if (SUB41(uVar4 >> 0x1f,0) != (NAN(fVar10) || NAN(fVar12))) {
    *(float *)(param_1 + 0xc6) = fVar10 + *(float *)(param_1 + 0xc4);
  }
  fVar10 = (float)VectorSignedToFloat(uVar7,(byte)(uVar4 >> 0x16) & 3);
  return (int)(short)(int)(fVar18 * fVar10);
}

