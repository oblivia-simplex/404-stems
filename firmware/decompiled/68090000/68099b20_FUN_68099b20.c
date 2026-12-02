// FUN_68099b20 @ 0x68099b20 (514 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68099b20(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r5;
  short unaff_r8;
  bool bVar6;
  
  iVar3 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
  if (iVar3 != 0) {
    iVar5 = 0;
    if (param_2 != 0) {
      iVar5 = param_2 * 2 + -2;
    }
    unaff_r5 = *(int *)(iVar3 + 0xc) * iVar5 + 0x200;
    iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,unaff_r5);
    if (iVar3 != 0) {
      unaff_r8 = thunk_EXT_FUN_0001ba9a(iVar3 + (unaff_r5 - *(int *)(iVar3 + 4)) + 0x20);
    }
  }
  iVar3 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
  if (iVar3 != 0) {
    unaff_r5 = param_2 * *(int *)(iVar3 + 0xc) * 2 + 0x200;
    iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,unaff_r5);
    if (iVar3 != 0) {
      unaff_r5 = thunk_EXT_FUN_0001ba9a(iVar3 + (unaff_r5 - *(int *)(iVar3 + 4)) + 0x20);
    }
  }
  iVar3 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
  if (iVar3 != 0) {
    param_1 = (param_2 * 2 + 2) * *(int *)(iVar3 + 0xc) + 0x200;
    iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,param_1);
    if (iVar3 != 0) {
      sVar2 = thunk_EXT_FUN_0001ba9a(iVar3 + (param_1 - *(int *)(iVar3 + 4)) + 0x20);
      goto joined_r0x68099c0c;
    }
  }
  sVar2 = (short)param_1;
joined_r0x68099c0c:
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  _DAT_82f5c780 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  _DAT_82f5c788 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82f7c820 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94888 = 0;
  if (((unaff_r5 & 0xffff) != 0) && ((sVar1 = (short)unaff_r5, sVar1 < 1 || (0 < sVar2)))) {
    uVar4 = (uint)unaff_r8;
    bVar6 = 0 < (int)uVar4 || sVar1 < 1;
    if (0 < (int)uVar4 || sVar1 < 1) {
      bVar6 = -1 < sVar1 || sVar2 < 0;
    }
    if (!bVar6) {
      return true;
    }
    return uVar4 < 0x80000000 && sVar1 < 0;
  }
  return true;
}

