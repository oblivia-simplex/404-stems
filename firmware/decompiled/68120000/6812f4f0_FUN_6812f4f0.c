// FUN_6812f4f0 @ 0x6812f4f0 (32 bytes)

undefined4 FUN_6812f4f0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((param_2 == 0) && (piVar1 = *(int **)(param_1 + 0x1a80), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x90))(piVar1,param_3);
    return 0;
  }
  return 0;
}

