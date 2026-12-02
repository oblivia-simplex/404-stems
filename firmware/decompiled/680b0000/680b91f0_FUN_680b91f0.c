// FUN_680b91f0 @ 0x680b91f0 (148 bytes)

void FUN_680b91f0(int param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_4 - param_2;
  uVar6 = uVar5 + 1;
  if ((int)uVar6 < 1) {
    return;
  }
  puVar2 = (ushort *)
           (*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
           *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 2);
  uVar3 = uVar6 & 3;
  if (uVar3 != 0) {
    *puVar2 = ~*puVar2;
    if (uVar3 == 1) {
      iVar4 = -1;
      puVar2 = puVar2 + 1;
    }
    else {
      puVar2[1] = ~puVar2[1];
      if (uVar3 == 2) {
        uVar6 = uVar5 - 1;
        puVar2 = puVar2 + 2;
        goto LAB_680b924e;
      }
      iVar4 = -3;
      puVar2[2] = ~puVar2[2];
      puVar2 = puVar2 + 3;
    }
    uVar6 = uVar6 + iVar4;
  }
LAB_680b924e:
  if (2 < uVar5) {
    iVar4 = uVar6 + 4;
    puVar2 = puVar2 + -4;
    do {
      puVar1 = puVar2 + 4;
      iVar4 = iVar4 + -4;
      *puVar1 = ~*puVar1;
      puVar2[5] = ~puVar2[5];
      puVar2[6] = ~puVar2[6];
      puVar2[7] = ~puVar2[7];
      puVar2 = puVar1;
    } while (4 < iVar4);
    return;
  }
  return;
}

