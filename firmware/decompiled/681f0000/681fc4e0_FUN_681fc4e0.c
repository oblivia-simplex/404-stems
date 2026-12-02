// FUN_681fc4e0 @ 0x681fc4e0 (168 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fc4e0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  code *pcVar1;
  int unaff_r4;
  undefined1 unaff_r6;
  undefined4 unaff_r11;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr8;
  uint uStack000000e4;
  
  uStack000000e4 = (uint)*(ushort *)(param_1 + 0x32);
  *(undefined1 *)(unaff_r4 + uStack000000e4) = unaff_r6;
  if (in_NG == in_OV) {
    if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined1 *)(uStack000000e4 + *(byte *)(uStack000000e4 + 0x11)) = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uStack000000e4 < 0xffffff0d) {
    coprocessor_loadlong(0xe,in_cr8,unaff_r11);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xf5,0x681fc514);
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

