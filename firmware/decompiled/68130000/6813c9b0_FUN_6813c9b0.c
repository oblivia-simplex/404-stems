// FUN_6813c9b0 @ 0x6813c9b0 (64 bytes)

undefined4 * FUN_6813c9b0(undefined4 *param_1)

{
  *param_1 = 0x8022c5b4;
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
    param_1[0x29] = 0;
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
    param_1[0x2a] = 0;
  }
  return param_1;
}

