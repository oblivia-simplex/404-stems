// FUN_680eb808 @ 0x680eb808 (42 bytes)

void FUN_680eb808(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*(int *)piVar1[0xc] + 0xc))();
  piVar1[0xc] = (int)piVar1;
  (**(code **)(*piVar1 + 8))(piVar1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                    /* WARNING: Could not recover jumptable at 0x680eb830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  return;
}

