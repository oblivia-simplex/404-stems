// FUN_680784fe @ 0x680784fe (20 bytes)

undefined4 FUN_680784fe(ushort *param_1,int param_2,int param_3)

{
  *param_1 = *param_1 | 2;
  if (param_2 != 0) {
    *(int *)(param_1 + 6) = param_2;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 8) = param_3;
  }
  return 0;
}

