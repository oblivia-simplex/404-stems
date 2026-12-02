// FUN_680467d0 @ 0x680467d0 (114 bytes)

void FUN_680467d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 < param_2) {
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x2c);
  iVar2 = *(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
          *(int *)(*(int *)(param_1 + 4) + 4) + param_2;
  iVar4 = param_5 + 1;
  iVar5 = 0;
  do {
    *(undefined1 *)(iVar2 + iVar5) = uVar1;
    if (param_4 < iVar4 + param_2 + iVar5) {
      return;
    }
    iVar3 = iVar2 + iVar5;
    *(undefined1 *)(iVar3 + iVar4) = uVar1;
    if (param_4 < param_2 + param_5 * 2 + 2 + iVar5) {
      return;
    }
    iVar3 = iVar3 + iVar4;
    *(undefined1 *)(iVar3 + iVar4) = uVar1;
    if (param_4 < param_5 * 3 + param_2 + 3 + iVar5) {
      return;
    }
    iVar5 = iVar5 + param_5 * 4 + 4;
    *(undefined1 *)(iVar3 + iVar4 * 2) = uVar1;
  } while (param_2 + iVar5 <= param_4);
  return;
}

