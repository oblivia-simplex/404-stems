// FUN_68133810 @ 0x68133810 (242 bytes)

void FUN_68133810(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar7 = param_1 + 0x9c;
  iVar8 = *(int *)(param_1 + 0x4a0);
  iVar1 = thunk_EXT_FUN_0000f562(iVar7);
  if (*(int *)(param_1 + 0x4b4) < iVar8) {
    uVar4 = iVar1 - 1U & ~((int)(iVar1 - 1U) >> 0x1f);
    iVar2 = iVar8 + -1;
    iVar9 = uVar4 + 1;
    iVar1 = *(int *)(param_1 + 0x4b4);
    if (iVar2 <= iVar9) {
      if (iVar2 <= (int)uVar4) goto LAB_6813386c;
      iVar1 = iVar9;
      if (*(char *)(param_1 + 0x4bd) == '\0') {
        *(undefined1 *)(param_1 + 0x4bd) = 1;
        FUN_68095ad8(param_1);
        iVar8 = *(int *)(param_1 + 0x4a0);
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4a4);
  }
  iVar2 = iVar1;
  if (iVar8 == iVar2) {
    return;
  }
LAB_6813386c:
  *(int *)(param_1 + 0x4a0) = iVar2;
  FUN_68095ad8(param_1);
  iVar1 = thunk_EXT_FUN_0000f562(iVar7);
  uVar4 = *(uint *)(param_1 + 0x4a0);
  if (((int)uVar4 <= iVar1 + -1) && (iVar1 = thunk_EXT_FUN_0000f562(iVar7), (int)uVar4 <= iVar1)) {
    uVar3 = iVar1 - 1;
    uVar5 = uVar4;
    if ((int)uVar4 < (int)uVar3) {
      uVar5 = ~uVar4 + iVar1 & 3;
      uVar6 = uVar4;
      if (uVar5 != 0) {
        uVar6 = uVar4 + 1;
        *(undefined1 *)(iVar7 + uVar4) = *(undefined1 *)(iVar7 + uVar6);
        if (uVar5 != 1) {
          uVar10 = uVar4 + 2;
          *(undefined1 *)(iVar7 + uVar6) = *(undefined1 *)(iVar7 + uVar10);
          uVar6 = uVar10;
          if (uVar5 != 2) {
            *(undefined1 *)(iVar7 + uVar10) = *(undefined1 *)(iVar7 + uVar4 + 3);
            uVar6 = uVar4 + 3;
          }
        }
      }
      uVar5 = uVar3;
      if (2 < (iVar1 - uVar4) - 2) {
        iVar1 = param_1 + -4;
        do {
          iVar7 = iVar1 + uVar6;
          uVar3 = uVar3 - 4;
          iVar1 = iVar1 + 4;
          *(undefined4 *)(iVar7 + 0xa0) = *(undefined4 *)(iVar7 + 0xa1);
        } while (uVar6 != uVar3);
      }
    }
    *(undefined1 *)(param_1 + uVar5 + 0x9c) = 0x20;
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

