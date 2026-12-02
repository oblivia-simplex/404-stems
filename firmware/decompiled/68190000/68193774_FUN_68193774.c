// FUN_68193774 @ 0x68193774 (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68193774(void)

{
  undefined4 in_cr15;
  
  coprocessor_loadlong(0xf,in_cr15,&stack0x000003d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

