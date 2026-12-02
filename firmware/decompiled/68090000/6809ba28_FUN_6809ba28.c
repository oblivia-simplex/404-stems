// FUN_6809ba28 @ 0x6809ba28 (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809ba28(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (param_1 + param_2) - (param_1 & 0xffffffe0);
  if (iVar3 < 1) {
    return;
  }
  DataSynchronizationBarrier(0xf);
  iVar2 = (param_1 & 0xffffffe0) + 0x60;
  do {
    iVar5 = iVar2;
    _DAT_e000ef5c = iVar5 + -0x60;
    if (((iVar3 < 0x21) || (_DAT_e000ef5c = iVar5 + -0x40, iVar3 < 0x41)) ||
       (_DAT_e000ef5c = iVar5 + -0x20, iVar3 < 0x61)) break;
    iVar4 = iVar3 + -0x80;
    bVar1 = 0x7f < iVar3;
    iVar3 = iVar4;
    iVar2 = iVar5 + 0x80;
    _DAT_e000ef5c = iVar5;
  } while (iVar4 != 0 && bVar1);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}

