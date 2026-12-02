// FUN_68192a5a @ 0x68192a5a (6 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68192a5a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_3;
  unaff_r7[2] = &stack0x000002a4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

