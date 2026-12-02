// FUN_68099d30 @ 0x68099d30 (1508 bytes)

/* WARNING: Removing unreachable block (ram,0x6809a13a) */
/* WARNING: Removing unreachable block (ram,0x6809a072) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68099d30(undefined4 param_1,uint param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  iVar2 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
  if (param_2 < param_3) {
    if (iVar2 == 0) {
LAB_6809a260:
      if (-1 < _DAT_82f5c768) {
        FUN_680a4698();
        _DAT_82f5c768 = -1;
        _DAT_82f5c760 = 0xffffffff;
        _DAT_82f5c764 = 0xffffffff;
      }
      _DAT_82f647a0 = 0;
      _DAT_82f647a4 = 0;
      _DAT_82f647a8 = 0;
      _DAT_82f6c7c0 = 0;
      _DAT_82f6c7c4 = 0;
      _DAT_82f6c7c8 = 0;
      _DAT_82f747e0 = 0;
      _DAT_82f5c780 = 0;
      _DAT_82f747e4 = 0;
      _DAT_82f747e8 = 0;
      _DAT_82f5c784 = 0;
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
      _DAT_82f94888 = 0;
      _DAT_82f8c864 = 0;
      _DAT_82f8c868 = 0;
      return 0xffffffff;
    }
    iVar5 = param_2 * *(int *)(iVar2 + 0xc) * 2 + 0x200;
    iVar2 = FUN_6809eac0(&DAT_82f5c760,iVar2,iVar5);
    if (iVar2 == 0) goto LAB_6809a260;
    uVar3 = thunk_EXT_FUN_0001ba9a(iVar2 + (iVar5 - *(int *)(iVar2 + 4)) + 0x20);
    uVar7 = (uint)(0 < (int)uVar3);
    if ((int)uVar3 < 0) {
      uVar7 = 0xffffffff;
    }
    iVar2 = param_2 * 2 + 2;
    uVar8 = param_2 + 1;
    uVar9 = uVar3;
    if (uVar7 == 0) {
      do {
        uVar10 = uVar8;
        if (param_3 == uVar10) goto LAB_6809a260;
        iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
        if (iVar5 == 0) goto LAB_6809a1dc;
        iVar6 = iVar2 * *(int *)(iVar5 + 0xc) + 0x200;
        iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
        if (iVar5 == 0) goto LAB_6809a1dc;
        uVar7 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
        if (((uVar7 < 0x80000000 && (int)uVar3 < 0) || (uVar7 == 0)) ||
           ((sVar1 = (short)uVar9, 0 < sVar1 && ((int)uVar7 < 0)))) break;
        iVar2 = iVar2 + 2;
        uVar8 = uVar10 + 1;
        uVar9 = uVar7;
      } while (((uint)(int)sVar1 < 0x80000000) || ((int)uVar7 < 1));
    }
    else {
      do {
        uVar10 = uVar8;
        if (param_3 == uVar10) goto LAB_6809a260;
        iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
        if (iVar5 == 0) goto LAB_6809a1dc;
        iVar6 = iVar2 * *(int *)(iVar5 + 0xc) + 0x200;
        iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
        if (iVar5 == 0) goto LAB_6809a1dc;
        uVar4 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
        if ((('\0' < (char)uVar7 && (int)uVar4 < 1) || (uVar4 < 0x80000000 && (int)uVar3 < 0)) ||
           ((sVar1 = (short)uVar9, 0 < sVar1 && ((int)uVar4 < 0)))) break;
        iVar2 = iVar2 + 2;
        uVar8 = uVar10 + 1;
        uVar9 = uVar4;
      } while (((uint)(int)sVar1 < 0x80000000) || ((int)uVar4 < 1));
    }
  }
  else {
    if (iVar2 == 0) goto LAB_6809a260;
    iVar5 = (param_2 * 2 + -2) * *(int *)(iVar2 + 0xc) + 0x200;
    iVar2 = FUN_6809eac0(&DAT_82f5c760,iVar2,iVar5);
    if (iVar2 == 0) goto LAB_6809a260;
    uVar3 = thunk_EXT_FUN_0001ba9a(iVar2 + (iVar5 - *(int *)(iVar2 + 4)) + 0x20);
    uVar7 = (uint)(0 < (int)uVar3);
    if ((int)uVar3 < 0) {
      uVar7 = 0xffffffff;
    }
    if (uVar7 == 0) {
      uVar8 = param_2 - 0x1e01;
      iVar2 = param_2 * 2 + -2;
      uVar7 = uVar3;
      do {
        uVar10 = uVar8 + 0x1e00;
        if (uVar10 < param_3) goto LAB_6809a260;
        if ((int)uVar10 < (int)param_2) {
          param_2 = uVar8;
          if (uVar8 < param_3) {
            param_2 = param_3;
          }
          iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
          if (iVar5 != 0) {
            iVar6 = param_2 * *(int *)(iVar5 + 0xc) * 2 + 0x200;
            iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
            if (iVar5 != 0) {
              thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
            }
          }
        }
        iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
        if (iVar5 == 0) goto LAB_6809a1dc;
        iVar6 = iVar2 * *(int *)(iVar5 + 0xc) + 0x200;
        iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
        if (iVar5 == 0) goto LAB_6809a1dc;
        uVar9 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
        if (((uVar9 < 0x80000000 && (int)uVar3 < 0) || (uVar9 == 0)) ||
           ((sVar1 = (short)uVar7, 0 < sVar1 && ((int)uVar9 < 0)))) break;
        uVar8 = uVar8 - 1;
        iVar2 = iVar2 + -2;
        uVar7 = uVar9;
      } while (((uint)(int)sVar1 < 0x80000000) || ((int)uVar9 < 1));
    }
    else {
      uVar9 = param_2 - 0x1e01;
      iVar2 = param_2 * 2 + -2;
      uVar8 = uVar3;
      do {
        uVar10 = uVar9 + 0x1e00;
        if (uVar10 < param_3) goto LAB_6809a260;
        if ((int)uVar10 < (int)param_2) {
          param_2 = uVar9;
          if (uVar9 < param_3) {
            param_2 = param_3;
          }
          iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
          if (iVar5 != 0) {
            iVar6 = param_2 * *(int *)(iVar5 + 0xc) * 2 + 0x200;
            iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
            if (iVar5 != 0) {
              thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
            }
          }
        }
        iVar5 = FUN_6809ec18(&DAT_82f5c760,param_1,0xffffffff);
        if (iVar5 == 0) goto LAB_6809a1dc;
        iVar6 = iVar2 * *(int *)(iVar5 + 0xc) + 0x200;
        iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
        if (iVar5 == 0) goto LAB_6809a1dc;
        uVar4 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
        bVar11 = (char)uVar7 < '\x01' || 0 < (int)uVar4;
        if ((char)uVar7 < '\x01' || 0 < (int)uVar4) {
          bVar11 = 0x7fffffff < uVar4 || -1 < (int)uVar3;
        }
        if ((!bVar11) || ((sVar1 = (short)uVar8, 0 < sVar1 && ((int)uVar4 < 0)))) break;
        uVar9 = uVar9 - 1;
        iVar2 = iVar2 + -2;
        uVar8 = uVar4;
      } while (((uint)(int)sVar1 < 0x80000000) || ((int)uVar4 < 1));
    }
  }
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
joined_r0x6809a23c:
  if (_DAT_82f7c808 < 0) {
    _DAT_82f5c780 = 0;
    _DAT_82f5c784 = 0;
    _DAT_82f5c788 = 0;
    _DAT_82f647a0 = 0;
    _DAT_82f647a4 = 0;
    _DAT_82f647a8 = 0;
    _DAT_82f6c7c0 = 0;
    _DAT_82f6c7c4 = 0;
    _DAT_82f6c7c8 = 0;
    _DAT_82f747e0 = 0;
    _DAT_82f747e4 = 0;
    _DAT_82f747e8 = 0;
    _DAT_82f7c820 = 0;
    _DAT_82f7c824 = 0;
    _DAT_82f7c828 = 0;
    _DAT_82f84840 = 0;
    _DAT_82f84844 = 0;
    _DAT_82f84848 = 0;
    _DAT_82f8c860 = 0;
    _DAT_82f8c864 = 0;
    _DAT_82f8c868 = 0;
    _DAT_82f94880 = 0;
    _DAT_82f94884 = 0;
    _DAT_82f94888 = 0;
    return uVar10;
  }
  _DAT_82f747e8 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f5c788 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f5c780 = 0;
  FUN_680a4698();
  _DAT_82f7c800 = 0xffffffff;
  _DAT_82f7c804 = 0xffffffff;
  _DAT_82f7c808 = 0xffffffff;
  _DAT_82f7c820 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f94888 = 0;
  return uVar10;
LAB_6809a1dc:
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  goto joined_r0x6809a23c;
}

