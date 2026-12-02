// FUN_67fb224a @ 0x67fb224a (30 bytes)

int FUN_67fb224a(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 == param_1) ||
     (((*(byte *)(param_1 + 4) & 1) != 0 &&
      (*(byte *)(param_2 + 0x22) < *(byte *)((int)piVar1 + 0x22))))) {
    piVar1 = (int *)param_2;
  }
  return (int)piVar1;
}

