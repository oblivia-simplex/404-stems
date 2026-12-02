// FUN_681c18c4 @ 0x681c18c4 (16 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681c18c4(void)

{
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    in_OV = SBORROW4(in_r3,0xf1);
    in_NG = in_r3 + -0xf1 < 0;
  }
  if (in_NG == in_OV) {
    *(undefined2 *)(in_r3 + 2) = unaff_r7;
  }
  else {
    *(undefined4 *)(unaff_r6 + 0x28) = unaff_r5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

