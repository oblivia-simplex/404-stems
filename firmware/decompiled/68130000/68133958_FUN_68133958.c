// FUN_68133958 @ 0x68133958 (68 bytes)

undefined4 * FUN_68133958(undefined4 *param_1)

{
  *param_1 = 0x8022b278;
  param_1[0x132] = 0x8021e1bc;
  if ((int *)param_1[0x133] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x133] + 4))();
  }
  if ((int *)param_1[0x134] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x134] + 4))();
  }
  return param_1;
}

