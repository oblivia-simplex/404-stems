// FUN_6809a880 @ 0x6809a880 (36 bytes)

void FUN_6809a880(int *param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    *param_1 = *param_1 + param_2;
    param_1[2] = param_2 + param_1[2];
  }
  if (param_3 == 0) {
    return;
  }
  param_1[1] = param_1[1] + param_3;
  param_1[3] = param_1[3] + param_3;
  return;
}

