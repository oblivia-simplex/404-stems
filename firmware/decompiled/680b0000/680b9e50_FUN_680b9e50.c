// FUN_680b9e50 @ 0x680b9e50 (114 bytes)

void FUN_680b9e50(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar6 = param_4 - param_2;
  uVar5 = uVar6 + 1;
  if ((int)uVar5 < 1) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  puVar7 = (undefined4 *)
           (*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
           *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
  uVar3 = uVar5 & 3;
  puVar2 = puVar7;
  if (uVar3 != 0) {
    puVar2 = puVar7 + 1;
    *puVar7 = uVar1;
    if (uVar3 == 1) {
      iVar4 = -1;
    }
    else {
      puVar7[1] = uVar1;
      if (uVar3 == 2) {
        uVar5 = uVar6 - 1;
        puVar2 = puVar7 + 2;
        goto LAB_680b9ea0;
      }
      puVar2 = puVar7 + 3;
      puVar7[2] = uVar1;
      iVar4 = -3;
    }
    uVar5 = uVar5 + iVar4;
  }
LAB_680b9ea0:
  if (2 < uVar6) {
    iVar4 = uVar5 + 4;
    puVar2 = puVar2 + -4;
    do {
      iVar4 = iVar4 + -4;
      puVar2[4] = uVar1;
      puVar2[5] = uVar1;
      puVar2[6] = uVar1;
      puVar2[7] = uVar1;
      puVar2 = puVar2 + 4;
    } while (4 < iVar4);
    return;
  }
  return;
}

