// FUN_680c6b48 @ 0x680c6b48 (36 bytes)

undefined4 * FUN_680c6b48(undefined4 *param_1)

{
  *param_1 = 0x8021f774;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  return param_1;
}

