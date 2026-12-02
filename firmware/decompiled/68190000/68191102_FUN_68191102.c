// FUN_68191102 @ 0x68191102 (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68191102(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_4 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x68191138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 * param_1);
  return;
}

