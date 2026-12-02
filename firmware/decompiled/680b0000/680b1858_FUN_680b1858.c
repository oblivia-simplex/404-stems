// FUN_680b1858 @ 0x680b1858 (46 bytes)

void FUN_680b1858(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_1 = param_1 * 0x24;
  iVar1 = *(int *)(&DAT_82e495fc + param_1);
  iVar3 = *(int *)(&DAT_82e495f0 + param_1);
  iVar2 = (*(int *)(&DAT_82e49600 + param_1) - iVar1) + iVar3;
  *(int *)(&DAT_82e495f4 + param_1) = iVar2;
  *(int *)(&DAT_82e495fc + param_1) = iVar3;
  *(int *)(&DAT_82e49600 + param_1) = iVar2;
  *(int *)(&DAT_82e49604 + param_1) = (*(int *)(&DAT_82e49604 + param_1) - iVar1) + iVar3;
  return;
}

