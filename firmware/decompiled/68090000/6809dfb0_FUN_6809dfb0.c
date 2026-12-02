// FUN_6809dfb0 @ 0x6809dfb0 (312 bytes)

void FUN_6809dfb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar2 = *(int *)(param_1 + 4) * 0x24;
  uVar6 = *(uint *)(&DAT_82e495fc + iVar2);
  uVar9 = *(uint *)(&DAT_82e49600 + iVar2);
  uVar7 = uVar9 - uVar6;
  iVar8 = (int)uVar6 >> 0x1f;
  iVar1 = (((int)uVar9 >> 0x1f) - iVar8) - (uint)(uVar9 < uVar6);
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(uint *)(param_1 + 0x20) = uVar6;
    *(int *)(param_1 + 0x24) = iVar8;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar4 = *(uint *)(&DAT_82e49604 + iVar2);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if ((int)(uint)(uVar7 == 0) <= iVar1) {
      uVar5 = uVar7 - 0x14000;
      iVar2 = iVar1 - (uint)(uVar7 < 0x14000);
      if (iVar1 < (int)(uint)(uVar7 < 0x14001)) {
        iVar2 = 0;
        uVar5 = 0;
      }
      else {
        uVar7 = 0x14000;
      }
      uVar11 = FUN_6809b248(0x82e111c8,*(int *)(param_1 + 4),0);
      iVar1 = (int)uVar11;
      if (-1 < iVar1) {
        FUN_680a4738(iVar1,(int)((ulonglong)uVar11 >> 0x20),uVar6,iVar8,0);
        uVar3 = FUN_680a4708(iVar1,*(undefined4 *)(param_1 + 0x50),uVar7);
        if (uVar3 == uVar7) {
          iVar10 = (int)uVar7 >> 0x1f;
          *(uint *)(param_1 + 0x10) = uVar7 + uVar6;
          *(uint *)(param_1 + 0x14) = iVar10 + iVar8 + (uint)CARRY4(uVar7,uVar6);
          *(uint *)(param_1 + 0x20) = uVar4;
          *(int *)(param_1 + 0x24) = (int)uVar4 >> 0x1f;
          *(uint *)(param_1 + 0x54) = uVar7;
          *(uint *)(param_1 + 8) = uVar6;
          *(int *)(param_1 + 0xc) = iVar8;
          *(uint *)(param_1 + 0x18) = uVar5;
          *(int *)(param_1 + 0x1c) = iVar2;
          *(uint *)(param_1 + 0x28) = uVar9 - uVar4;
          *(uint *)(param_1 + 0x2c) =
               (((int)uVar9 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar9 < uVar4);
          if (param_2 != 0) {
            FUN_67fe6960(param_1,0);
            uVar7 = *(uint *)(param_1 + 0x54);
            uVar6 = *(uint *)(param_1 + 8);
            iVar8 = *(int *)(param_1 + 0xc);
            uVar5 = *(uint *)(param_1 + 0x18);
            iVar2 = *(int *)(param_1 + 0x1c);
            iVar10 = (int)uVar7 >> 0x1f;
          }
          *(undefined1 *)(param_1 + 1) = 1;
          *(uint *)(param_1 + 0x40) = uVar6;
          *(int *)(param_1 + 0x44) = iVar8;
          *(uint *)(param_1 + 0x48) = uVar5 + uVar7;
          *(uint *)(param_1 + 0x4c) = iVar2 + iVar10 + (uint)CARRY4(uVar5,uVar7);
          *(undefined1 *)(param_1 + 0x58) = 0;
          *(undefined1 *)(param_1 + 100) = 1;
        }
        FUN_6809b378(0x82e111c8,*(undefined4 *)(param_1 + 4),iVar1);
        return;
      }
    }
  }
  return;
}

