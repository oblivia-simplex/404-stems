// FUN_680b6e60 @ 0x680b6e60 (48 bytes)

void FUN_680b6e60(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  if (param_4 < param_3) {
    return;
  }
  do {
    (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
    param_3 = param_3 + param_5 + 1;
  } while (param_3 <= param_4);
  return;
}

