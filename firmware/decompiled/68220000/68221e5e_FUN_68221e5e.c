// FUN_68221e5e @ 0x68221e5e (50 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68221e5e(void)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_store(2,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

