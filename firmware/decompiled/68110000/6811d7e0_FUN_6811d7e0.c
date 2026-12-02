// FUN_6811d7e0 @ 0x6811d7e0 (356 bytes)

void FUN_6811d7e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(char *)(param_1 + 0x45c) != '\0') {
    iVar3 = iVar3 + 6;
  }
  if (*(int *)(param_1 + 0x3c8) < 1) {
    return;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x3d8);
  iStack_34 = iVar6;
  iStack_30 = iVar3;
  uStack_28 = uVar5;
  iVar1 = FUN_6809b1f0(&iStack_34);
  if (iVar4 < 0x1fffff) {
    iVar2 = *(int *)(param_1 + 0x3c8);
    iVar4 = (iVar4 * (iVar1 + -1)) / iVar2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x3c8);
    iVar4 = iVar4 / (iVar2 / (iVar1 + -1));
  }
  if (iVar4 != 0) {
    iStack_3c = iVar4 + iVar6;
    iStack_44 = iVar6;
    iStack_40 = iVar3;
    uStack_38 = uVar5;
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x6666aa);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_44);
    iVar2 = *(int *)(param_1 + 0x3c8);
  }
  if (0 < iVar2) {
    iStack_34 = *(int *)(param_1 + 4);
    iStack_30 = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x45c) != '\0') {
      iStack_30 = iStack_30 + 6;
    }
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x3e4);
    iVar1 = FUN_6809b1f0(&iStack_34);
    if (iVar4 < 0x1fffff) {
      iVar2 = *(int *)(param_1 + 0x3c8);
      iVar4 = (iVar4 * (iVar1 + -1)) / iVar2;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x3c8);
      iVar4 = iVar4 / (iVar2 / (iVar1 + -1));
    }
    if (iVar2 < 1) {
      iStack_3c = 0;
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      iStack_34 = *(int *)(param_1 + 4);
      iStack_30 = *(int *)(param_1 + 8);
      if (*(char *)(param_1 + 0x45c) != '\0') {
        iStack_30 = iStack_30 + 6;
      }
      uStack_28 = *(undefined4 *)(param_1 + 0x10);
      uStack_2c = *(undefined4 *)(param_1 + 0xc);
      iVar1 = FUN_6809b1f0(&iStack_34);
      if (iVar2 < 0x1fffff) {
        iStack_3c = (iVar2 * (iVar1 + -1)) / *(int *)(param_1 + 0x3c8);
      }
      else {
        iStack_3c = iVar2 / (*(int *)(param_1 + 0x3c8) / (iVar1 + -1));
      }
      if (iVar4 == iStack_3c) {
        return;
      }
    }
    iStack_44 = iVar4 + iVar6;
    iStack_3c = iStack_3c + iVar6;
    iStack_40 = iVar3;
    uStack_38 = uVar5;
    FUN_68094240(*(undefined4 *)(param_1 + 0x84),0x6666aa);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_44);
    return;
  }
  return;
}

