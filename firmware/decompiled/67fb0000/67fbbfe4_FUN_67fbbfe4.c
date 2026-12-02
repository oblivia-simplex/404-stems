// FUN_67fbbfe4 @ 0x67fbbfe4 (526 bytes)

void FUN_67fbbfe4(int param_1,short *param_2,short *param_3,uint param_4)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (0x1f < (int)param_4) {
    param_4 = 0x20;
  }
  if ((int)param_4 < 2) {
    param_4 = 1;
  }
  uVar6 = param_4 & 3;
  if (param_4 - 1 < 3) {
    uVar4 = 0;
  }
  else {
    pfVar5 = (float *)(&DAT_80b0f5d0 + (3 - param_4) * 4);
    uVar4 = 0;
    psVar2 = param_2;
    psVar3 = param_3;
    do {
      fVar10 = pfVar5[-3];
      uVar4 = uVar4 + 4;
      fVar7 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((int)*psVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = pfVar5[-2];
      param_2 = psVar2 + -4;
      *psVar2 = (short)(int)(fVar10 * fVar7);
      param_3 = psVar3 + -4;
      *psVar3 = (short)(int)(fVar10 * fVar8);
      fVar7 = (float)VectorSignedToFloat((int)psVar2[-1],(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((int)psVar3[-1],(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = pfVar5[-1];
      psVar2[-1] = (short)(int)(fVar9 * fVar7);
      psVar3[-1] = (short)(int)(fVar9 * fVar8);
      fVar8 = (float)VectorSignedToFloat((int)psVar3[-2],(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat((int)psVar2[-2],(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = *pfVar5;
      pfVar5 = pfVar5 + 4;
      psVar2[-2] = (short)(int)(fVar10 * fVar7);
      psVar3[-2] = (short)(int)(fVar10 * fVar8);
      fVar8 = (float)VectorSignedToFloat((int)psVar3[-3],(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat((int)psVar2[-3],(byte)(in_fpscr >> 0x16) & 3);
      psVar2[-3] = (short)(int)(fVar9 * fVar7);
      psVar3[-3] = (short)(int)(fVar9 * fVar8);
      psVar2 = param_2;
      psVar3 = param_3;
    } while ((param_4 & 0x7ffffffc) != uVar4);
  }
  if (uVar6 != 0) {
    iVar1 = (uVar4 + (0x20 - param_4)) * 4;
    fVar7 = (float)VectorSignedToFloat((int)*param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = *(float *)(iVar1 + -0x7f4f0ab0);
    fVar10 = (float)VectorSignedToFloat((int)*param_3,(byte)(in_fpscr >> 0x16) & 3);
    *param_2 = (short)(int)(fVar8 * fVar7);
    *param_3 = (short)(int)(fVar8 * fVar10);
    if (uVar6 != 1) {
      fVar8 = *(float *)(iVar1 + -0x7f4f0aac);
      fVar7 = (float)VectorSignedToFloat((int)param_2[-1],(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat((int)param_3[-1],(byte)(in_fpscr >> 0x16) & 3);
      param_2[-1] = (short)(int)(fVar8 * fVar7);
      param_3[-1] = (short)(int)(fVar8 * fVar10);
      if (uVar6 != 2) {
        fVar10 = *(float *)(iVar1 + -0x7f4f0aa8);
        fVar7 = (float)VectorSignedToFloat((int)param_2[-2],(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)param_3[-2],(byte)(in_fpscr >> 0x16) & 3);
        param_2[-2] = (short)(int)(fVar10 * fVar7);
        param_3[-2] = (short)(int)(fVar10 * fVar8);
      }
    }
  }
  *(uint *)(param_1 + 0x18) = param_4;
  return;
}

