// FUN_6815c868 @ 0x6815c868 (758 bytes)

uint FUN_6815c868(char *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  float in_s6;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  uint uStack_34;
  
  if (*param_1 == '\0') {
    iVar15 = *(int *)(param_1 + 0x14);
    iVar8 = *(int *)(param_1 + 0x18);
    uVar12 = *(int *)(param_1 + 0x24) + 0x530;
    uVar16 = 0;
    uStack_34 = 0;
    do {
      iVar9 = 0;
      uVar10 = 0x220;
      uVar13 = uVar12;
      fVar19 = fRam6815cb64;
      do {
        iVar11 = *(int *)(param_1 + 0x30) + iVar9;
        uVar2 = uVar13 + 0x50 & 0xfff;
        iVar14 = *(int *)(param_1 + 0x34) + iVar9;
        uVar10 = uVar10 + 0x60;
        uVar3 = uVar13 + 0x40 & 0xfff;
        uVar4 = uVar13 + 0x30 & 0xfff;
        iVar9 = iVar9 + 0x180;
        uVar5 = uVar13 + 0x20 & 0xfff;
        uVar6 = uVar13 + 0x10 & 0xfff;
        iVar7 = (uVar13 & 0xfff) * 4;
        uVar13 = uVar13 - 0x60;
        fVar19 = fVar19 + ABS(*(float *)(iVar11 + 0xa00) - *(float *)(iVar15 + uVar2 * 4)) +
                          ABS(*(float *)(iVar14 + 0xa00) - *(float *)(iVar8 + uVar2 * 4)) +
                 ABS(*(float *)(iVar11 + 0xa40) - *(float *)(iVar15 + uVar3 * 4)) +
                 ABS(*(float *)(iVar14 + 0xa40) - *(float *)(iVar8 + uVar3 * 4)) +
                 ABS(*(float *)(iVar11 + 0xa80) - *(float *)(iVar15 + uVar4 * 4)) +
                 ABS(*(float *)(iVar14 + 0xa80) - *(float *)(iVar8 + uVar4 * 4)) +
                 ABS(*(float *)(iVar11 + 0xac0) - *(float *)(iVar15 + uVar5 * 4)) +
                 ABS(*(float *)(iVar14 + 0xac0) - *(float *)(iVar8 + uVar5 * 4)) +
                 ABS(*(float *)(iVar11 + 0xb00) - *(float *)(iVar15 + uVar6 * 4)) +
                 ABS(*(float *)(iVar14 + 0xb00) - *(float *)(iVar8 + uVar6 * 4)) +
                 ABS(*(float *)(iVar11 + 0xb40) - *(float *)(iVar15 + iVar7)) +
                 ABS(*(float *)(iVar14 + 0xb40) - *(float *)(iVar7 + iVar8));
      } while (uVar10 < 0x3a0);
      if (uVar16 + 0x180 < *(uint *)(param_1 + 0x44) >> 1) {
        iVar9 = 0;
      }
      else {
        uVar20 = VectorUnsignedToFloat
                           ((uVar16 + 0x180) - (*(uint *)(param_1 + 0x44) >> 1) >> 3,
                            (byte)(in_fpscr >> 0x16) & 3);
        coprocessor_function2(10,8,2,in_cr6,in_cr6,in_cr2);
        iVar9 = VectorFloatToUnsigned(uVar20,3);
      }
      coprocessor_function2(10,8,2,in_cr4,in_cr4,in_cr5);
      fVar19 = fVar19 * *(float *)(iRam805917f8 + iVar9 * 4);
      fVar18 = fVar19;
      if ((uVar16 != 0) &&
         (uVar13 = in_fpscr & 0xfffffff | (uint)(in_s6 < fVar19) << 0x1f |
                   (uint)(in_s6 == fVar19) << 0x1e,
         in_fpscr = uVar13 | (uint)(NAN(in_s6) || NAN(fVar19)) << 0x1c,
         bVar1 = (byte)(uVar13 >> 0x18), fVar18 = in_s6,
         !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
        fVar18 = fVar19;
        uStack_34 = uVar16;
      }
      bVar17 = uVar16 < 0x5f8;
      uVar16 = uVar16 + 8;
      uVar12 = uVar12 + 8;
      in_s6 = fVar18;
    } while (bVar17);
  }
  else {
    uStack_34 = 0x300;
  }
  return uStack_34;
}

