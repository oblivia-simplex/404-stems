// FUN_681fd060 @ 0x681fd060 (12 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fd060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint unaff_r7;
  
  *(undefined4 *)((unaff_r7 >> 0xc) + 0xc) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

