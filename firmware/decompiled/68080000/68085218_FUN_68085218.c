// FUN_68085218 @ 0x68085218 (42 bytes)

void FUN_68085218(undefined4 param_1,undefined4 *param_2,ushort *param_3)

{
  int *piVar1;
  
  if (5 < *param_3) {
    *param_2 = 0x2d2d2d;
    return;
  }
  piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x6808523c */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x84))(piVar1,param_2,(int)(short)param_3[1]);
  return;
}

