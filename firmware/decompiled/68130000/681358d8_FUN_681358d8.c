// FUN_681358d8 @ 0x681358d8 (262 bytes)

void FUN_681358d8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr10;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  fVar5 = *(float *)param_1[1];
  param_1[3] = param_1[3] + 1;
  fVar8 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr10);
  fVar6 = (float)thunk_EXT_FUN_0001ebf0(fVar5 * fVar5,&local_48);
  fVar5 = DAT_681359e4;
  uVar2 = *param_1;
  fVar7 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)param_1[4] =
       *(float *)param_1[4] + (fVar7 + (fVar6 * (3.0 - fVar6) + -2.0) * DAT_681359e4) * fVar8;
  if (2 < uVar2) {
    uVar2 = 2;
    iVar4 = -8;
    do {
      fVar6 = *(float *)(param_1[1] + iVar4 + 0x14);
      fVar7 = *(float *)(param_1[1] + iVar4 + 0x10);
      coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr10);
      fVar6 = (float)thunk_EXT_FUN_0001ebf0(fVar6 * fVar6 + fVar7 * fVar7,&local_4c);
      uVar2 = uVar2 + 2;
      iVar1 = param_1[4] + iVar4;
      uVar3 = *param_1;
      fVar7 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = iVar4 + 8;
      *(float *)(iVar1 + 0x10) =
           *(float *)(iVar1 + 0x10) + (fVar7 + (fVar6 * (3.0 - fVar6) + -2.0) * fVar5) * fVar8;
    } while (uVar2 < uVar3);
  }
  coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr10);
  fVar6 = (float)thunk_EXT_FUN_0001ebf0
                           (*(float *)(param_1[1] + 4) * *(float *)(param_1[1] + 4),&local_44);
  fVar7 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1[4] + 4) =
       *(float *)(param_1[4] + 4) + (fVar7 + (fVar6 * (3.0 - fVar6) + -2.0) * fVar5) * fVar8;
  return;
}

