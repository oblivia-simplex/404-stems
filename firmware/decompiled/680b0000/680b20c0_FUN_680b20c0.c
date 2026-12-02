// FUN_680b20c0 @ 0x680b20c0 (42 bytes)

undefined4 * FUN_680b20c0(undefined4 *param_1)

{
  *param_1 = 0x8021e1bc;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  return param_1;
}

