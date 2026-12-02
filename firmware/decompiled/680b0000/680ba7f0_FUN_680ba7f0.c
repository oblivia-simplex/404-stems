// FUN_680ba7f0 @ 0x680ba7f0 (120 bytes)

void FUN_680ba7f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_4 < param_3) {
    return;
  }
  iVar4 = param_5 + 1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  iVar2 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
  uVar5 = (uint)(iVar4 * iVar2) >> 2;
  puVar3 = (undefined4 *)(iVar2 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 4);
  do {
    *puVar3 = uVar1;
    if (param_4 < param_3 + iVar4) {
      return;
    }
    puVar3[uVar5] = uVar1;
    if (param_4 < param_5 * 2 + 2 + param_3) {
      return;
    }
    puVar3[uVar5 * 2] = uVar1;
    if (param_4 < param_3 + param_5 * 3 + 3) {
      return;
    }
    param_3 = param_3 + iVar4 + iVar4 * 3;
    puVar3[uVar5 * 3] = uVar1;
    puVar3 = puVar3 + uVar5 * 4;
  } while (param_3 <= param_4);
  return;
}

