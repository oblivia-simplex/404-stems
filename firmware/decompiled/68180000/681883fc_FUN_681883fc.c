// FUN_681883fc @ 0x681883fc (34 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681883fc(int param_1,int param_2)

{
  code *pcVar1;
  int unaff_r4;
  undefined2 in_stack_00000258;
  
  if (unaff_r4 != 0) {
    *(undefined2 *)(param_2 + 0x2c) = in_stack_00000258;
    *(undefined2 *)(param_1 + 0x14) = in_stack_00000258;
    *(short *)(param_1 + 0x34) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe6,0x6818846e);
  (*pcVar1)();
}

