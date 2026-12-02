// FUN_67fa805c @ 0x67fa805c (18 bytes)

void FUN_67fa805c(int *param_1)

{
  if ((int *)*param_1 != param_1) {
    *(int **)param_1[1] = (int *)*param_1;
    *(int *)(*param_1 + 4) = param_1[1];
  }
  return;
}

