// FUN_680676e0 @ 0x680676e0 (102 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680676e0(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  undefined2 local_c;
  
  local_c = _DAT_801a9d2a;
  local_10 = _DAT_801a9d26;
  sVar2 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),0,0);
  local_10 = CONCAT22(local_10._2_2_,sVar2 + 1);
  iVar3 = FUN_6806b8d0(&local_10);
  iVar1 = _DAT_80249a60;
  iVar4 = iVar3 + -1;
  if (0x2ff < iVar3) {
    iVar4 = 0x2ff;
  }
  *(int *)(_DAT_80249a60 + 8) = iVar3;
  if (iVar3 < 0x3c1) {
    iVar3 = 0x3c0;
  }
  *(int *)(iVar1 + 0x10) = iVar3 + -0x1e0;
  *(int *)(iVar1 + 0x14) = iVar4;
  return;
}

