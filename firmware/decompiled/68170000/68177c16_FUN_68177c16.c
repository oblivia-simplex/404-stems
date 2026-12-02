// FUN_68177c16 @ 0x68177c16 (12 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68177c16(void)

{
  undefined4 unaff_r9;
  undefined4 in_cr1;
  undefined4 in_cr9;
  undefined4 in_cr14;
  
  coprocessor_loadlong(2,in_cr14,unaff_r9);
  coprocessor_movefromRt(1,7,7,in_cr9,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

