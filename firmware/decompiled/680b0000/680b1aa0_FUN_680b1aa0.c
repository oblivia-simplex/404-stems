// FUN_680b1aa0 @ 0x680b1aa0 (148 bytes)

void FUN_680b1aa0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x8c);
  if ((int)param_2 < iVar9) {
    uVar1 = iVar9 - param_2 & 3;
    iVar5 = iVar9;
    if (uVar1 != 0) {
      iVar4 = iVar9 + -1;
      iVar2 = param_1 + 8;
      *(undefined4 *)(iVar2 + iVar9 * 4) = *(undefined4 *)(iVar2 + iVar4 * 4);
      iVar5 = iVar4;
      if (uVar1 != 1) {
        iVar5 = iVar9 + -2;
        *(undefined4 *)(iVar2 + iVar4 * 4) = *(undefined4 *)(iVar2 + iVar5 * 4);
        if (uVar1 != 2) {
          *(undefined4 *)(iVar2 + iVar5 * 4) = *(undefined4 *)(iVar2 + (iVar9 + -3) * 4);
          iVar5 = iVar9 + -3;
        }
      }
    }
    if (2 < iVar9 + ~param_2) {
      puVar3 = (undefined4 *)(param_1 + iVar5 * 4 + 8);
      do {
        iVar5 = iVar5 + -4;
        uVar7 = puVar3[-1];
        uVar6 = puVar3[-3];
        uVar8 = puVar3[-2];
        puVar3[-3] = puVar3[-4];
        puVar3[-2] = uVar6;
        puVar3[-1] = uVar8;
        *puVar3 = uVar7;
        puVar3 = puVar3 + -4;
      } while ((int)param_2 < iVar5);
    }
  }
  *(undefined4 *)(param_1 + param_2 * 4 + 8) = 0;
  *(int *)(param_1 + 0x8c) = iVar9 + 1;
  return;
}

