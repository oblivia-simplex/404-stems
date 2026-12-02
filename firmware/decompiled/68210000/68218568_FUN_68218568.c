// FUN_68218568 @ 0x68218568 (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68218568(undefined1 param_1)

{
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + unaff_r7) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

