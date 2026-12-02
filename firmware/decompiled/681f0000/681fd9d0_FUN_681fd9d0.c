// FUN_681fd9d0 @ 0x681fd9d0 (54 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fd9d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r7;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = unaff_r4 >> 0x1d;
  param_3[3] = param_3[4];
  param_3[4] = unaff_r7;
  *(char *)(unaff_r7 + 0x18) = (char)param_1 + '\x02';
  iVar1 = *(int *)(unaff_r7 + 4);
  *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x1a) = (ushort)(unaff_r4 >> 0x1d);
  if (0xae < iVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

