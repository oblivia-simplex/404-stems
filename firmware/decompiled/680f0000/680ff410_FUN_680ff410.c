// FUN_680ff410 @ 0x680ff410 (38 bytes)

undefined4 * FUN_680ff410(undefined4 *param_1)

{
  *param_1 = 0x80224818;
  param_1[1] = 0;
  param_1[8] = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
    param_1[2] = 0;
  }
  return param_1;
}

