// FUN_680963c8 @ 0x680963c8 (22 bytes)

void FUN_680963c8(int param_1,int *param_2,int *param_3)

{
  *param_2 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4;
  *param_3 = param_1 % 0x10;
  return;
}

