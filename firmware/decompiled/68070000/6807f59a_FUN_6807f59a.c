// FUN_6807f59a @ 0x6807f59a (32 bytes)

void FUN_6807f59a(short *param_1,short *param_2)

{
  for (; *param_1 != 0; param_1 = param_1 + 1) {
  }
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}

