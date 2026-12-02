// FUN_68031330 @ 0x68031330 (94 bytes)

undefined4 * FUN_68031330(undefined4 *param_1)

{
  *param_1 = 0x8021cae4;
  param_1[0x49] = 0;
  param_1[0x50] = 0;
  param_1[0x48] = 0x80224818;
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
    param_1[0x4a] = 0;
  }
  param_1[0x2f] = 0x80224818;
  param_1[0x30] = 0;
  param_1[0x37] = 0;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
    param_1[0x31] = 0;
  }
  return param_1;
}

