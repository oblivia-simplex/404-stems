// FUN_68035330 @ 0x68035330 (72 bytes)

void FUN_68035330(undefined4 param_1,undefined4 *param_2,ushort *param_3)

{
  int *piVar1;
  
  if (5 < *param_3) {
    *(undefined2 *)(param_2 + 2) = 100;
    param_2[1] = 0x656e6966;
    *param_2 = 0x65646e55;
    return;
  }
  piVar1 = *(int **)((uint)*param_3 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x6803536a */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x24))(piVar1,param_2,(int)(short)param_3[1],(int)(short)param_3[2]);
  return;
}

