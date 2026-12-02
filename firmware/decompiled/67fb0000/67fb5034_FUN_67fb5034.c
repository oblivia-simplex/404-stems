// FUN_67fb5034 @ 0x67fb5034 (46 bytes)

bool FUN_67fb5034(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)func_0x67fb4936(0x10);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_1;
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    piVar2 = (int *)func_0x67fb5084();
    *piVar1 = *piVar2;
    *piVar2 = (int)piVar1;
  }
  return piVar1 == (int *)0x0;
}

