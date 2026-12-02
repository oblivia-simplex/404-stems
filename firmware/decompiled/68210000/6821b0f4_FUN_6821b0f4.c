// FUN_6821b0f4 @ 0x6821b0f4 (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821b0f4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  char in_NG;
  
  puVar1 = *(undefined4 **)(param_2 + 0x60);
  *puVar1 = param_1;
  puVar1[1] = param_4;
  puVar1[2] = unaff_r4;
  puVar1[3] = unaff_r7;
  *param_3 = param_1;
  param_3[1] = param_3;
  param_3[2] = param_4;
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

