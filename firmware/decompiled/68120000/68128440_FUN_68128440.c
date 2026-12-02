// FUN_68128440 @ 0x68128440 (244 bytes)

void FUN_68128440(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar4 = *(int *)(param_1 + 0x3fc);
  if (-1 < iVar4) {
    iVar2 = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x536) != '\0') {
      iVar2 = iVar2 + 6;
    }
    iStack_30 = iVar2 + 1;
    iStack_28 = *(int *)(param_1 + 0x10) + -2;
    iVar1 = *(int *)(param_1 + 0x3dc);
    iVar3 = *(int *)(param_1 + 4);
    iStack_2c = *(undefined4 *)(param_1 + 0xc);
    iStack_34 = iVar3;
    if (0 < iVar1) {
      iStack_24 = iVar3;
      iStack_20 = iVar2;
      uStack_1c = iStack_2c;
      iStack_18 = *(int *)(param_1 + 0x10);
      iVar2 = FUN_6809b1f0(&iStack_24);
      if (iVar4 < 0x1fffff) {
        iVar1 = *(int *)(param_1 + 0x3dc);
        iStack_34 = (iVar4 * (iVar2 + -2)) / iVar1 + iVar3;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x3dc);
        iStack_34 = iVar4 / (iVar1 / (iVar2 + -2)) + iVar3;
      }
    }
    if (iVar1 < 1) {
      iStack_2c = 0;
    }
    else {
      iStack_24 = *(int *)(param_1 + 4);
      iStack_20 = *(int *)(param_1 + 8);
      if (*(char *)(param_1 + 0x536) != '\0') {
        iStack_20 = iStack_20 + 6;
      }
      iStack_18 = *(int *)(param_1 + 0x10);
      uStack_1c = *(undefined4 *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 0x400);
      iVar4 = FUN_6809b1f0(&iStack_24);
      if (iVar2 < 0x1fffff) {
        iStack_2c = (iVar2 * (iVar4 + -2)) / *(int *)(param_1 + 0x3dc);
      }
      else {
        iStack_2c = iVar2 / (*(int *)(param_1 + 0x3dc) / (iVar4 + -2));
      }
    }
    iStack_2c = iStack_2c + iVar3;
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffff00);
    FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_34);
    return;
  }
  return;
}

