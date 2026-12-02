// FUN_67ff7630 @ 0x67ff7630 (446 bytes)

void FUN_67ff7630(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar10 = *(int *)(param_1 + 4) * 0x24;
  uVar8 = *(uint *)(&DAT_82e495f4 + iVar10);
  param_2 = *(int *)(&DAT_82e495ec + iVar10) * param_2;
  iVar1 = param_3 * *(int *)(&DAT_82e495ec + iVar10);
  uVar12 = param_2 * 2;
  uVar13 = uVar12 + 0x200;
  iVar7 = (param_2 * 2 >> 0x1f) + (uint)(0xfffffdff < uVar12);
  uVar12 = iVar1 * 2;
  uVar9 = *(uint *)(&DAT_82e495fc + iVar10);
  uVar11 = uVar12 + 0x200;
  if (param_3 < 0) {
    uVar11 = uVar8;
  }
  iVar1 = (iVar1 * 2 >> 0x1f) + (uint)(0xfffffdff < uVar12);
  if (param_3 < 0) {
    iVar1 = (int)uVar8 >> 0x1f;
  }
  uVar12 = uVar11 - uVar13;
  iVar2 = (iVar1 - iVar7) - (uint)(uVar11 < uVar13);
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(uint *)(param_1 + 0x20) = uVar13;
    *(int *)(param_1 + 0x24) = iVar7;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if ((int)(uint)(uVar12 == 0) <= iVar2) {
      iVar6 = uVar12 - 0x14000;
      iVar3 = iVar2 - (uint)(uVar12 < 0x14000);
      if (iVar2 < (int)(uint)(uVar12 < 0x14001)) {
        iVar3 = 0;
        iVar6 = 0;
      }
      else {
        uVar12 = 0x14000;
      }
      iVar2 = FUN_6809b248(0x82e111c8,*(int *)(param_1 + 4),0);
      if (-1 < iVar2) {
        FUN_680a4738();
        uVar4 = FUN_680a4708(iVar2,*(undefined4 *)(param_1 + 0x50),uVar12);
        if (uVar4 == uVar12) {
          uVar5 = *(uint *)(&DAT_82e49604 + iVar10);
          *(uint *)(param_1 + 0x54) = uVar12;
          *(int *)(param_1 + 0x18) = iVar6;
          uVar4 = uVar11 - 0x14000;
          *(uint *)(param_1 + 0x28) = uVar11 - uVar5;
          *(uint *)(param_1 + 0x2c) = (iVar1 - ((int)uVar5 >> 0x1f)) - (uint)(uVar11 < uVar5);
          *(int *)(param_1 + 0x1c) = iVar3;
          iVar10 = iVar1 - (uint)(uVar11 < 0x14000);
          *(uint *)(param_1 + 0x10) = uVar13 + uVar12;
          *(uint *)(param_1 + 8) = uVar13;
          *(int *)(param_1 + 0xc) = iVar7;
          *(uint *)(param_1 + 0x14) = iVar7 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar13,uVar12);
          if ((int)((iVar10 - iVar7) - (uint)(uVar4 < uVar13)) < 0 !=
              (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar4 < uVar13)))) {
            iVar10 = iVar7;
            uVar4 = uVar13;
          }
          *(uint *)(param_1 + 0x20) = uVar5;
          iVar3 = uVar11 - uVar4;
          *(int *)(param_1 + 0x24) = (int)uVar5 >> 0x1f;
          iVar7 = (iVar1 - iVar10) - (uint)(uVar11 < uVar4);
          FUN_680a4738(iVar2,uVar5,uVar4,iVar10,0);
          iVar1 = FUN_680a4708(iVar2,*(undefined4 *)(param_1 + 0x5c),iVar3);
          if (iVar1 == iVar3 && iVar7 == iVar1 >> 0x1f) {
            *(undefined1 *)(param_1 + 1) = 0;
            *(undefined1 *)(param_1 + 100) = 0;
            *(int *)(param_1 + 0x60) = iVar3;
            *(uint *)(param_1 + 0x30) = uVar4;
            *(int *)(param_1 + 0x34) = iVar10;
            *(int *)(param_1 + 0x38) = iVar3;
            *(int *)(param_1 + 0x3c) = iVar7;
            *(uint *)(param_1 + 0x40) = uVar9;
            *(int *)(param_1 + 0x44) = (int)uVar9 >> 0x1f;
            *(uint *)(param_1 + 0x48) = uVar8 - uVar9;
            *(uint *)(param_1 + 0x4c) =
                 (((int)uVar8 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar8 < uVar9);
          }
        }
        FUN_6809b378(0x82e111c8,*(undefined4 *)(param_1 + 4),iVar2);
        return;
      }
    }
  }
  return;
}

