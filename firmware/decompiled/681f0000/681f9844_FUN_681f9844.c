// FUN_681f9844 @ 0x681f9844 (12 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681f9844(int param_1,int param_2,undefined1 param_3)

{
  undefined1 unaff_r4;
  undefined1 unaff_r7;
  
  *(undefined1 *)(param_1 + 0x12) = unaff_r4;
  *(undefined1 *)(param_2 + 0x15) = unaff_r4;
  *(undefined1 *)(param_1 + 0x12) = unaff_r7;
  *(undefined1 *)(param_2 + 0x12) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

