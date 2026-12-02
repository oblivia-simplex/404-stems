// FUN_67fd52a8 @ 0x67fd52a8 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd52a8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
  iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),4,0);
  iVar4 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),3,0);
  if (iVar2 == 0) {
    iVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  }
  else if (iVar4 < iVar3) goto LAB_67fd5306;
  FUN_68069320(0x14,(int)(short)iVar3,0);
LAB_67fd5306:
  sVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  FUN_68069320(0x19,(int)sVar1,0xffffffff);
  return;
}

