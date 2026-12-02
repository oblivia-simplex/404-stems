// FUN_67fe7356 @ 0x67fe7356 (232 bytes)

int FUN_67fe7356(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  iVar8 = *(int *)(param_1 + 8);
  iVar10 = 0;
  iVar9 = *(int *)(iVar8 + 0x3c);
  if ((((*(char *)(iVar9 + 0x2d) == '\x03') && ((*(byte *)(param_1 + 4) & 0xd) != 0)) &&
      (*(char *)(*(int *)(iVar8 + 0x284) + 0x2d) == '\x03')) &&
     ((~*(byte *)(iVar8 + 0x29a) & 3) == 0)) {
    uVar1 = **(uint **)(iVar8 + 0x50);
    uVar3 = (*(uint **)(iVar8 + 0x50))[1];
    if (uVar1 == 0 && uVar3 == 0) {
      *(undefined1 *)(iVar8 + 0x29a) = 1;
    }
    else {
      iVar5 = (uint)*(byte *)(iVar9 + 0x2e) + (uint)*(byte *)(iVar9 + 0x2f);
      iVar10 = thunk_EXT_FUN_0000e57e(uVar1);
      lVar11 = thunk_EXT_FUN_0000e558(1,0,iVar5);
      uVar2 = (uint)(lVar11 + -1);
      uVar6 = (uint)((ulonglong)(lVar11 + -1) >> 0x20);
      uVar7 = *(uint *)(iVar8 + 0x268);
      uVar4 = *(uint *)(iVar8 + 0x26c);
      iVar10 = iVar10 + (uint)((uVar2 & uVar1) != 0 || (uVar6 & uVar3) != 0);
      iVar5 = thunk_EXT_FUN_0000e57e(uVar7,uVar4,iVar5);
      if (iVar5 + (uint)((uVar2 & uVar7) != 0 || (uVar6 & uVar4) != 0) == iVar10) {
        return 0;
      }
      iVar10 = FUN_6805bd1a(iVar9,*(int *)(iVar8 + 0x28c),*(int *)(iVar8 + 0x28c) + iVar10 + -1,1);
      if (iVar10 != 0) {
        return iVar10;
      }
      *(undefined1 *)(*(int *)(param_1 + 8) + 0x29a) = 1;
    }
    iVar10 = FUN_6807717e(*(int *)(param_1 + 8) + 0x58,1);
  }
  return iVar10;
}

