// FUN_682267ac @ 0x682267ac (12 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682267ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

