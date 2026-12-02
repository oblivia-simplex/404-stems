// FUN_67fb212e @ 0x67fb212e (32 bytes)

void FUN_67fb212e(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_67fb2276();
  FUN_67fb22a6(param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x28) + 8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x67fb214a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  return;
}

