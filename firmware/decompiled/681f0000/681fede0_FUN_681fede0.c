// FUN_681fede0 @ 0x681fede0 (304 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681ff35e) */
/* WARNING: Removing unreachable block (ram,0x681ff36e) */
/* WARNING: Removing unreachable block (ram,0x672e9220) */
/* WARNING: Removing unreachable block (ram,0x681ff2d0) */
/* WARNING: Removing unreachable block (ram,0x681ff3da) */
/* WARNING: Removing unreachable block (ram,0x673fb2b4) */
/* WARNING: Removing unreachable block (ram,0x681ff4e2) */

void FUN_681fede0(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r11;
  undefined4 in_cr9;
  
  if ((unaff_r4 >> 0x1a & 1U) == 0 || unaff_r4 >> 0x1b == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(6,in_cr9,param_2);
  bVar1 = *(byte *)(param_2 + 0x2e0 + unaff_r7);
  software_bkpt(0xf6);
  *(undefined2 *)(param_3 + -0x48) = 0x23;
  *(undefined4 *)(unaff_r11 + 0x736) = unaff_r9;
  software_bkpt(0x96);
  *(short *)(unaff_r4 + 0x22) = (short)unaff_r7;
  if (0xfffffff9 < bVar1) {
    uRam000000a2 = unaff_r5;
  }
  *(short *)(unaff_r7 + 2) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

