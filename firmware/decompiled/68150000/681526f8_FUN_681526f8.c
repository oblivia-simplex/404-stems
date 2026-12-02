// FUN_681526f8 @ 0x681526f8 (42 bytes)

void FUN_681526f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_2 * 0xac + param_1;
  iVar1 = *(int *)(&DAT_82e495f0 + param_2 * 0x24);
  iVar2 = (*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4)) + iVar1;
  *(int *)(param_1 + 0xd8) = iVar2;
  *(int *)(param_1 + 0xd0) = iVar2;
  *(int *)(param_1 + 0xd4) = iVar1;
  return;
}

