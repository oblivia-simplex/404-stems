// FUN_68036e00 @ 0x68036e00 (248 bytes)

void FUN_68036e00(int param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5,
                 undefined4 *param_6,uint *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x101);
  if (uVar3 < 0xb) {
    if ((1 << uVar3 & 0x7a0U) == 0) {
      if ((1 << uVar3 & 3U) != 0) {
        *param_3 = 0;
        *param_4 = (*(uint *)(param_1 + 0x4c) * param_2) / *(uint *)(param_1 + 0x4c);
        *param_5 = 0;
        *param_8 = -1;
        return;
      }
      if ((1 << uVar3 & 0xcU) == 0) goto LAB_68036ecc;
      iVar1 = 0x50;
      if (*(char *)(param_1 + 0xb4) == '\0') {
        iVar1 = 0x4c;
      }
      *param_3 = 0;
      iVar2 = *(int *)(param_1 + 0x94);
      *param_4 = param_2;
      *param_5 = (iVar2 * param_2) / *(uint *)(param_1 + iVar1);
    }
    else {
      *param_3 = 0;
      iVar1 = *(int *)(param_1 + 0x98);
      iVar4 = *(int *)(param_1 + 0x9c);
      iVar2 = *(int *)(param_1 + 0xa0);
      *param_4 = param_2;
      *param_5 = (int)(param_2 * (iVar1 - iVar4)) / ((iVar2 - iVar4) + 1);
      if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xd8)) {
        iVar2 = *(int *)(param_1 + 0xb8);
        *param_6 = 0;
        iVar4 = *(int *)(param_1 + 0xc0);
        iVar1 = *(int *)(param_1 + 0xc4);
        *param_7 = param_2;
        *param_8 = (int)(param_2 * (iVar2 - iVar4)) / ((iVar1 - iVar4) + 1);
        return;
      }
    }
    *param_8 = -1;
    return;
  }
LAB_68036ecc:
  *param_3 = 0;
  iVar2 = *(int *)(param_1 + 0x98);
  iVar4 = *(int *)(param_1 + 0x9c);
  iVar1 = *(int *)(param_1 + 0xa0);
  *param_4 = param_2;
  *param_5 = (int)(param_2 * (iVar2 - iVar4)) / ((iVar1 - iVar4) + 1);
  *param_6 = 0;
  *param_7 = param_2;
  *param_8 = -1;
  return;
}

