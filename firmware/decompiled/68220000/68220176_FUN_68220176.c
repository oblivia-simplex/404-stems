// FUN_68220176 @ 0x68220176 (52 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68220176(undefined4 param_1,uint param_2)

{
  int in_stack_0000038c;
  
  *(short *)((param_2 >> 0x14) + 0x26) = (short)in_stack_0000038c;
  *(undefined1 *)(in_stack_0000038c + 0x1e) = 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

