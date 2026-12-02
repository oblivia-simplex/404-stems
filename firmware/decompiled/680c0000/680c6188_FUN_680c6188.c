// FUN_680c6188 @ 0x680c6188 (60 bytes)

void FUN_680c6188(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 < 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == param_2) {
    return;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) * 4 + -0x7fa6e2c8) + 4))();
  puVar1 = *(undefined4 **)(param_2 * 4 + -0x7fa6e2c8);
  *(int *)(param_1 + 4) = param_2;
                    /* WARNING: Could not recover jumptable at 0x680c61c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,param_2);
  return;
}

