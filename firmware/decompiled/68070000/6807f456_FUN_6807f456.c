// FUN_6807f456 @ 0x6807f456 (28 bytes)

void FUN_6807f456(char *param_1,char *param_2,int param_3)

{
  for (; (param_3 != 0 && (*param_1 = *param_2, *param_2 != '\0')); param_2 = param_2 + 1) {
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
  }
  return;
}

