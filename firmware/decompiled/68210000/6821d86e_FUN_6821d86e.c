// FUN_6821d86e @ 0x6821d86e (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821d86e(int param_1,uint param_2)

{
  *(short *)(param_1 + 0x3b) = (short)(param_2 >> 0xf);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

