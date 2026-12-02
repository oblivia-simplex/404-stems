// FUN_6807624e @ 0x6807624e (80 bytes)

undefined4
FUN_6807624e(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6
            )

{
  *param_1 = 0;
  *param_2 = 0;
  if ((((param_3 != 0) && (param_5 != 0)) &&
      (*(int *)(param_3 + 0x22c) == *(int *)(param_5 + 0x22c))) &&
     ((*(int *)(param_3 + 0x23c) == *(int *)(param_5 + 0x23c) &&
      (*(short *)(param_3 + 0x240) == *(short *)(param_5 + 0x240))))) {
    *param_1 = 1;
  }
  if (((param_4 != 0) && (param_6 != 0)) && (*(int *)(param_4 + 0x234) == *(int *)(param_6 + 0x234))
     ) {
    *param_2 = 1;
  }
  return 0;
}

