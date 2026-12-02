// FUN_681c091c @ 0x681c091c (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681c091c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *piVar2;
  int unaff_r7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  piVar2 = (int *)(uint)*(byte *)(unaff_r5 + 0x17);
  coprocessor_moveto(0xe,3,1,param_4,in_cr8,in_cr10);
  iVar1 = unaff_r4 + -7;
  *(short *)(unaff_r4 + 9) = (short)iVar1;
  *(int *)(unaff_r7 + -0x1a4) = iVar1;
  *(int *)(unaff_r7 + -0x1a0) = param_2;
  *(int **)(unaff_r7 + -0x19c) = (int *)(unaff_r7 + -0x1a4);
  *(int *)(unaff_r4 + 0x54) = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = param_2;
  piVar2[2] = unaff_r5;
  *(int *)(unaff_r4 * 2) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

