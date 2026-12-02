// FUN_6821e524 @ 0x6821e524 (116 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821e54e) */

void FUN_6821e524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  uint unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_lr;
  undefined4 *unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_storelong(0xf,in_cr0,(unaff_r7 >> 0x1d) + 0x1e4);
  *(uint *)((uint)*(ushort *)(unaff_lr + 2) + unaff_lr) = unaff_r6 >> 0x1d;
  *unaff_pc = 0;
  unaff_pc[1] = param_2;
  unaff_pc[2] = unaff_lr >> 0x1a;
  unaff_pc[3] = unaff_lr;
  unaff_pc[4] = param_5 >> 0x1d;
  unaff_pc[5] = unaff_r8;
  unaff_pc[6] = unaff_r9;
  unaff_pc[7] = unaff_r10;
  unaff_pc[8] = unaff_r8;
  *(char *)((unaff_lr >> 0x1a) + 0xc) = (char)unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

