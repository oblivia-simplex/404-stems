// FUN_6809e3e0 @ 0x6809e3e0 (46 bytes)

int * FUN_6809e3e0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    switch(*(undefined2 *)((int)param_1 + 0xa6)) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
      (**(code **)(*piVar1 + 400))();
      return param_1;
    default:
      (**(code **)(*piVar1 + 400))();
    }
  }
  return param_1;
}

