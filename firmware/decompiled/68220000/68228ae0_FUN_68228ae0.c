// FUN_68228ae0 @ 0x68228ae0 (10 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68228ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x20) = (short)param_1;
  uVar1 = *(undefined4 *)(unaff_r5 + 0x50);
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(short *)(unaff_r4 + 0x38) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

