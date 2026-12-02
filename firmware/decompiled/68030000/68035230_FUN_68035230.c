// FUN_68035230 @ 0x68035230 (66 bytes)

void FUN_68035230(undefined4 param_1,undefined4 *param_2,ushort *param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (5 < *param_3) {
    *param_2 = 0x2d2d2d;
    return;
  }
  piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
  (**(code **)(*piVar1 + 0x88))
            (piVar1,param_2,(int)(short)param_3[1],param_4,(int)(short)param_3[2]);
  return;
}

