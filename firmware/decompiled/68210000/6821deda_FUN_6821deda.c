// FUN_6821deda @ 0x6821deda (32 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821deda(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = (param_2 >> 0x1c) + -0x11;
  *(char *)(iVar1 + unaff_r4) = (char)iVar1;
  *(undefined4 *)(unaff_r4 + iVar1) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

