// FUN_67fe2540 @ 0x67fe2540 (366 bytes)

void FUN_67fe2540(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar1 = DAT_67fe26b0;
  if (*(int *)(param_1 + 0xc24) != param_2) {
    *(int *)(param_1 + 0xc24) = param_2;
    uVar9 = FUN_67fe4b60(uVar1,uVar1);
    if (0 < *(int *)(param_1 + 0xc30)) {
      iVar8 = 0x900;
      iVar4 = 0x8fc;
      iVar5 = 0;
      iVar2 = 0;
      do {
        iVar3 = param_1 + iVar5;
        *(undefined8 *)(iVar3 + 700) = uVar9;
        iVar6 = *(int *)(param_1 + 0xc30);
        *(undefined4 *)(param_1 + iVar4) = 0;
        if (iVar6 * 4 <= iVar2 + 1) break;
        *(undefined8 *)(iVar3 + 0x2c4) = uVar9;
        iVar6 = *(int *)(param_1 + 0xc30);
        *(undefined4 *)(param_1 + iVar8) = 0;
        if (iVar6 * 4 <= iVar2 + 2) break;
        iVar6 = param_1 + iVar4;
        *(undefined8 *)(iVar3 + 0x2cc) = uVar9;
        iVar7 = *(int *)(param_1 + 0xc30);
        *(undefined4 *)(iVar6 + 8) = 0;
        if (iVar7 * 4 <= iVar2 + 3) break;
        iVar2 = iVar2 + 4;
        *(undefined8 *)(iVar3 + 0x2d4) = uVar9;
        iVar5 = iVar5 + 0x20;
        iVar3 = *(int *)(param_1 + 0xc30);
        iVar8 = iVar8 + 0x10;
        iVar4 = iVar4 + 0x10;
        *(undefined4 *)(iVar6 + 0xc) = 0;
      } while (iVar2 < iVar3 * 4);
    }
    iVar2 = *(int *)(param_1 + 0xc2c);
    if ((0 < iVar2) && (iVar4 = *(int *)(param_1 + 0xc34), 0 < iVar4)) {
      iVar8 = 0;
      iVar5 = 1;
      do {
        if (0 < iVar4) {
          iVar2 = 0;
          do {
            iVar4 = *(int *)(param_1 + 0xc34);
            *(undefined8 *)(param_1 + (iVar5 * *(int *)(param_1 + 0xd60) + iVar2) * 8 + 0xd64) =
                 uVar9;
            if (iVar4 <= iVar2 + 1) break;
            iVar4 = *(int *)(param_1 + 0xc34);
            *(undefined8 *)(param_1 + (iVar5 * *(int *)(param_1 + 0xd60) + iVar2) * 8 + 0xd6c) =
                 uVar9;
            if (iVar4 <= iVar2 + 2) break;
            iVar4 = *(int *)(param_1 + 0xc34);
            *(undefined8 *)(param_1 + (iVar5 * *(int *)(param_1 + 0xd60) + iVar2) * 8 + 0xd74) =
                 uVar9;
            if (iVar4 <= iVar2 + 3) break;
            iVar3 = iVar5 * *(int *)(param_1 + 0xd60) + iVar2;
            iVar2 = iVar2 + 4;
            iVar4 = *(int *)(param_1 + 0xc34);
            *(undefined8 *)(param_1 + iVar3 * 8 + 0xd7c) = uVar9;
          } while (iVar2 < iVar4);
          iVar2 = *(int *)(param_1 + 0xc2c);
        }
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar8 < iVar2);
    }
  }
  return;
}

