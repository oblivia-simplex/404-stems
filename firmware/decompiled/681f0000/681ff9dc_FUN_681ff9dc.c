// FUN_681ff9dc @ 0x681ff9dc (14 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681ff9dc(undefined4 param_1,uint param_2)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + 0x736) = unaff_r9;
  software_bkpt(0x96);
  *(short *)(unaff_r4 + 0x22) = (short)unaff_r7;
  if (param_2 <= unaff_r5) {
    uRam000000a2 = (undefined2)unaff_r5;
  }
  *(short *)(unaff_r7 + 2) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

