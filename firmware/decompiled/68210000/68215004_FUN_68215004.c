// FUN_68215004 @ 0x68215004 (80 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68215004(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r6;
  
  uVar1 = param_1 - 0xb5;
  uVar2 = (unaff_r6 >> 4) - 0x10;
  if (uVar1 >> 5 == 0) {
    uVar2 = uVar1 >> 10;
    if (uVar1 >> 10 == 0) {
      *(short *)(uVar1 >> 10) = (short)(unaff_r4 >> 5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)((uVar2 >> 10) + 6) = (short)(uVar2 >> 5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

