// FUN_67fcc488 @ 0x67fcc488 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc488(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  iVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
  iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  iVar4 = FUN_6809f938();
  if (iVar2 == 0) {
    iVar3 = iVar1;
  }
  _DAT_80591f00 = iVar3 * iVar4 * 0x1e0;
  return;
}

