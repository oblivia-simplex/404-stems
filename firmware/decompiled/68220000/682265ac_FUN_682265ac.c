// FUN_682265ac @ 0x682265ac (22 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682265ac(int param_1)

{
  *(int *)(param_1 + 0x40) = param_1 << 0xc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

