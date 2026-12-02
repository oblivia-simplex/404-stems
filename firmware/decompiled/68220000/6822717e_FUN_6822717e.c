// FUN_6822717e @ 0x6822717e (72 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68227194) */

void FUN_6822717e(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  
  uVar1 = *(ushort *)(param_2 + 0x1c);
  *unaff_r4 = unaff_r7;
  coprocessor_loadlong(6,in_cr0,(uint)uVar1 + (uint)*(ushort *)(param_1 * 0x20000000 + 2) + 0x440);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

