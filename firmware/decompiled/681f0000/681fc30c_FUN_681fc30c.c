// FUN_681fc30c @ 0x681fc30c (40 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fc30c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(char *)(unaff_r5 + param_3) = (char)param_3;
  if (!in_ZR && in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

