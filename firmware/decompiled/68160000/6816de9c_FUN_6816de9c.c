// FUN_6816de9c @ 0x6816de9c (44 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6816deba) */

void FUN_6816de9c(void)

{
  undefined2 in_r3;
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 0x2c) = in_r3;
  if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

