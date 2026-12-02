// FUN_6822060e @ 0x6822060e (20 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6822060e(int param_1)

{
  int unaff_r6;
  undefined2 unaff_r7;
  undefined8 in_d0;
  
  *(undefined2 *)(unaff_r6 + param_1) = unaff_r7;
  VectorRoundShiftLeft(in_d0,1,in_d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

