// FUN_6822a2c6 @ 0x6822a2c6 (496 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6822a52c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6822a2c6(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r5;
  int unaff_r7;
  undefined1 *puVar4;
  
  *param_4 = param_2;
  param_4[1] = (uint)param_4;
  param_4[2] = unaff_r7 << 0x12;
  iVar2 = param_2 * 0x80000;
  if ((param_2 & 0x2000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(iVar2 + 0x28) = 0;
  _MasterStackPointer = (int)&stack0x00000058 * 0x40000;
  _NMI = 0;
  puVar4 = &stack0x00000058;
  uVar1 = (int)puVar4 * 0x40000;
  _Reset = iVar2;
  *unaff_r5 = _MasterStackPointer;
  unaff_r5[1] = iVar2;
  unaff_r5[2] = 0;
  if (!SBORROW4(param_1,param_1)) {
    iVar2 = 0x1a;
    uRam00000032 = 0;
    puVar4 = (undefined1 *)((uint)uRam0000003a << 0x12);
    uVar1 = 0x6822a614;
  }
  if (uVar1 == 0) {
    iVar2 = *(int *)(puVar4 + 4);
  }
  puVar3 = (undefined4 *)(iVar2 * 0x80000);
  if ((uVar1 & 0x2000) == 0 || (uVar1 & 0x1fff) == 0) {
    puVar3[0x18] = *puVar3;
    *(char *)(puVar3 + 3) = (char)*puVar3;
    *(undefined2 *)puVar3 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  MasterStackPointer_2 = 0;
  puVar3 = (undefined4 *)(_DAT_68229dbc >> 1);
  *(undefined1 *)((int)puVar3 + _DAT_68229dbc) = 0;
  puVar3[0x10] = *puVar3;
  puVar3[0x1c] = *puVar3;
  MemManage = (undefined1)uRam00000064;
  _Reset = CONCAT31(Reset_1,MemManage);
  _NMI = CONCAT31(NMI_1,MemManage);
  _MasterStackPointer = CONCAT22(MasterStackPointer_2,(ushort)UsageFault);
  _NMI = _NMI & 0xffff;
  _Reserved4 = 0;
  _Reserved5 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

