// FUN_68085698 @ 0x68085698 (62 bytes)

void FUN_68085698(undefined4 param_1,ushort *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  
  if (5 < *param_2) {
    *param_3 = 0;
    *param_4 = 0;
    return;
  }
  piVar1 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
  (**(code **)(*piVar1 + 0x1c))
            (piVar1,(int)(short)param_2[1],param_3,param_4,(int)(short)param_2[2]);
  return;
}

