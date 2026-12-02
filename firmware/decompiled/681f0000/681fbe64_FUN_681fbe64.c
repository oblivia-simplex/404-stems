// FUN_681fbe64 @ 0x681fbe64 (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fbe64(void)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x1a) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

