// FUN_68085248 @ 0x68085248 (60 bytes)

void FUN_68085248(undefined4 param_1,undefined2 *param_2,ushort *param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (5 < *param_3) {
    *param_2 = 0x20;
    return;
  }
  piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
  (**(code **)(*piVar1 + 0x2c))
            (piVar1,param_2,(int)(short)param_3[1],param_4,(int)(short)param_3[2]);
  return;
}

