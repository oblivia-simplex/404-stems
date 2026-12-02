// FUN_681419c8 @ 0x681419c8 (552 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681419c8(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_2[1] + *param_2 * 0x10;
  iVar7 = *(int *)(&LAB_00002008 + param_1);
  iVar5 = FUN_6809ec18(&DAT_82f5c760,iVar6,0xffffffff);
  if (iVar7 < 2) {
    uVar2 = 0;
    if (iVar5 != 0) {
      iVar6 = param_3 * *(int *)(iVar5 + 0xc) * 2 + 0x200;
      iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6);
      uVar2 = 0;
      if (iVar5 != 0) {
        param_3 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar6 - *(int *)(iVar5 + 4)) + 0x20);
        uVar2 = (undefined1)((uint)param_3 >> 8);
      }
    }
    if (_DAT_82fdcf00 < 0) {
      return 0xffffff81;
    }
    *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar2;
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar5 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar5 != 0x8000) goto LAB_68141bd8;
    }
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)param_3;
  }
  else {
    if (iVar5 == 0) {
      return 0xffffff82;
    }
    iVar7 = param_3 * 2 * *(int *)(iVar5 + 0xc) + 0x200;
    iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar7);
    if (iVar5 == 0) {
      return 0xffffff82;
    }
    uVar3 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar7 - *(int *)(iVar5 + 4)) + 0x20);
    iVar5 = FUN_6809ec18(&DAT_82f5c760,iVar6,0xffffffff);
    if (iVar5 == 0) {
      return 0xffffff82;
    }
    iVar6 = param_3 * 2 * *(int *)(iVar5 + 0xc);
    if (*(int *)(iVar5 + 0xc) != 1) {
      iVar6 = iVar6 + 2;
    }
    iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar6 + 0x200);
    if (iVar5 == 0) {
      return 0xffffff82;
    }
    uVar4 = thunk_EXT_FUN_0001ba9a(iVar5 + ((iVar6 + 0x200) - *(int *)(iVar5 + 4)) + 0x20);
    if (_DAT_82fdcf00 < 0) {
      return 0xffffff81;
    }
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar3 >> 8);
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar5 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar5 != 0x8000) goto LAB_68141bd8;
    }
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar3;
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar5 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar5 != 0x8000) goto LAB_68141bd8;
    }
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar4 >> 8);
    bVar1 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar1) {
      _DAT_82fdcf04 = 0;
      iVar5 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar5 != 0x8000) goto LAB_68141bd8;
    }
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar4;
  }
  if (_DAT_82fdcf04 < 0x7fff) {
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    return 1;
  }
  _DAT_82fdcf04 = 0;
  iVar5 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
  if (iVar5 == 0x8000) {
    return 1;
  }
LAB_68141bd8:
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  return 0xffffff81;
}

