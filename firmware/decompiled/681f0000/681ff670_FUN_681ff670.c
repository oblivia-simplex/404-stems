// FUN_681ff670 @ 0x681ff670 (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681ff670(void)

{
  byte bVar1;
  int *piVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  
  piVar2 = (int *)(in_r3 + unaff_r4);
  bVar1 = *(byte *)(unaff_r4 * 2);
  *piVar2 = in_r3;
  piVar2[1] = unaff_r4;
  piVar2[2] = (uint)bVar1;
  piVar2[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

