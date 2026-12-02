// FUN_680312d0 @ 0x680312d0 (94 bytes)

void FUN_680312d0(undefined4 *param_1)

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
  }
  thunk_FUN_680a8768(param_1);
  return;
}

