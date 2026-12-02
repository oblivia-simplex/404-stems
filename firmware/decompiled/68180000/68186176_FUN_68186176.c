// FUN_68186176 @ 0x68186176 (40 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68186176(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_r4;
  int in_stack_0000025c;
  
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(in_stack_0000025c + 0x14);
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(short *)(param_1 + 0x14) = (short)in_stack_0000025c;
  *(undefined2 *)(param_1 + 0x1c) = param_4;
  *(undefined2 *)(param_1 + 0x24) = unaff_r4;
  *(undefined2 *)(param_1 + 0x24) = unaff_r4;
  *(short *)(param_1 + 0x34) = (short)&stack0xfffffff0 + 0x2c0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

