// FUN_680e6ea0 @ 0x680e6ea0 (144 bytes)

int FUN_680e6ea0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 8);
  uStack_30 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_6809b1f0(&uStack_30);
  if (param_2 < param_3) {
    if (0 < param_2) {
      iVar1 = iVar1 + -10;
    }
    iVar3 = 0;
    iVar1 = iVar1 + -0x1a;
    do {
      iVar2 = 0x32c;
      if (param_2 + iVar3 == *(int *)(param_1 + 800)) {
        iVar2 = 0x330;
      }
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + iVar2));
      iVar2 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x84),
                           *(undefined4 *)(param_1 + param_2 * 4 + 0x29c + iVar3 * 4));
      iVar1 = (iVar1 - iVar2) + -9;
      iVar2 = iVar3;
    } while ((-1 < iVar1) &&
            (iVar3 = iVar3 + 1, iVar2 = param_3 - param_2, (param_2 - param_3) + iVar3 != 0));
    return iVar2;
  }
  return 0;
}

