// FUN_681435f8 @ 0x681435f8 (518 bytes)

void FUN_681435f8(undefined4 param_1,short *param_2,short *param_3,uint param_4)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (0 < (int)param_4) {
    fVar6 = 1.0;
    uVar3 = param_4 & 3;
    fVar5 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = 1.0 / fVar5;
    if (2 < param_4 - 1) {
      fVar6 = 1.0;
      iVar4 = -(param_4 & 0xfffffffc);
      psVar1 = param_2;
      psVar2 = param_3;
      do {
        coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
        iVar4 = iVar4 + 4;
        fVar8 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar7 = fVar6 - fVar5;
        coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
        param_2 = psVar1 + 4;
        *psVar1 = (short)(int)(fVar6 * fVar8);
        param_3 = psVar2 + 4;
        *psVar2 = (short)(int)(fVar6 * fVar9);
        fVar8 = (float)VectorSignedToFloat((int)psVar1[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat((int)psVar2[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = fVar7 - fVar5;
        coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
        psVar1[1] = (short)(int)(fVar7 * fVar8);
        psVar2[1] = (short)(int)(fVar7 * fVar9);
        fVar9 = (float)VectorSignedToFloat((int)psVar2[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)psVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar7 = fVar6 - fVar5;
        coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
        psVar1[2] = (short)(int)(fVar6 * fVar8);
        psVar2[2] = (short)(int)(fVar6 * fVar9);
        fVar9 = (float)VectorSignedToFloat((int)psVar2[3],(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)psVar1[3],(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = fVar7 - fVar5;
        psVar1[3] = (short)(int)(fVar7 * fVar8);
        psVar2[3] = (short)(int)(fVar7 * fVar9);
        psVar1 = param_2;
        psVar2 = param_3;
      } while (iVar4 != 0);
    }
    if (uVar3 != 0) {
      coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
      fVar7 = (float)VectorSignedToFloat((int)*param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat((int)*param_3,(byte)(in_fpscr >> 0x16) & 3);
      *param_2 = (short)(int)(fVar6 * fVar7);
      *param_3 = (short)(int)(fVar6 * fVar8);
      if (uVar3 != 1) {
        fVar6 = fVar6 - fVar5;
        coprocessor_function2(10,8,0,in_cr2,in_cr2,in_cr1);
        fVar7 = (float)VectorSignedToFloat((int)param_2[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)param_3[1],(byte)(in_fpscr >> 0x16) & 3);
        param_2[1] = (short)(int)(fVar6 * fVar7);
        param_3[1] = (short)(int)(fVar6 * fVar8);
        if (uVar3 == 2) {
          return;
        }
        coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr1);
        fVar7 = (float)VectorSignedToFloat((int)param_2[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat((int)param_3[2],(byte)(in_fpscr >> 0x16) & 3);
        param_2[2] = (short)(int)((fVar6 - fVar5) * fVar7);
        param_3[2] = (short)(int)((fVar6 - fVar5) * fVar8);
      }
    }
  }
  return;
}

