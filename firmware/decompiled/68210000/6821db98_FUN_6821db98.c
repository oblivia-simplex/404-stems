// FUN_6821db98 @ 0x6821db98 (44 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821db98(void)

{
  byte bVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  
  bVar1 = *(byte *)(unaff_r4 + 7);
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  coprocessor_storelong(4,in_cr0,(uint)bVar1 * 0x10000 + -0x7e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

