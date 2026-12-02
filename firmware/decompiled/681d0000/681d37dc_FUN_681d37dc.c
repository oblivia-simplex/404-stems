// FUN_681d37dc @ 0x681d37dc (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681d37dc(undefined4 param_1,undefined1 *param_2)

{
  undefined4 *unaff_r6;
  
  *param_2 = (char)param_1;
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

