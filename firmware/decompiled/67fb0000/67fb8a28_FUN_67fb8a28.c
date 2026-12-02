// FUN_67fb8a28 @ 0x67fb8a28 (98 bytes)

void FUN_67fb8a28(float param_1,int param_2)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_2 + 0x14100) + 0x2c8);
  coprocessor_function2(10,3,0,in_cr1,in_cr2,in_cr1);
  if (DAT_67fb8a90 <= param_1 - fVar1) {
    if (fVar1 + param_1 <= DAT_67fb8a94) {
      return;
    }
  }
  coprocessor_function2(10,3,0,in_cr0,in_cr0,in_cr1);
  *(float *)(*(int *)(param_2 + 0x14100) + 0x2c8) = DAT_67fb8a94 - param_1;
  return;
}

