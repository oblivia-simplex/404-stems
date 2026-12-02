// FUN_68127a48 @ 0x68127a48 (64 bytes)

undefined4 * FUN_68127a48(undefined4 *param_1)

{
  *param_1 = 0x8022a4ec;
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

