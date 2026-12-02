// FUN_68111c28 @ 0x68111c28 (374 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68111c28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_28;
  undefined2 local_24;
  
  iVar1 = prm_get(&DAT_82e009d0,0xa5,(int)*(short *)(param_1 + 0x484));
  iVar2 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
  if (((iVar1 < iVar2) && (iVar2 = param_1 + iVar1 * 4, 0 < *(int *)(iVar2 + 0x424))) &&
     (uVar3 = FUN_6805f578(param_1,iVar1), uVar3 != 0xffffffff)) {
    iVar2 = *(int *)(iVar2 + 0x504);
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar4 = *(int *)(param_1 + 0x484);
    }
    else {
      local_28 = 2;
      local_24 = 0xffff;
      uVar6 = FUN_6809f890(0x82e02518,&local_28);
      *(undefined4 *)(param_1 + 0x47c) = uVar6;
      local_28 = 0x10002;
      local_24 = 0xffff;
      iVar4 = FUN_6809f890(0x82e02518,&local_28);
      *(int *)(param_1 + 0x480) = iVar4;
      iVar4 = iVar4 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar4;
    }
    uVar5 = FUN_68099d30(iVar4,uVar3,*(int *)(param_1 + 0x4d8) * 0x7f + iVar2);
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar4 = *(int *)(param_1 + 0x484);
    }
    else {
      local_28 = 2;
      local_24 = 0xffff;
      uVar6 = FUN_6809f890(0x82e02518,&local_28);
      *(undefined4 *)(param_1 + 0x47c) = uVar6;
      local_28 = 0x10002;
      local_24 = 0xffff;
      iVar4 = FUN_6809f890(0x82e02518,&local_28);
      *(int *)(param_1 + 0x480) = iVar4;
      iVar4 = iVar4 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar4;
    }
    uVar7 = FUN_68099d30(iVar4,uVar3,*(int *)(param_1 + 0x4d8) * -0x7f + iVar2);
    if ((uVar7 & uVar5) == 0xffffffff) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar7;
      if (uVar7 == 0xffffffff) {
        uVar8 = uVar5;
      }
      if ((uVar5 != 0xffffffff && uVar7 != 0xffffffff) &&
         (uVar8 = uVar7, (int)(uVar5 - uVar3) < (int)(uVar3 - uVar7))) {
        uVar8 = uVar5;
      }
    }
    *(undefined4 *)(param_1 + 0x55c) = 0;
    if (uVar8 != uVar3) {
      FUN_681123a0(param_1,uVar8,iVar1);
      FUN_68095ad8(param_1);
    }
  }
  return;
}

