// FUN_68212ab0 @ 0x68212ab0 (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68212ab0(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + unaff_r4) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

