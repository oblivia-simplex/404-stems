// FUN_67fb10ca @ 0x67fb10ca (18 bytes)

void FUN_67fb10ca(int *param_1)

{
  if ((int *)*param_1 != param_1) {
    *(int **)param_1[1] = (int *)*param_1;
    *(int *)(*param_1 + 4) = param_1[1];
  }
  return;
}

