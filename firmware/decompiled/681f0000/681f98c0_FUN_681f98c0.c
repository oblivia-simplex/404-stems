// FUN_681f98c0 @ 0x681f98c0 (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681f98c0(undefined1 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  
  *(undefined1 *)(param_4 + 0x13) = param_3;
  *(short *)(param_4 + 0xe) = (short)unaff_r4;
  *(undefined1 *)(param_4 + 0x13) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x13) = param_1;
  *(char *)(unaff_r4 + 0x13) = (char)param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

