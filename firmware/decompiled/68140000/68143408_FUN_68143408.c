// FUN_68143408 @ 0x68143408 (490 bytes)

void FUN_68143408(int param_1,int param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  psVar3 = (short *)(param_2 + -0x10);
  psVar4 = (short *)(param_3 + -0x10);
  iVar5 = 0;
  do {
    psVar1 = psVar3 + 8;
    psVar2 = psVar4 + 8;
    iVar6 = iVar5 + 0x20;
    fVar7 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = *(float *)(iVar5 + -0x7f4f0ab0);
    fVar8 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = *(float *)(iVar5 + -0x7f4f0aac);
    *psVar1 = (short)(int)(fVar9 * fVar7);
    *psVar2 = (short)(int)(fVar9 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[9],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[9],(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = *(float *)(iVar5 + -0x7f4f0aa8);
    psVar3[9] = (short)(int)(fVar10 * fVar7);
    psVar4[9] = (short)(int)(fVar10 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[10],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[10],(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = *(float *)(iVar5 + -0x7f4f0aa4);
    psVar3[10] = (short)(int)(fVar9 * fVar7);
    psVar4[10] = (short)(int)(fVar9 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[0xb],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[0xb],(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = *(float *)(iVar5 + -0x7f4f0aa0);
    psVar3[0xb] = (short)(int)(fVar10 * fVar7);
    psVar4[0xb] = (short)(int)(fVar10 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[0xc],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[0xc],(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = *(float *)(iVar5 + -0x7f4f0a9c);
    psVar3[0xc] = (short)(int)(fVar9 * fVar7);
    psVar4[0xc] = (short)(int)(fVar9 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[0xd],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[0xd],(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = *(float *)(iVar5 + -0x7f4f0a98);
    psVar3[0xd] = (short)(int)(fVar10 * fVar7);
    psVar4[0xd] = (short)(int)(fVar10 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[0xe],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[0xe],(byte)(in_fpscr >> 0x16) & 3);
    psVar3[0xe] = (short)(int)(fVar11 * fVar7);
    fVar9 = *(float *)(iVar5 + -0x7f4f0a94);
    psVar4[0xe] = (short)(int)(fVar11 * fVar8);
    fVar8 = (float)VectorSignedToFloat((int)psVar4[0xf],(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)psVar3[0xf],(byte)(in_fpscr >> 0x16) & 3);
    psVar3[0xf] = (short)(int)(fVar9 * fVar7);
    psVar4[0xf] = (short)(int)(fVar9 * fVar8);
    psVar3 = psVar1;
    psVar4 = psVar2;
    iVar5 = iVar6;
  } while (iVar6 != 0x80);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

