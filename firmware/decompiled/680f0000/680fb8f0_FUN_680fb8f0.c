// FUN_680fb8f0 @ 0x680fb8f0 (40 bytes)

void FUN_680fb8f0(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_4 != 0) {
    param_3 = param_3 * 10;
  }
  param_3 = param_3 + *param_2;
  if (param_3 < param_6) {
    param_6 = param_3;
  }
  if (param_3 < param_5) {
    param_6 = param_5;
  }
  if (*param_2 != param_6) {
    *param_2 = param_6;
  }
  return;
}

