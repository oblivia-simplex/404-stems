// FUN_68147cd8 @ 0x68147cd8 (384 bytes)

void FUN_68147cd8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  
  iVar2 = *(int *)(param_1 + 4) * 0x24;
  param_2 = *(int *)(&DAT_82e495ec + iVar2) * param_2;
  iVar7 = param_3 * *(int *)(&DAT_82e495ec + iVar2);
  uVar8 = param_2 * 2;
  uVar11 = uVar8 + 0x200;
  iVar6 = (param_2 * 2 >> 0x1f) + (uint)(0xfffffdff < uVar8);
  uVar8 = iVar7 * 2;
  uVar5 = uVar8 + 0x200;
  iVar7 = (iVar7 * 2 >> 0x1f) + (uint)(0xfffffdff < uVar8);
  if (0x7fffffff < param_3) {
    uVar5 = *(uint *)(&DAT_82e495f4 + iVar2);
    iVar7 = (int)uVar5 >> 0x1f;
  }
  uVar8 = uVar5 - uVar11;
  iVar2 = (iVar7 - iVar6) - (uint)(uVar5 < uVar11);
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(uint *)(param_1 + 0x20) = uVar11;
    *(int *)(param_1 + 0x24) = iVar6;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if ((int)(uint)(uVar8 == 0) <= iVar2) {
      iVar10 = uVar8 - 0x14000;
      iVar3 = iVar2 - (uint)(uVar8 < 0x14000);
      if (iVar2 < (int)(uint)(uVar8 < 0x14001)) {
        iVar3 = 0;
        iVar10 = 0;
      }
      else {
        uVar8 = 0x14000;
      }
      uVar12 = FUN_6809b248(0x82e111c8,*(int *)(param_1 + 4),0);
      iVar2 = (int)uVar12;
      if (-1 < iVar2) {
        FUN_680a4738(iVar2,(int)((ulonglong)uVar12 >> 0x20),uVar11,iVar6,0);
        uVar4 = FUN_680a4708(iVar2,*(undefined4 *)(param_1 + 0x50),uVar8);
        if (uVar4 == uVar8) {
          *(uint *)(param_1 + 0x54) = uVar8;
          *(uint *)(param_1 + 0x10) = uVar11 + uVar8;
          *(uint *)(param_1 + 0x28) = uVar5 + 1;
          *(uint *)(param_1 + 0x2c) = iVar7 + (uint)(0xfffffffe < uVar5);
          uVar4 = uVar5 - 0x14000;
          iVar9 = iVar7 - (uint)(uVar5 < 0x14000);
          bVar1 = (int)((iVar9 - iVar6) - (uint)(uVar4 < uVar11)) < 0 !=
                  (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(uVar4 < uVar11)));
          *(int *)(param_1 + 0x18) = iVar10;
          *(uint *)(param_1 + 0x14) = iVar6 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar11,uVar8);
          *(uint *)(param_1 + 8) = uVar11;
          *(int *)(param_1 + 0xc) = iVar6;
          if (bVar1) {
            uVar4 = uVar11;
          }
          *(int *)(param_1 + 0x1c) = iVar3;
          if (bVar1) {
            iVar9 = iVar6;
          }
          *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
          iVar6 = uVar5 - uVar4;
          *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
          iVar10 = (iVar7 - iVar9) - (uint)(uVar5 < uVar4);
          FUN_680a4738(iVar2,iVar3,uVar4,iVar9,0);
          iVar7 = FUN_680a4708(iVar2,*(undefined4 *)(param_1 + 0x5c),iVar6);
          if (iVar7 == iVar6 && iVar10 == iVar7 >> 0x1f) {
            *(undefined1 *)(param_1 + 1) = 0;
            *(int *)(param_1 + 0x60) = iVar6;
            *(uint *)(param_1 + 0x20) = uVar4;
            *(int *)(param_1 + 0x24) = iVar9;
            *(int *)(param_1 + 0x28) = iVar6;
            *(int *)(param_1 + 0x2c) = iVar10;
            *(uint *)(param_1 + 0x30) = uVar4;
            *(int *)(param_1 + 0x34) = iVar9;
            *(int *)(param_1 + 0x38) = iVar6;
            *(int *)(param_1 + 0x3c) = iVar10;
          }
        }
        FUN_6809b378(0x82e111c8,*(undefined4 *)(param_1 + 4),iVar2);
        return;
      }
    }
  }
  return;
}

