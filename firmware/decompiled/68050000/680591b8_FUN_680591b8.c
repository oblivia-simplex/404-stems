// FUN_680591b8 @ 0x680591b8 (38 bytes)

int FUN_680591b8(int param_1,int param_2,uint param_3)

{
  if (param_3 != 0x200) {
    param_3 = param_3 >> 9;
    if (param_3 == 2) {
      param_2 = param_2 << 1;
    }
    else if (param_3 == 4) {
      param_2 = param_2 << 2;
    }
    else if (param_3 == 8) {
      param_2 = param_2 << 3;
    }
  }
  return *(int *)(param_1 + 0x18) + param_2;
}

