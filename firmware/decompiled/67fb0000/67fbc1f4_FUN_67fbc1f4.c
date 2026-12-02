// FUN_67fbc1f4 @ 0x67fbc1f4 (536 bytes)

void FUN_67fbc1f4(int param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 < 0x20) {
    uVar7 = -iVar5 & 3;
    uVar8 = 0x1f - iVar5;
    if (uVar7 != 0) {
      fVar10 = (float)VectorSignedToFloat((int)*param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = *(float *)(uVar8 * 4 + -0x7f4f0ab0);
      fVar11 = (float)VectorSignedToFloat((int)*param_3,(byte)(in_fpscr >> 0x16) & 3);
      *param_2 = (short)(int)(fVar12 * fVar10);
      *param_3 = (short)(int)(fVar12 * fVar11);
      if (uVar7 == 1) {
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
      }
      else {
        fVar10 = (float)VectorSignedToFloat((int)param_2[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = *(float *)((0x1e - iVar5) * 4 + -0x7f4f0ab0);
        fVar12 = (float)VectorSignedToFloat((int)param_3[1],(byte)(in_fpscr >> 0x16) & 3);
        param_2[1] = (short)(int)(fVar11 * fVar10);
        param_3[1] = (short)(int)(fVar11 * fVar12);
        if (uVar7 == 2) {
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
          iVar5 = iVar5 + 2;
        }
        else {
          iVar9 = 0x1d - iVar5;
          iVar5 = iVar5 + 3;
          fVar10 = (float)VectorSignedToFloat((int)param_2[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = *(float *)(iVar9 * 4 + -0x7f4f0ab0);
          fVar11 = (float)VectorSignedToFloat((int)param_3[2],(byte)(in_fpscr >> 0x16) & 3);
          param_2[2] = (short)(int)(fVar12 * fVar10);
          param_2 = param_2 + 3;
          param_3[2] = (short)(int)(fVar12 * fVar11);
          param_3 = param_3 + 3;
        }
      }
    }
    if (2 < uVar8) {
      iVar9 = iVar5 + -0x20;
      pfVar6 = (float *)((0x1c - iVar5) * 4 + -0x7f4f0ab0);
      psVar3 = param_2 + -4;
      psVar4 = param_3 + -4;
      do {
        psVar1 = psVar3 + 4;
        psVar2 = psVar4 + 4;
        fVar12 = pfVar6[3];
        iVar9 = iVar9 + 4;
        fVar10 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = pfVar6[2];
        *psVar1 = (short)(int)(fVar12 * fVar10);
        *psVar2 = (short)(int)(fVar12 * fVar11);
        fVar11 = (float)VectorSignedToFloat((int)psVar4[5],(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((int)psVar3[5],(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = pfVar6[1];
        psVar3[5] = (short)(int)(fVar13 * fVar10);
        psVar4[5] = (short)(int)(fVar13 * fVar11);
        fVar11 = (float)VectorSignedToFloat((int)psVar4[6],(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((int)psVar3[6],(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = *pfVar6;
        pfVar6 = pfVar6 + -4;
        psVar3[6] = (short)(int)(fVar12 * fVar10);
        psVar4[6] = (short)(int)(fVar12 * fVar11);
        fVar11 = (float)VectorSignedToFloat((int)psVar4[7],(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat((int)psVar3[7],(byte)(in_fpscr >> 0x16) & 3);
        psVar3[7] = (short)(int)(fVar13 * fVar10);
        psVar4[7] = (short)(int)(fVar13 * fVar11);
        psVar3 = psVar1;
        psVar4 = psVar2;
      } while (iVar9 != 0);
    }
    *(undefined4 *)(param_1 + 0x18) = 0x20;
    return;
  }
  return;
}

