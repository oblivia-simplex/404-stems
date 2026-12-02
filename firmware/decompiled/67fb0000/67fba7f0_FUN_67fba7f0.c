// FUN_67fba7f0 @ 0x67fba7f0 (266 bytes)

void FUN_67fba7f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xec) == 0xd) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xec) == 0x73) {
      uVar4 = 1;
      uVar3 = 1;
      goto joined_r0x67fba810;
    }
    uVar4 = 1;
  }
  uVar3 = 0;
joined_r0x67fba810:
  if (param_8 == 0) {
    iVar2 = ((param_6 * 0x40 - param_3) * 0x319c) / (param_7 << 6);
    iVar1 = param_5 * 2 + param_3 * 0xe;
    *(int *)(param_2 + iVar1 * 4) =
         (iVar2 * *(int *)(param_4 + (uVar3 | param_3 << 1) * 4)) / 0x319c +
         *(int *)(param_2 + iVar1 * 4);
    *(int *)(param_2 + (iVar1 + 1) * 4) =
         *(int *)(param_2 + (iVar1 + 1) * 4) +
         (iVar2 * *(int *)(param_4 + (uVar4 | param_3 << 1) * 4)) / 0x319c;
    return;
  }
  iVar5 = param_8 * 0x40 - param_3;
  iVar1 = iVar5 * *(int *)(param_4 + (uVar3 | param_3 << 1) * 4);
  iVar5 = iVar5 * *(int *)(param_4 + (uVar4 | param_3 << 1) * 4);
  iVar2 = param_5 * 2 + param_3 * 0xe;
  *(int *)(param_2 + iVar2 * 4) =
       (((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1a)) >> 6) * param_6) / param_7 +
       *(int *)(param_2 + iVar2 * 4);
  *(int *)(param_2 + (iVar2 + 1) * 4) =
       (((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6) * param_6) / param_7 +
       *(int *)(param_2 + (iVar2 + 1) * 4);
  return;
}

