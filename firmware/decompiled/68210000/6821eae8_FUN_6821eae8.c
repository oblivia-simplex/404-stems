// FUN_6821eae8 @ 0x6821eae8 (60 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821eae8(undefined4 param_1)

{
  undefined4 unaff_r11;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  coprocessor_moveto(0xd,0,6,param_1,in_cr15,in_cr8);
  if (in_OV != '\0') {
    coprocessor_storelong(9,in_cr0,unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

