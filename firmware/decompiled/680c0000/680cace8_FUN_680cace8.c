// FUN_680cace8 @ 0x680cace8 (336 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cace8(int param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (*param_2 != 2) {
    return;
  }
  sVar4 = param_2[1];
  iVar5 = param_1 + 0x1a6c;
  if (sVar4 == 2) {
    uVar1 = *(uint *)(param_2 + 2);
    if (9 < uVar1 - 0x21) {
      if (0xb < uVar1) {
        return;
      }
      if ((1 << (uVar1 & 0xff) & 0xc01U) == 0) {
        return;
      }
    }
    iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
    *(bool *)iVar5 = iVar3 != 0 || iVar2 != 0;
    *(undefined1 *)(param_1 + 0x1a6f) = 1;
    if (*param_2 != 2) {
      return;
    }
    sVar4 = param_2[1];
  }
  if (sVar4 == 3) {
    iVar2 = *(int *)(param_2 + 2);
    if (iVar2 == 0x79) {
      iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
      *(bool *)iVar5 = iVar3 != 0 || iVar2 != 0;
      *(undefined1 *)(param_1 + 0x1a6f) = 1;
      iVar2 = *(int *)(param_2 + 2);
    }
    if (iVar2 == 0x7a) {
      iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
      *(bool *)iVar5 = iVar3 != 0 || iVar2 != 0;
      *(undefined1 *)(param_1 + 0x1a6f) = 1;
      iVar2 = *(int *)(param_2 + 2);
    }
    if (iVar2 == 0x7c) {
      iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
      *(bool *)iVar5 = iVar3 != 0 || iVar2 != 0;
      *(undefined1 *)(param_1 + 0x1a6f) = 1;
      iVar2 = *(int *)(param_2 + 2);
    }
    if (iVar2 == 0x77) {
      iVar2 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x77,0);
      *(bool *)iVar5 = iVar3 != 0 || iVar2 != 0;
      *(undefined1 *)(param_1 + 0x1a6f) = 1;
    }
  }
  return;
}

