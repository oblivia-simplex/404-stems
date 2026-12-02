// FUN_68148bf8 @ 0x68148bf8 (42 bytes)

undefined4 FUN_68148bf8(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((((-1 < param_2) && (param_2 + param_1[5] <= (int)param_1[7])) && (-1 < param_3)) &&
     (param_3 + param_1[6] <= (int)param_1[8])) {
                    /* WARNING: Could not recover jumptable at 0x68148c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)*param_1 + 0x84))();
    return uVar1;
  }
  return 0;
}

