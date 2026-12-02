// FUN_67fe2248 @ 0x67fe2248 (744 bytes)

undefined4 FUN_67fe2248(float *param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  uint in_fpscr;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar3 = param_1[0x30b];
  param_1[0x34d] = param_2;
  if (-2 < (int)fVar3) {
    fVar9 = (float)VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(param_1[0x30a],(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    param_1[0x79] = 0.0;
    fVar6 = DAT_67fe2538;
    fVar12 = fVar12 * DAT_67fe2534;
    param_1[0x316] = ((-0.5 / fVar9 + 1.0) * fVar11 * DAT_67fe2538) / fVar12;
    if (fVar3 != -NAN) {
      pfVar2 = param_1 + -1;
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        pfVar8 = pfVar2 + 0x318;
        pfVar2[0x7b] = 0.0;
        pfVar2 = pfVar2 + 1;
        fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar8 = (((fVar13 + 0.5) / fVar9 + 1.0) * fVar11 * fVar6) / fVar12;
      } while (~(uint)fVar3 + iVar4 != -1);
    }
  }
  uVar10 = FUN_67fe4b60(DAT_67fe253c,DAT_67fe253c);
  if (0 < (int)param_1[0x30c]) {
    iVar1 = 0x900;
    iVar5 = 0;
    iVar7 = 0;
    iVar4 = 0x8fc;
    do {
      *(undefined8 *)((int)param_1 + iVar5 + 700) = uVar10;
      fVar3 = param_1[0x30c];
      *(undefined4 *)((int)param_1 + iVar4) = 0;
      if ((int)fVar3 * 4 <= iVar7 + 1) break;
      *(undefined8 *)((int)param_1 + iVar5 + 0x2c4) = uVar10;
      fVar3 = param_1[0x30c];
      *(undefined4 *)((int)param_1 + iVar1) = 0;
      if ((int)fVar3 * 4 <= iVar7 + 2) break;
      *(undefined8 *)((int)param_1 + iVar5 + 0x2cc) = uVar10;
      fVar3 = param_1[0x30c];
      *(undefined4 *)((int)param_1 + iVar4 + 8) = 0;
      if ((int)fVar3 * 4 <= iVar7 + 3) break;
      iVar7 = iVar7 + 4;
      *(undefined8 *)((int)param_1 + iVar5 + 0x2d4) = uVar10;
      iVar5 = iVar5 + 0x20;
      fVar3 = param_1[0x30c];
      iVar1 = iVar1 + 0x10;
      *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0;
      iVar4 = iVar4 + 0x10;
    } while (iVar7 < (int)fVar3 * 4);
  }
  fVar3 = param_1[0x30b];
  if ((0 < (int)fVar3) && (fVar6 = param_1[0x30d], 0 < (int)fVar6)) {
    iVar4 = 0;
    iVar1 = 1;
    do {
      if (0 < (int)fVar6) {
        iVar5 = 0;
        do {
          fVar6 = param_1[0x30d];
          *(undefined8 *)(param_1 + (iVar1 * (int)param_1[0x358] + iVar5) * 2 + 0x359) = uVar10;
          if ((int)fVar6 <= iVar5 + 1) break;
          fVar6 = param_1[0x30d];
          *(undefined8 *)(param_1 + (iVar1 * (int)param_1[0x358] + iVar5) * 2 + 0x35b) = uVar10;
          if ((int)fVar6 <= iVar5 + 2) break;
          fVar6 = param_1[0x30d];
          *(undefined8 *)(param_1 + (iVar1 * (int)param_1[0x358] + iVar5) * 2 + 0x35d) = uVar10;
          if ((int)fVar6 <= iVar5 + 3) break;
          iVar7 = iVar1 * (int)param_1[0x358] + iVar5;
          iVar5 = iVar5 + 4;
          fVar6 = param_1[0x30d];
          *(undefined8 *)(param_1 + iVar7 * 2 + 0x35f) = uVar10;
        } while (iVar5 < (int)fVar6);
        fVar3 = param_1[0x30b];
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar4 < (int)fVar3);
  }
  fVar6 = DAT_67fe2538;
  fVar11 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  pfVar2 = (float *)((int)param_1 + (((int)fVar3 - ((int)fVar3 >> 0x1f)) * 2 & 0xfffffffdU) + 0xc5c)
  ;
  fVar13 = (float)VectorSignedToFloat(param_1[0x30a],(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = fVar11 * DAT_67fe2534;
  fVar9 = DAT_67fe2538 / *pfVar2;
  param_1[0x351] = fVar9;
  fVar12 = fVar12 / fVar13;
  param_1[0x352] = fVar9;
  param_1[0x353] = fVar9;
  param_1[0x354] = fVar9;
  param_1[0x355] = fVar9;
  param_1[0x348] = fVar12 * 0.5;
  param_1[0x349] = fVar12;
  param_1[0x350] = 0.0;
  param_1[0x356] = 0.0;
  param_1[0x308] = 0.0;
  param_1[0xab] = -*param_1 / fVar11;
  param_1[0xac] = -param_1[2] / fVar11;
  param_1[0xad] = -param_1[3] / fVar11;
  param_1[0xae] = -param_1[5] / fVar11;
  fVar9 = *pfVar2;
  param_1[0x34b] = 0.0;
  param_1[0x34c] = 0.0;
  param_1[0x34e] = fVar3;
  param_1[0x34f] = 0.0;
  param_1[0x34a] = (float)(int)(fVar6 / fVar9);
  *(undefined1 *)(param_1 + 0x307) = 1;
  return 1;
}

