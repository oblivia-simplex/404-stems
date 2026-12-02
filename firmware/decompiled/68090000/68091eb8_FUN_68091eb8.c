// FUN_68091eb8 @ 0x68091eb8 (186 bytes)

void FUN_68091eb8(undefined4 *param_1,uint param_2)

{
  short sVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (0x7fffffff < param_2) {
    param_2 = (**(code **)(*(int *)*param_1 + 0x18))();
  }
  (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,&local_28);
  if ((((local_28 == param_1[5]) && (local_20 == param_1[7])) &&
      (local_24 == param_1[6] && (local_28 == 0 && local_24 == 0))) && (local_1c == param_1[8])) {
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,param_2);
    return;
  }
  if (*(short *)(param_1 + 0x29) < 0x10) {
    (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,&local_18);
    sVar1 = *(short *)(param_1 + 0x29);
    *(short *)(param_1 + 0x29) = sVar1 + 1;
    param_1[sVar1 * 2 + 9] = local_18;
    param_1[sVar1 * 2 + 10] = local_14;
  }
  (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,param_2);
  (**(code **)(*(int *)*param_1 + 0xc0))((int *)*param_1,param_1 + 5);
  if (0 < *(short *)(param_1 + 0x29)) {
    sVar1 = *(short *)(param_1 + 0x29) + -1;
    *(short *)(param_1 + 0x29) = sVar1;
    (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,param_1 + sVar1 * 2 + 9);
  }
  return;
}

