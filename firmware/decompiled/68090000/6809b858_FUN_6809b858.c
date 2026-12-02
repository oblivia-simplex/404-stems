// FUN_6809b858 @ 0x6809b858 (38 bytes)

bool FUN_6809b858(int *param_1)

{
  if (*param_1 == 0) {
    return false;
  }
  if (param_1[10] == -1) {
    return false;
  }
  return 0 < *(int *)(*param_1 + 0x287fc);
}

