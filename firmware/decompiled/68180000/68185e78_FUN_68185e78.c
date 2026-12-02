// FUN_68185e78 @ 0x68185e78 (38 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68185e78(undefined4 param_1,int param_2,undefined2 param_3)

{
  int in_stack_00000250;
  
  *(short *)(param_2 + 0x2c) = (short)in_stack_00000250;
  *(undefined2 *)(in_stack_00000250 + 0x14) = 0x6114;
  *(undefined2 *)(in_stack_00000250 + 0x14) = param_3;
  *(undefined2 *)(in_stack_00000250 + 0x2c) = 0x6114;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

