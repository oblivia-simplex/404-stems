// FUN_67fe6960 @ 0x67fe6960 (244 bytes)

void FUN_67fe6960(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  uVar2 = 0xfffec000;
  iVar3 = *(int *)(param_1 + 4) * 0x24;
  if (param_2 != 0) {
    uVar2 = 0xfffb0000;
  }
  uVar6 = *(uint *)(&DAT_82e495fc + iVar3);
  uVar10 = *(uint *)(&DAT_82e49600 + iVar3);
  iVar1 = (int)uVar10 >> 0x1f;
  uVar8 = uVar2 + uVar10;
  iVar7 = iVar1 - (uint)!CARRY4(uVar2,uVar10);
  iVar4 = (int)uVar6 >> 0x1f;
  if ((int)((iVar7 - iVar4) - (uint)(uVar8 < uVar6)) < 0 !=
      (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar8 < uVar6)))) {
    iVar7 = iVar4;
    uVar8 = uVar6;
  }
  uVar2 = *(uint *)(&DAT_82e49604 + iVar3);
  iVar9 = uVar10 - uVar8;
  iVar3 = (iVar1 - iVar7) - (uint)(uVar10 < uVar8);
  uVar11 = FUN_6809b248(0x82e111c8,*(int *)(param_1 + 4),0);
  iVar4 = (int)uVar11;
  if (-1 < iVar4) {
    FUN_680a4738(iVar4,(int)((ulonglong)uVar11 >> 0x20),uVar8,iVar7,0);
    iVar5 = FUN_680a4708(iVar4,*(undefined4 *)(param_1 + 0x5c),iVar9);
    if (iVar5 == iVar9 && iVar3 == iVar5 >> 0x1f) {
      *(int *)(param_1 + 0x24) = (int)uVar2 >> 0x1f;
      *(int *)(param_1 + 0x60) = iVar9;
      *(undefined1 *)(param_1 + 1) = 0;
      *(uint *)(param_1 + 0x20) = uVar2;
      *(uint *)(param_1 + 0x28) = uVar10 - uVar2;
      *(uint *)(param_1 + 0x2c) = (iVar1 - ((int)uVar2 >> 0x1f)) - (uint)(uVar10 < uVar2);
      *(uint *)(param_1 + 0x30) = uVar8;
      *(int *)(param_1 + 0x34) = iVar7;
      *(int *)(param_1 + 0x38) = iVar9;
      *(int *)(param_1 + 0x3c) = iVar3;
      *(undefined1 *)(param_1 + 100) = 0;
    }
    FUN_6809b378(0x82e111c8,*(undefined4 *)(param_1 + 4),iVar4);
    if (param_2 != 0) {
      FUN_6809dfb0(param_1,0);
      *(undefined1 *)(param_1 + 100) = 0;
    }
  }
  return;
}

