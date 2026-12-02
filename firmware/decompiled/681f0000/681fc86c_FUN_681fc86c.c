// FUN_681fc86c @ 0x681fc86c (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fc86c(void)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0xe,0,6,in_cr6,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

