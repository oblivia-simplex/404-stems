// FUN_67fbaa74 @ 0x67fbaa74 (122 bytes)

void FUN_67fbaa74(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xec) == 0x73) {
    uVar2 = 1;
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    uVar2 = 0;
  }
  iVar1 = param_6 * 2 + param_3 * 0xe;
  *(int *)(param_2 + iVar1 * 4) =
       (*(int *)(param_4 + (uVar2 | param_3 << 1) * 4) * param_5) / 0x319c +
       *(int *)(param_2 + iVar1 * 4);
  *(int *)(param_2 + (iVar1 + 1) * 4) =
       (*(int *)(param_4 + (uVar3 | param_3 << 1) * 4) * param_5) / 0x319c +
       *(int *)(param_2 + (iVar1 + 1) * 4);
  return;
}

