// FUN_6820fefe @ 0x6820fefe (50 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6820fefe(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(short *)(param_4 + 0x1e) = (short)unaff_r7;
  *(short *)(param_2 + param_1) = (short)param_2;
  if (!SCARRY4(unaff_r7,9)) {
    *(undefined2 *)(param_2 * 0x1000) = (short)(undefined2 *)(param_2 * 0x1000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

