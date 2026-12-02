// FUN_67fffc28 @ 0x67fffc28 (1162 bytes)

undefined4 FUN_67fffc28(int *param_1,undefined2 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  float fVar17;
  uint uVar18;
  undefined2 uVar19;
  uint uVar20;
  int iVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  fVar17 = DAT_67fffc44;
  iVar21 = param_1[3];
  if (iVar21 + 0x10 <= param_1[2]) {
    uVar18 = param_1[1];
    fVar29 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar20 = uVar18 >> 0xd & 0x7e0;
    fVar23 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -0xc),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar25 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar28 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar31 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar16 = *(short *)(uVar20 + 0x8023bb08);
    sVar1 = *(short *)(uVar20 + 0x8023bb0a);
    fVar33 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar2 = *(short *)(uVar20 + 0x8023bb0c);
    fVar24 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0xc),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar3 = *(short *)(uVar20 + 0x8023bb0e);
    sVar4 = *(short *)(uVar20 + 0x8023bb10);
    fVar34 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar5 = *(short *)(uVar20 + 0x8023bb12);
    fVar35 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x14),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar6 = *(short *)(uVar20 + 0x8023bb14);
    fVar22 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x18),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar26 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x1c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar7 = *(short *)(uVar20 + 0x8023bb16);
    fVar36 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x24),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar32 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x20),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar8 = *(short *)(uVar20 + 0x8023bb18);
    fVar37 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x28),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar9 = *(short *)(uVar20 + 0x8023bb1a);
    sVar10 = *(short *)(uVar20 + 0x8023bb1c);
    fVar30 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x2c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar27 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x30),
                                        (byte)(in_fpscr >> 0x16) & 3);
    sVar11 = *(short *)(uVar20 + 0x8023bb1e);
    sVar12 = *(short *)(uVar20 + 0x8023bb20);
    sVar13 = *(short *)(uVar20 + 0x8023bb22);
    sVar14 = *(short *)(uVar20 + 0x8023bb24);
    sVar15 = *(short *)(uVar20 + 0x8023bb26);
    uVar20 = (int)(short)(int)(fVar27 * DAT_67fffc44) * (int)sVar15 +
             (int)(short)(int)(fVar30 * DAT_67fffc44) * (int)sVar14 +
             (int)(short)(int)(fVar37 * DAT_67fffc44) * (int)sVar13 +
             (int)(short)(int)(fVar36 * DAT_67fffc44) * (int)sVar12 +
             (int)(short)(int)(fVar32 * DAT_67fffc44) * (int)sVar11 +
             (int)(short)(int)(fVar26 * DAT_67fffc44) * (int)sVar10 +
             (int)(short)(int)(fVar22 * DAT_67fffc44) * (int)sVar9 +
             (int)(short)(int)(fVar35 * DAT_67fffc44) * (int)sVar8 +
             (int)(short)(int)(fVar34 * DAT_67fffc44) * (int)sVar7 +
             (int)(short)(int)(fVar24 * DAT_67fffc44) * (int)sVar6 +
             (int)(short)(int)(fVar33 * DAT_67fffc44) * (int)sVar5 +
             (int)(short)(int)(fVar31 * DAT_67fffc44) * (int)sVar4 +
             (int)(short)(int)(fVar29 * DAT_67fffc44) * (int)sVar3 +
             (int)(short)(int)(fVar28 * DAT_67fffc44) * (int)sVar2 +
             (int)(short)(int)(fVar23 * DAT_67fffc44) * (int)sVar16 +
             (int)sVar1 * (int)(fVar25 * DAT_67fffc44);
    uVar19 = (undefined2)(uVar20 >> 0xf);
    if ((int)uVar20 < -0x40000000) {
      uVar19 = 0x8000;
    }
    if (0x3fffffff < (int)uVar20) {
      uVar19 = 0x7fff;
    }
    *param_2 = uVar19;
    fVar23 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar25 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -6),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar28 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + -2),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 2),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 6),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar35 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar37 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0xe),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar22 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x12),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar24 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x16),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar27 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x1a),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar29 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x1e),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar32 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x22),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar26 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x26),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar31 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x2a),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar34 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x2e),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar36 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar21 * 2 + 0x32),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar20 = (int)(short)(int)(fVar36 * fVar17) * (int)sVar15 +
             (int)(short)(int)(fVar34 * fVar17) * (int)sVar14 +
             (int)(short)(int)(fVar31 * fVar17) * (int)sVar13 +
             (int)(short)(int)(fVar26 * fVar17) * (int)sVar12 +
             (int)(short)(int)(fVar32 * fVar17) * (int)sVar11 +
             (int)(short)(int)(fVar29 * fVar17) * (int)sVar10 +
             (int)(short)(int)(fVar27 * fVar17) * (int)sVar9 +
             (int)(short)(int)(fVar24 * fVar17) * (int)sVar8 +
             (int)(short)(int)(fVar22 * fVar17) * (int)sVar7 +
             (int)(short)(int)(fVar37 * fVar17) * (int)sVar6 +
             (int)(short)(int)(fVar35 * fVar17) * (int)sVar5 +
             (int)(short)(int)(fVar33 * fVar17) * (int)sVar4 +
             (int)(short)(int)(fVar30 * fVar17) * (int)sVar3 +
             (int)(short)(int)(fVar28 * fVar17) * (int)sVar2 +
             (int)(short)(int)(fVar23 * fVar17) * (int)sVar16 + (int)sVar1 * (int)(fVar25 * fVar17);
    uVar19 = (undefined2)(uVar20 >> 0xf);
    if ((int)uVar20 < -0x40000000) {
      uVar19 = 0x8000;
    }
    uVar18 = *param_1 + uVar18;
    if (0x3fffffff < (int)uVar20) {
      uVar19 = 0x7fff;
    }
    param_2[1] = uVar19;
    param_1[3] = ((int)uVar18 >> 0x17 & 0xfffffffeU) + iVar21;
    param_1[1] = uVar18 & 0xffffff;
    return 1;
  }
  return 0;
}

