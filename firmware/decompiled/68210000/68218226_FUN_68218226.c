// FUN_68218226 @ 0x68218226 (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68218226(undefined4 param_1,uint param_2)

{
  *(char *)((param_2 >> 0x18) - 0x55) = (char)(param_2 >> 0x18) + -0x69;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

