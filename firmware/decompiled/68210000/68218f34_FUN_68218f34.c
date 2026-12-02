// FUN_68218f34 @ 0x68218f34 (38 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68218f34(undefined4 param_1,int param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  if (param_2 == 0) {
    _MasterStackPointer = 0x68218fc8;
    _Reset = 0;
    _NMI = unaff_r4;
    _HardFault = unaff_r5;
    _MemManage = 0;
    uRam68218fc0 = unaff_r5;
    _DAT_68218fc4 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

