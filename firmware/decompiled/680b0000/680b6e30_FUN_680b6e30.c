// FUN_680b6e30 @ 0x680b6e30 (48 bytes)

void FUN_680b6e30(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  if (param_4 < param_2) {
    return;
  }
  do {
    (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
    param_2 = param_2 + param_5 + 1;
  } while (param_2 <= param_4);
  return;
}

