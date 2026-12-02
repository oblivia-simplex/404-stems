// FUN_680001a8 @ 0x680001a8 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680001a8(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *(short *)(_DAT_80591f60 + 2);
  FUN_68087820((int)sVar1,1,0);
  iVar2 = FUN_6809f938();
  iVar3 = FUN_68087820((int)sVar1,0,0);
  *param_1 = iVar2 * iVar3 * 0x1e0;
  return 1;
}

