// FUN_68191424 @ 0x68191424 (28 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68191424(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  char in_OV;
  
  *param_4 = param_3;
  param_4[1] = param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r7;
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

