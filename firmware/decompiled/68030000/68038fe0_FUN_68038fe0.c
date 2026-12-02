// FUN_68038fe0 @ 0x68038fe0 (76 bytes)

undefined4 * FUN_68038fe0(undefined4 *param_1)

{
  *param_1 = 0x8021d088;
  if ((int)param_1[9] < 0) {
    return param_1;
  }
  if (param_1[7] != 0) {
    thunk_FUN_680a8768(param_1[7]);
    param_1[7] = 0;
    if ((int)param_1[9] < 0) goto LAB_68039010;
  }
  thunk_FUN_680a4698();
LAB_68039010:
  param_1[9] = 0xffffffff;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return param_1;
}

