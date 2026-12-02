// FUN_6820cb1c @ 0x6820cb1c (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6820cb1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint unaff_r7;
  uint uVar1;
  
  uVar1 = unaff_r7 >> 10;
  *(short *)(param_3 + 0x1e) = (short)uVar1;
  *(uint *)(uVar1 + 0x68) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

