// FUN_6818847c @ 0x6818847c (34 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818847c(int param_1,int param_2)

{
  code *pcVar1;
  undefined2 unaff_r4;
  int unaff_r5;
  undefined2 in_stack_00000254;
  
  if (unaff_r5 != 0) {
    *(undefined2 *)(param_2 + 0x2c) = in_stack_00000254;
    *(undefined2 *)(param_1 + 0x14) = in_stack_00000254;
    *(undefined2 *)(param_1 + 0x3c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe6,0x681884ee);
  (*pcVar1)();
}

