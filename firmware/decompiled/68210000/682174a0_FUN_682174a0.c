// FUN_682174a0 @ 0x682174a0 (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682174a0(undefined4 param_1,int param_2)

{
  *(char *)(param_2 + 4) = (char)((uint)param_2 >> 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

