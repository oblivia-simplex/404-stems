// FUN_67fb8b26 @ 0x67fb8b26 (46 bytes)

void FUN_67fb8b26(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1[9] - 1 < 0x7ffffffe) {
    param_1[9] = param_1[9] - 1;
  }
  iVar1 = (**(code **)*param_1)(param_1,*(undefined4 *)(param_1[0x5099] + 0x28));
  param_1[0x50ee] = iVar1;
  param_1[0x50ef] = iVar1 >> 0x1f;
  return;
}

