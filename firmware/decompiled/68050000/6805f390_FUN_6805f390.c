// FUN_6805f390 @ 0x6805f390 (44 bytes)

undefined4 FUN_6805f390(int param_1,uint param_2)

{
  if (((uint)*(ushort *)(param_1 + 0x78) / ((param_2 >> 9) * *(int *)(param_1 + 0x8c)) != 0) &&
     (1 < (uint)*(ushort *)(param_1 + 0x7a) / (*(int *)(param_1 + 0x90) * (param_2 >> 9)))) {
    return 0;
  }
  return 10;
}

