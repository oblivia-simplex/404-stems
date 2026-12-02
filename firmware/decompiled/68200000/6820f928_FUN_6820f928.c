// FUN_6820f928 @ 0x6820f928 (96 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6820f8b4) */

void FUN_6820f928(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r12;
  char in_CY;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 uStack_14;
  
  *(short *)(param_1 + unaff_r4) = (short)param_2;
  uStack_14 = param_3;
  if (param_1 != 0) {
    param_4[0xf] = &uStack_14;
                    /* WARNING: Could not recover jumptable at 0x6820f7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_1 >> 4,unaff_r5 >> 1,param_1,param_2);
    return;
  }
  *param_4 = 0;
  *param_2 = param_4 + 1;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r5;
  param_2[3] = unaff_r6;
  func_0x675117c4(0,param_2 + 4);
  coprocessor_moveto(0xd,0,0,extraout_r12,in_cr1,in_cr8);
  if (in_CY != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x87,0x6820f944);
  (*pcVar1)();
}

