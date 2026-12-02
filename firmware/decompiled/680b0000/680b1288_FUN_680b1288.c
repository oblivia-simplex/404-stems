// FUN_680b1288 @ 0x680b1288 (248 bytes)

void FUN_680b1288(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_44;
  
  fVar1 = DAT_680b1388;
  if (((uint)param_1[0xb] >> 0xe == 0) && (-1 < param_3 + -1)) {
    pfVar3 = param_2 + param_3 + -1;
    fVar2 = param_1[5];
    do {
      fVar6 = param_1[3];
      fVar2 = (float)((int)fVar2 + 1);
      fVar5 = *param_2 - param_1[2] * fVar6;
      param_1[5] = fVar2;
      param_1[3] = fVar5;
      fVar5 = fVar6 * param_1[1] + *param_1 * fVar5;
      fVar5 = param_1[4] + fVar5 * fVar5;
      param_1[4] = fVar5;
      if ((uint)param_1[6] <= (uint)fVar2) {
        coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr11);
        fVar6 = (float)thunk_EXT_FUN_0001ebf0(fVar5 * param_1[7],&local_44);
        fVar2 = param_1[0xb];
        param_1[4] = 1e-05;
        fVar4 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        fVar5 = (float)((int)fVar2 + 1);
        param_1[0xb] = fVar5;
        fVar6 = (fVar4 + (fVar6 * (3.0 - fVar6) + -2.0) * fVar1) - param_1[8] * param_1[9];
        param_1[9] = fVar6;
        in_fpscr = in_fpscr & 0xfffffff;
        coprocessor_function2(10,2,0,in_cr0,in_cr1,in_cr2);
        *(float *)((int)param_1[10] + (int)fVar2 * 4) = fVar6;
        fVar2 = 0.0;
        param_1[5] = 0.0;
        if ((uint)fVar5 >> 0xe != 0) {
          return;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 <= pfVar3);
  }
  return;
}

