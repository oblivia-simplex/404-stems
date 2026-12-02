// FUN_681f9254 @ 0x681f9254 (8 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681f9254(int param_1)

{
  int unaff_r7;
  int iVar1;
  
  iVar1 = (int)*(short *)(unaff_r7 * 2);
  *(int *)(iVar1 + 0x70) = iVar1;
  *(int *)(param_1 + 0x40) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

