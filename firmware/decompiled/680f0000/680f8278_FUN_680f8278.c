// FUN_680f8278 @ 0x680f8278 (1416 bytes)

void FUN_680f8278(undefined1 *param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr10;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  undefined4 extraout_s2;
  double dVar19;
  double dVar20;
  undefined4 extraout_s3;
  int local_4c;
  
  if (*(int *)(param_1 + 0x17c) == -1) {
    return;
  }
  uVar5 = (uint)(byte)param_1[0x70];
  *(undefined4 *)(param_1 + 0x4c) = 200;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x74);
  if (1 < uVar5 - 0xd) {
    dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar18 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                         (byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)thunk_EXT_FUN_0001ea28((float)(dVar18 / 12.0));
    dVar18 = DAT_680f83c8;
    dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar17 = (((dVar17 / 10.0) * (double)fVar15) / DAT_680f83c8) * DAT_680f83d0;
    *(double *)(param_1 + 0x38) = dVar17 + dVar17;
    fVar15 = (float)thunk_EXT_FUN_0001ea28((float)(dVar20 / 12.0));
    uVar5 = (uint)(byte)param_1[0x70];
    *(double *)(param_1 + 0x20) = 1.0 / (dVar18 / ((dVar19 / 10.0) * (double)fVar15));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (uVar5 - 6 < 9) {
    iVar6 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(float *)(param_1 + 0x188) = (float)*(double *)(param_1 + 0x20);
    *(int *)(param_1 + 400) = iVar6;
    if (iVar6 < 4) {
      uVar7 = 0x3e800000;
    }
    else if (iVar6 < 7) {
      uVar7 = 0x3f000000;
    }
    else {
      uVar7 = 0x3f800000;
    }
  }
  else {
    if (5 < uVar5) goto LAB_680f83e4;
    iVar6 = *(int *)(param_1 + 0x10);
    *(float *)(param_1 + 0x188) = (float)*(double *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(int *)(param_1 + 400) = iVar6;
    if (iVar6 < 4) {
      uVar7 = 0x3fc90fdb;
    }
    else if (iVar6 < 7) {
      uVar7 = 0x40490fdb;
    }
    else {
      uVar7 = 0x40c90fdb;
    }
  }
  *(undefined4 *)(param_1 + 0x184) = uVar7;
LAB_680f83e4:
  *param_1 = 0;
  param_1[3] = 1;
  puVar11 = param_1 + 0x7c;
  uVar12 = *(undefined4 *)(param_1 + 0x17c);
  uVar7 = FUN_680a6c50();
  FUN_6809bb88(puVar11,uVar12,0,uVar7);
  iVar6 = FUN_680a4720(puVar11,0);
  FUN_68095af0(&DAT_80591800,0xffffffff,*(undefined4 *)(param_1 + 0x17c));
  FUN_680963a0(&DAT_80591800,*(undefined4 *)(param_1 + 0x17c));
  if (iVar6 != -1) {
    FUN_68095338(0x82e46658);
    FUN_68086878(0x82e46658);
    FUN_680a4698(iVar6);
    FUN_680a4798(puVar11);
  }
  iVar6 = FUN_680a4720(puVar11,0x602);
  if (-1 < iVar6) {
    uVar7 = thunk_FUN_6809e5d4(0x200);
    FUN_680a3478(iVar6,uVar7,0x200);
    thunk_FUN_680a8768(uVar7);
    dVar18 = DAT_680f8820;
    iVar8 = *(int *)(param_1 + 0x180);
    if (iVar8 < 1) {
      fVar15 = (float)thunk_EXT_FUN_0001ec44(0x3f800000,iVar8 + 8);
      dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                           (byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)thunk_EXT_FUN_0001ea28((float)(dVar17 / 12.0));
      dVar17 = (double)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = VectorFloatToSigned((DAT_680f8820 / ((dVar18 / 10.0) * (double)fVar16)) * dVar17,3);
      local_4c = iVar8;
    }
    else {
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x60),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(iVar8 * 500,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(param_1 + 0x78) = 0;
      dVar20 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x5c) + -0x21,
                                           (byte)(in_fpscr >> 0x16) & 3);
      iVar8 = VectorFloatToSigned((dVar19 * dVar18) / DAT_680f8828,3);
      fVar15 = (float)thunk_EXT_FUN_0001ea28((float)(dVar20 / 12.0));
      coprocessor_function(0xb,0xb,6,in_cr1,in_cr6,in_cr10);
      dVar18 = dVar18 / ((dVar17 / 10.0) * (double)fVar15);
      coprocessor_function(0xb,0xb,6,in_cr1,in_cr6,in_cr1);
      local_4c = VectorFloatToSigned(dVar18 * ((double)CONCAT44(extraout_s3,extraout_s2) / dVar18),3
                                    );
      if (0xe < (byte)param_1[0x70]) {
        local_4c = iVar8;
      }
      if (param_1[4] == '\0') {
        local_4c = iVar8;
      }
    }
    puVar2 = (uint *)(param_1 + 0x78);
    *puVar2 = 0;
    if (iVar8 < 1) {
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      iVar14 = 1;
      do {
        iVar9 = FUN_67fcd1c0(param_1);
        iVar10 = *(int *)(param_1 + 8);
        if (iVar10 == 0x33 || iVar10 == -0x33) {
          uVar3 = thunk_EXT_FUN_0001baa0(iVar9);
          *(char *)(*puVar2 + 0x80bcd208) = (char)uVar3;
          uVar5 = *puVar2 + 1;
          *puVar2 = uVar5;
          if (uVar5 < 0x2000) {
LAB_680f85f2:
            *(char *)(uVar5 + 0x80bcd208) = (char)((ushort)uVar3 >> 8);
            uVar5 = *puVar2;
            *puVar2 = uVar5 + 1;
            if ((uVar5 + 1 >> 0xd != 0) &&
               (iVar9 = FUN_680a3478(iVar6,0x80bcd208,0x2000), iVar9 == 0x2000)) {
              *puVar2 = 0;
              iVar9 = 2;
              goto LAB_680f872e;
            }
          }
          else {
            iVar9 = FUN_680a3478(iVar6,0x80bcd208,0x2000);
            if (iVar9 == 0x2000) {
              uVar5 = 0;
              *puVar2 = 0;
              goto LAB_680f85f2;
            }
          }
          iVar9 = 2;
        }
        else {
          if (iVar10 < 1) {
            sVar4 = (short)iVar9;
            if (iVar10 < 0) {
              iVar9 = (iVar9 * (iVar10 + 0x32)) / 0x32;
            }
          }
          else {
            iVar10 = iVar9 * (0x32 - iVar10);
            sVar4 = ((short)(iVar10 / 0x32) + (short)(iVar10 >> 0x1f)) -
                    (short)((longlong)iVar10 * 0x51eb851f >> 0x3f);
          }
          uVar3 = thunk_EXT_FUN_0001baa0((int)sVar4);
          *(char *)(*puVar2 + 0x80bcd208) = (char)uVar3;
          uVar5 = *puVar2 + 1;
          *puVar2 = uVar5;
          if (uVar5 < 0x2000) {
LAB_680f86a0:
            *(char *)(uVar5 + 0x80bcd208) = (char)((ushort)uVar3 >> 8);
            uVar5 = *puVar2;
            *puVar2 = uVar5 + 1;
            if ((uVar5 + 1 >> 0xd != 0) &&
               (iVar10 = FUN_680a3478(iVar6,0x80bcd208,0x2000), iVar10 == 0x2000)) {
              *puVar2 = 0;
            }
          }
          else {
            iVar10 = FUN_680a3478(iVar6,0x80bcd208,0x2000);
            if (iVar10 == 0x2000) {
              uVar5 = 0;
              *puVar2 = 0;
              goto LAB_680f86a0;
            }
          }
          uVar3 = thunk_EXT_FUN_0001baa0((int)(short)iVar9);
          *(char *)(*puVar2 + 0x80bcd208) = (char)uVar3;
          uVar5 = *puVar2 + 1;
          *puVar2 = uVar5;
          if (uVar5 < 0x2000) {
LAB_680f86fe:
            *(char *)(uVar5 + 0x80bcd208) = (char)((ushort)uVar3 >> 8);
            uVar5 = *puVar2;
            *puVar2 = uVar5 + 1;
            if ((uVar5 + 1 >> 0xd != 0) &&
               (iVar9 = FUN_680a3478(iVar6,0x80bcd208,0x2000), iVar9 == 0x2000)) {
              *puVar2 = 0;
            }
          }
          else {
            iVar9 = FUN_680a3478(iVar6,0x80bcd208,0x2000);
            if (iVar9 == 0x2000) {
              uVar5 = 0;
              *puVar2 = 0;
              goto LAB_680f86fe;
            }
          }
          iVar9 = 4;
        }
LAB_680f872e:
        iVar13 = iVar13 + iVar9;
      } while ((iVar14 + -1 < local_4c) && (bVar1 = iVar14 < iVar8, iVar14 = iVar14 + 1, bVar1));
      if (*puVar2 != 0) {
        FUN_680a3478(iVar6,0x80bcd208);
      }
    }
    if (*(int *)(param_1 + 8) == 0x33 || *(int *)(param_1 + 8) == -0x33) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
    smp_write(param_1,iVar6,uVar7,iVar13);
    FUN_680963a0(&DAT_80591800,*(undefined4 *)(param_1 + 0x17c));
    FUN_6809ef00(*(undefined4 *)(param_1 + 0x17c));
    FUN_680a4698(iVar6);
    iVar6 = FUN_680955e0(*(undefined4 *)(param_1 + 0x17c));
    if (iVar6 != 0) {
      FUN_68095528(0x82e2cd08,*(undefined4 *)(param_1 + 0x17c),0x200,iVar13 + 0x200);
      iVar6 = *(int *)(param_1 + 0x17c);
      thunk_EXT_FUN_0000f84a(iVar6 * 0x80 + -0x7d1c3af8,0x40,0xff);
      thunk_EXT_FUN_0000f89e(iVar6 * 0x80 + -0x7d1c3ab8,0x40);
      FUN_680954e8(0x82e2cd08,*(undefined4 *)(param_1 + 0x17c),&DAT_680f8830);
      FUN_68095768(&DAT_80591800,*(undefined4 *)(param_1 + 0x17c));
      FUN_68094cd8(0x82e2cd08,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

