// FUN_68035510 @ 0x68035510 (48 bytes)

void FUN_68035510(undefined4 param_1,ushort *param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (5 < *param_2) {
    return;
  }
  piVar1 = *(int **)((uint)*param_2 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x68035530 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x98))(piVar1,(int)(short)param_2[1],param_3,(int)(short)param_2[2]);
  return;
}

