// FUN_681f3264 @ 0x681f3264 (28 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681f3264(uint param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  
  *(undefined1 *)((param_1 & 0x810000) + 4) = 0;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

