// FUN_67fb10dc @ 0x67fb10dc (22 bytes)

int FUN_67fb10dc(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == param_1) {
    return 0;
  }
  *param_1 = *piVar1;
  *(int **)(*piVar1 + 4) = param_1;
  return (int)piVar1;
}

