// FUN_681c273c @ 0x681c273c (16 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681c273c(void)

{
  int unaff_r4;
  int unaff_r7;
  
  if (0x98 < unaff_r7) {
    *(char *)(unaff_r4 + 4) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

