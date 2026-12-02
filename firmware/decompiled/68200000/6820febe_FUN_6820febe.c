// FUN_6820febe @ 0x6820febe (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6820febe(undefined4 param_1,int param_2)

{
  *(int *)(param_2 + 0x10) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

