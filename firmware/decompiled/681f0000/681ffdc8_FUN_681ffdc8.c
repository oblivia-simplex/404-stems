// FUN_681ffdc8 @ 0x681ffdc8 (24 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681ffdc8(void)

{
  bool bVar1;
  int in_r3;
  undefined2 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  
  bVar1 = (bool)hasExclusiveAccess((undefined4 *)(in_r3 + 0x84));
  if (bVar1) {
    *(undefined4 *)(in_r3 + 0x84) = unaff_r9;
  }
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

