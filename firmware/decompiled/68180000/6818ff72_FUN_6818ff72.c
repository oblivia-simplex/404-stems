// FUN_6818ff72 @ 0x6818ff72 (34 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818ff72(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 unaff_r4;
  int in_stack_00000254;
  undefined1 auStack_18 [8];
  
  sVar2 = (short)auStack_18 + 700;
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  *(short *)(param_2 + 0x34) = (short)in_stack_00000254;
  *(undefined2 *)(in_stack_00000254 + 0x1c) = unaff_r4;
  *(short *)(in_stack_00000254 + 0x14) = sVar2;
  *(short *)(in_stack_00000254 + 0x14) = (short)param_2;
  *(short *)(in_stack_00000254 + 0x1c) = sVar2;
  *(undefined2 *)(in_stack_00000254 + 0x3c) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

