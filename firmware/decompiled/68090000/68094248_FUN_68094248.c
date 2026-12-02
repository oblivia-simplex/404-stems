// FUN_68094248 @ 0x68094248 (50 bytes)

void FUN_68094248(undefined4 *param_1)

{
  short sVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(short *)(param_1 + 0x29) < 0x10) {
    (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,&local_10);
    sVar1 = *(short *)(param_1 + 0x29);
    *(short *)(param_1 + 0x29) = sVar1 + 1;
    param_1[sVar1 * 2 + 9] = local_10;
    param_1[sVar1 * 2 + 10] = local_c;
  }
  return;
}

