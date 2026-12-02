// FUN_67fa90f4 @ 0x67fa90f4 (128 bytes)

void FUN_67fa90f4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x84);
  if (param_2 != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(param_2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar3 * 4 + 0x24);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    iVar3 = 4;
    do {
      *(undefined4 *)(param_2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar3 * 4 + -0x10);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0xc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x3c);
    param_3[2] = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x84);
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x10) << 0x13) < 0) &&
     (-1 < (int)((uint)*(byte *)(iVar2 + 0x38) << 0x1b))) {
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        iVar4 = param_2 + iVar3 * 4;
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar2 + 0x44 + iVar3 * 4);
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + 0x78) = *(undefined4 *)(iVar2 + -0x40 + iVar1);
      } while (iVar3 < 0x10);
    }
    if (param_3 != (undefined4 *)0x0) {
      param_3[3] = *(undefined4 *)(iVar2 + 0x84);
    }
  }
  return;
}

