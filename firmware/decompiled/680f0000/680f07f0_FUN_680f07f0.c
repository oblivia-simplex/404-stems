// FUN_680f07f0 @ 0x680f07f0 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f07f0(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_60 [64];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x20);
  FUN_6809db98(_DAT_80591b48,0);
  sVar1 = FUN_6809a468(_DAT_80591b48,0x680f0864);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  if (0 < iVar4) {
    sVar3 = 0xc;
    iVar2 = 0;
    do {
      FUN_680ebf10(*(undefined4 *)(param_1 + 0x50),auStack_60,iVar2);
      FUN_6809dba0(_DAT_80591b48,1,(int)sVar3,auStack_60);
      iVar2 = iVar2 + 1;
      sVar3 = sVar3 + sVar1 + 1;
    } while (iVar4 != iVar2);
  }
  return;
}

