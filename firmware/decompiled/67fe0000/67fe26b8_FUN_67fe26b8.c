// FUN_67fe26b8 @ 0x67fe26b8 (428 bytes)

void FUN_67fe26b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0xd44) = 0;
  *(undefined4 *)(param_1 + 0xd48) = 0;
  *(undefined4 *)(param_1 + 0xd4c) = 0;
  *(undefined4 *)(param_1 + 0xd50) = 0;
  *(undefined4 *)(param_1 + 0xd54) = 0;
  *(undefined4 *)(param_1 + 0xc20) = 0;
  *(undefined4 *)(param_1 + 0xd2c) = 0;
  *(undefined4 *)(param_1 + 0xd30) = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 700,0x960);
  uVar8 = FUN_67fe4b60(DAT_67fe2858,DAT_67fe2858);
  if (0 < *(int *)(param_1 + 0xc30)) {
    iVar1 = 0x900;
    iVar2 = 0x8fc;
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar5 = param_1 + iVar3;
      *(undefined8 *)(iVar5 + 700) = uVar8;
      iVar6 = *(int *)(param_1 + 0xc30);
      *(undefined4 *)(param_1 + iVar2) = 0;
      if (iVar6 * 4 <= iVar4 + 1) break;
      *(undefined8 *)(iVar5 + 0x2c4) = uVar8;
      iVar6 = *(int *)(param_1 + 0xc30);
      *(undefined4 *)(param_1 + iVar1) = 0;
      if (iVar6 * 4 <= iVar4 + 2) break;
      iVar6 = param_1 + iVar2;
      *(undefined8 *)(iVar5 + 0x2cc) = uVar8;
      iVar7 = *(int *)(param_1 + 0xc30);
      *(undefined4 *)(iVar6 + 8) = 0;
      if (iVar7 * 4 <= iVar4 + 3) break;
      iVar4 = iVar4 + 4;
      *(undefined8 *)(iVar5 + 0x2d4) = uVar8;
      iVar3 = iVar3 + 0x20;
      iVar5 = *(int *)(param_1 + 0xc30);
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar2 + 0x10;
      *(undefined4 *)(iVar6 + 0xc) = 0;
    } while (iVar4 < iVar5 * 4);
  }
  iVar1 = *(int *)(param_1 + 0xc2c);
  if ((0 < iVar1) && (iVar2 = *(int *)(param_1 + 0xc34), 0 < iVar2)) {
    iVar3 = 0;
    iVar4 = 1;
    do {
      if (0 < iVar2) {
        iVar1 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0xc34);
          *(undefined8 *)(param_1 + (iVar4 * *(int *)(param_1 + 0xd60) + iVar1) * 8 + 0xd64) = uVar8
          ;
          if (iVar2 <= iVar1 + 1) break;
          iVar2 = *(int *)(param_1 + 0xc34);
          *(undefined8 *)(param_1 + (iVar4 * *(int *)(param_1 + 0xd60) + iVar1) * 8 + 0xd6c) = uVar8
          ;
          if (iVar2 <= iVar1 + 2) break;
          iVar2 = *(int *)(param_1 + 0xc34);
          *(undefined8 *)(param_1 + (iVar4 * *(int *)(param_1 + 0xd60) + iVar1) * 8 + 0xd74) = uVar8
          ;
          if (iVar2 <= iVar1 + 3) break;
          iVar5 = iVar4 * *(int *)(param_1 + 0xd60) + iVar1;
          iVar1 = iVar1 + 4;
          iVar2 = *(int *)(param_1 + 0xc34);
          *(undefined8 *)(param_1 + iVar5 * 8 + 0xd7c) = uVar8;
        } while (iVar1 < iVar2);
        iVar1 = *(int *)(param_1 + 0xc2c);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar3 < iVar1);
  }
  thunk_EXT_FUN_0000f89e(param_1 + 0xd64,0x1450);
  return;
}

