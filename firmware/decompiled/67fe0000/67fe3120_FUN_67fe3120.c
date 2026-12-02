// FUN_67fe3120 @ 0x67fe3120 (514 bytes)

void FUN_67fe3120(undefined4 param_1,short *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0x20;
    fVar3 = (float)VectorSignedToFloat((int)*param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = *(float *)(iVar1 + -0x7f4f0ab0);
    fVar4 = (float)VectorSignedToFloat((int)*param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = *(float *)(iVar1 + -0x7f4f0aac);
    *param_2 = (short)(int)(fVar5 * fVar3);
    *param_3 = (short)(int)(fVar5 * fVar4);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-1],(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-1],(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = *(float *)(iVar1 + -0x7f4f0aa8);
    param_2[-1] = (short)(int)(fVar6 * fVar3);
    param_3[-1] = (short)(int)(fVar6 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-2],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-2],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = *(float *)(iVar1 + -0x7f4f0aa4);
    param_2[-2] = (short)(int)(fVar5 * fVar3);
    param_3[-2] = (short)(int)(fVar5 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-3],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-3],(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = *(float *)(iVar1 + -0x7f4f0aa0);
    param_2[-3] = (short)(int)(fVar6 * fVar3);
    param_3[-3] = (short)(int)(fVar6 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-4],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-4],(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = *(float *)(iVar1 + -0x7f4f0a9c);
    param_2[-4] = (short)(int)(fVar5 * fVar3);
    param_3[-4] = (short)(int)(fVar5 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-5],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-5],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = *(float *)(iVar1 + -0x7f4f0a98);
    param_2[-5] = (short)(int)(fVar6 * fVar3);
    param_3[-5] = (short)(int)(fVar6 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-6],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-6],(byte)(in_fpscr >> 0x16) & 3);
    param_2[-6] = (short)(int)(fVar7 * fVar3);
    fVar5 = *(float *)(iVar1 + -0x7f4f0a94);
    param_3[-6] = (short)(int)(fVar7 * fVar4);
    fVar4 = (float)VectorSignedToFloat((int)param_3[-7],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((int)param_2[-7],(byte)(in_fpscr >> 0x16) & 3);
    param_2[-7] = (short)(int)(fVar5 * fVar3);
    param_3[-7] = (short)(int)(fVar5 * fVar4);
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    iVar1 = iVar2;
  } while (iVar2 != 0x80);
  return;
}

