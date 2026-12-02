// FUN_6815d1d8 @ 0x6815d1d8 (86 bytes)

undefined4 * FUN_6815d1d8(undefined4 *param_1)

{
  *param_1 = 0x8022d094;
  FUN_68083038(param_1);
  if (param_1[0x11] != 0) {
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    param_1[0x12] = 0;
  }
  if (param_1[0x19] != 0) {
    thunk_FUN_680a8768();
    param_1[0x19] = 0;
  }
  FUN_68082fe8(param_1 + 1);
  return param_1 + -0x27;
}

