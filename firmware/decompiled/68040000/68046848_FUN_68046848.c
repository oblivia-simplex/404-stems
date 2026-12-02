// FUN_68046848 @ 0x68046848 (112 bytes)

void FUN_68046848(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 < param_3) {
    return;
  }
  iVar5 = param_5 + 1;
  uVar1 = *(undefined1 *)(param_1 + 0x2c);
  iVar4 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
  iVar2 = iVar5 * iVar4;
  puVar3 = (undefined1 *)(iVar4 * param_3 + param_2 + *(int *)(*(int *)(param_1 + 4) + 4));
  do {
    *puVar3 = uVar1;
    if (param_4 < param_3 + iVar5) {
      return;
    }
    puVar3[iVar2] = uVar1;
    if (param_4 < param_5 * 2 + 2 + param_3) {
      return;
    }
    puVar3[iVar2 * 2] = uVar1;
    if (param_4 < param_3 + param_5 * 3 + 3) {
      return;
    }
    param_3 = param_3 + iVar5 + iVar5 * 3;
    puVar3[iVar2 * 3] = uVar1;
    puVar3 = puVar3 + iVar2 * 4;
  } while (param_3 <= param_4);
  return;
}

