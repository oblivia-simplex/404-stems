// FUN_68225968 @ 0x68225968 (40 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68225968(void)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_function(1,8,2,in_cr0,in_cr7,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

