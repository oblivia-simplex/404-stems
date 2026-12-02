// FUN_681d493c @ 0x681d493c (10 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681d493c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  unaff_r7[2] = param_3;
  unaff_r7[3] = param_4;
  unaff_r7[4] = unaff_r4;
  if (in_CY && !in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

