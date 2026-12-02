// FUN_67fba988 @ 0x67fba988 (110 bytes)

void FUN_67fba988(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar2 = 0;
    uVar5 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0x73) {
    uVar2 = 1;
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    uVar2 = 0;
  }
  iVar1 = param_6 * 0x40 - param_3;
  iVar3 = iVar1 * *(int *)(param_4 + (uVar2 | param_3 << 1) * 4);
  iVar4 = param_5 * 2 + param_3 * 0xe;
  *(int *)(param_2 + iVar4 * 4) =
       *(int *)(param_2 + iVar4 * 4) + ((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1a)) >> 6);
  iVar1 = *(int *)(param_4 + (uVar5 | param_3 << 1) * 4) * iVar1;
  *(int *)(param_2 + (iVar4 + 1) * 4) =
       *(int *)(param_2 + (iVar4 + 1) * 4) + ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1a)) >> 6);
  return;
}

