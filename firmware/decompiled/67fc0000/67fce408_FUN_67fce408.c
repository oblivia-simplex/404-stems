// FUN_67fce408 @ 0x67fce408 (24 bytes)

undefined4 FUN_67fce408(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x67fce416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),0,0);
    return uVar1;
  }
  return 6;
}

