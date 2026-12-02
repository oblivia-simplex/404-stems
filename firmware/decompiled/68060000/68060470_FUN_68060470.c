// FUN_68060470 @ 0x68060470 (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68060470(void)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
  sVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
  if (iVar4 == 0) {
    sVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  }
  sVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
  FUN_68069320(0x15,(int)sVar3,0);
  sVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
  FUN_68069320(0x13,(int)sVar3,0);
  FUN_68069320(0x14,(int)sVar2,0);
  sVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  FUN_68069320(0x19,(int)sVar2,0);
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  iVar5 = FUN_6809f938();
  iVar4 = _DAT_80591f60;
  piVar1 = (int *)(_DAT_80591f60 + 0x3c);
  *(int *)(_DAT_80591f60 + 0x44) = iVar5 * 0x1e0 * *(int *)(_DAT_80591f60 + 0x38);
  *(int *)(iVar4 + 0x48) = *piVar1 * iVar5 * 0x1e0;
  return;
}

