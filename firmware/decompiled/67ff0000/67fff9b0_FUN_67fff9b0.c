// FUN_67fff9b0 @ 0x67fff9b0 (622 bytes)

undefined4 FUN_67fff9b0(int *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  iVar4 = param_1[3];
  if (iVar4 + 8 <= param_1[2]) {
    uVar3 = (uint)param_1[1] >> 0xd & 0x7e0;
    fVar5 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 4),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 6),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 8),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0xe),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0xc),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x12),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x14),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x16),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar19 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x18),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x1a),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x1c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x1e),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar20 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x20),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat((int)*(short *)((int)param_1 + iVar4 * 2 + 0x22),
                                       (byte)(in_fpscr >> 0x16) & 3);
    uVar3 = (int)(short)(int)(fVar8 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb26) +
            (int)(short)(int)(fVar20 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb24) +
            (int)(short)(int)(fVar15 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb22) +
            (int)(short)(int)(fVar12 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb20) +
            (int)(short)(int)(fVar7 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb1e) +
            (int)(short)(int)(fVar19 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb1c) +
            (int)(short)(int)(fVar18 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb1a) +
            (int)(short)(int)(fVar11 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb18) +
            (int)(short)(int)(fVar6 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb16) +
            (int)(short)(int)(fVar14 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb14) +
            (int)(short)(int)(fVar17 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb12) +
            (int)(short)(int)(fVar10 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb10) +
            (int)(short)(int)(fVar16 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb0e) +
            (int)(short)(int)(fVar13 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb0c) +
            (int)(short)(int)(fVar5 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb08) +
            (int)(fVar9 * DAT_67fffc20) * (int)*(short *)(uVar3 + 0x8023bb0a);
    uVar2 = (undefined2)(uVar3 >> 0xf);
    if ((int)uVar3 < -0x40000000) {
      uVar2 = 0x8000;
    }
    uVar1 = param_1[1] + *param_1;
    if (0x3fffffff < (int)uVar3) {
      uVar2 = 0x7fff;
    }
    *param_2 = uVar2;
    param_1[3] = iVar4 + ((int)uVar1 >> 0x18);
    param_1[1] = uVar1 & 0xffffff;
    return 1;
  }
  return 0;
}

