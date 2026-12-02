// FUN_68216612 @ 0x68216612 (116 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x682165ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68216612(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    iVar1 = param_1;
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0xc) = param_3;
    *(int *)((int)register0x00000054 + -0x10) = param_2;
    *(int *)((int)register0x00000054 + -0x14) = iVar1;
    iVar2 = param_2 << 0x1d;
    if (_DAT_682166cc << 0x1d == 0 || _DAT_682166cc << 0x1d < 0 != (bool)in_OV) break;
    _Reset = (uint)*(ushort *)(iVar1 + 2);
    _MemManage = 0x44;
    _BusFault = 0;
    coprocessor_store(7,in_cr0,0x24);
    unaff_r4 = -0x80000000;
    in_OV = '\0';
    param_2 = -0xf3;
    param_3 = (uint)uRamffffff29;
    param_1 = 0x8c;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    _MasterStackPointer = iVar1;
    _NMI = iVar2;
    _HardFault = iVar1;
  }
  *(int *)((int)register0x00000054 + 0x380) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

