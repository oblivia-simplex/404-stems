// FUN_68210b5c @ 0x68210b5c (10 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68210b5c(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  
  puVar1 = (undefined4 *)
           (int)(short)((ushort)((unaff_r6 & 0xff) << 8) | (ushort)(unaff_r6 >> 8) & 0xff);
  *puVar1 = in_r3;
  puVar1[1] = unaff_r4;
  puVar1[2] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

