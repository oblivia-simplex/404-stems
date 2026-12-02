// FUN_6816dfc2 @ 0x6816dfc2 (1706 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6816dfc2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 extraout_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_stack_00000180;
  
  *param_3 = unaff_r4;
  param_3[1] = unaff_r5;
  param_3[2] = unaff_r7;
  iVar1 = func_0x68394898(param_1,param_2,param_3 + 3,in_stack_00000180);
  *(undefined1 *)(unaff_r5 + 0x15) = extraout_r2;
  *(undefined1 *)(iVar1 + 8) = 0xd5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

