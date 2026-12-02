// FUN_67fd5270 @ 0x67fd5270 (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd5270(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),1,0);
  iVar3 = FUN_6809f938();
  iVar2 = _DAT_80591f60;
  piVar1 = (int *)(_DAT_80591f60 + 0x3c);
  *(int *)(_DAT_80591f60 + 0x44) = iVar3 * 0x1e0 * *(int *)(_DAT_80591f60 + 0x38);
  *(int *)(iVar2 + 0x48) = *piVar1 * iVar3 * 0x1e0;
  return;
}

