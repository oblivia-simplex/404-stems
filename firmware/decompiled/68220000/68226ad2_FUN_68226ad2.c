// FUN_68226ad2 @ 0x68226ad2 (286 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68226b5c) overlaps instruction at (ram,0x68226b5a)
    */
/* WARNING: Removing unreachable block (ram,0x68226b5c) */
/* WARNING: Removing unreachable block (ram,0x68226b9e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68226ad2(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint unaff_r5;
  uint unaff_r8;
  int unaff_r11;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined8 in_d0;
  
  *(undefined4 *)((unaff_r5 >> 0x1d) + 0x44) = param_1;
  if ((param_4 >> 0x1c & 1) == 0 || param_4 >> 0x1d == 0) {
    coprocessor_load(0xf,in_cr0,&stack0x00000120);
    _HardFault = 0;
    uRam000000ac = unaff_r8 | ~(unaff_lr >> 1);
    uRam0000001f = 0;
    _PendSV = 0;
    uRam00000036 = 0;
    uRam0000001d = 0;
    uRam000000a8 = 0;
    _MasterStackPointer = 0;
    _Reset = 0;
    _NMI = 0;
    coprocessor_loadlong(0xf,in_cr0,0);
    FloatVectorPairwiseMax(in_d0,in_d0,2);
    uVar1 = _Reserved2 >> 0x1b;
    software_hlt(2);
  }
  else {
    *(undefined4 *)((param_4 >> 0x1d) + (param_4 >> 0x1d)) = 0xffffffff;
    _HardFault = (uint)*(byte *)((param_4 >> 0x1d) - 1);
    uRam00000058 = 0xffffffff;
    uVar1 = *(uint *)(_HardFault + 0x1c) >> 0x1b;
    *(undefined4 *)(uVar1 + 0x78) = _Reserved4;
  }
  (*(code *)&stack0xfffffff8)(0,(int)MasterStackPointer,uVar1);
  *(undefined4 *)(unaff_r11 + -0x2f8) = 0x24;
  *(undefined4 *)(unaff_r11 + -0x2f4) = 0x68226bd3;
                    /* "tu"" */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

