// FUN_67fa8fd0 @ 0x67fa8fd0 (128 bytes)

void FUN_67fa8fd0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x84);
  if (param_4 != (int *)0x0) {
    iVar2 = *param_4;
  }
  if (param_2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar4 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 0x24) = *(undefined4 *)(param_2 + iVar4);
    } while (iVar3 < 4);
    iVar3 = 4;
    do {
      iVar1 = iVar3 * 4;
      iVar4 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + -0x10) = *(undefined4 *)(param_2 + iVar4);
    } while (iVar3 < 0xc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x3c) = *param_3;
  }
  if (param_4 != (int *)0x0) {
    *(int *)(param_1 + 0x84) = *param_4;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x10) << 0x13) < 0) &&
     (-1 < (int)((uint)*(byte *)(iVar2 + 0x38) << 0x1b))) {
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        iVar4 = param_2 + iVar3 * 4;
        *(undefined4 *)(iVar2 + 0x44 + iVar3 * 4) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(iVar2 + -0x40 + iVar3 * 4) = *(undefined4 *)(iVar4 + 0x78);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x10);
    }
    if (param_3 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + 0x84) = param_3[3];
    }
  }
  return;
}

