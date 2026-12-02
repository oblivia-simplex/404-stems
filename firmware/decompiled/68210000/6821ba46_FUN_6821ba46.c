// FUN_6821ba46 @ 0x6821ba46 (56 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821ba46(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 unaff_r6;
  undefined1 auStack_e0 [220];
  
  if (param_2 == 0 || param_2 < 0 != SBORROW4(param_1,0xe8)) {
    *(undefined1 *)(param_1 + -0xd8) = auStack_e0[param_1];
  }
  *(undefined1 *)(param_2 + 0x16) = unaff_r6;
  *(undefined4 *)(param_1 * 0x1000000 + 0xab00) = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

