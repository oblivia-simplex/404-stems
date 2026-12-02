// FUN_67fbaaf0 @ 0x67fbaaf0 (92 bytes)

void FUN_67fbaaf0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar1 = 0;
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0x73) {
    uVar1 = 1;
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    uVar1 = 0;
  }
  iVar2 = param_5 * 2 + param_3 * 0xe;
  *(int *)(param_2 + iVar2 * 4) =
       *(int *)(param_2 + iVar2 * 4) + *(int *)(param_4 + (uVar1 | param_3 << 1) * 4);
  *(int *)(param_2 + (iVar2 + 1) * 4) =
       *(int *)(param_4 + (uVar3 | param_3 << 1) * 4) + *(int *)(param_2 + (iVar2 + 1) * 4);
  return;
}

