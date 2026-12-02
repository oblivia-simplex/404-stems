// FUN_680fbcd0 @ 0x680fbcd0 (46 bytes)

undefined4 * FUN_680fbcd0(undefined4 *param_1)

{
  *param_1 = 0x80223c74;
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 4))();
    param_1[0xaa] = 0;
  }
  return param_1;
}

