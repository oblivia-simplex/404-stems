// FUN_680e5578 @ 0x680e5578 (860 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680e5578(char *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;
  
  iVar2 = prj_get_current(0x66);
  if (0 < iVar2) {
    iVar8 = 0;
    iVar7 = 0;
    iStack_2c = 0;
    while (*param_1 == '\0') {
      iVar6 = *(int *)(param_1 + 4);
      iVar3 = FUN_6809ec18(&DAT_82f5c760,param_2,0xffffffff);
      if (iVar6 < 2) {
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar6 = iVar8 * *(int *)(iVar3 + 0xc) + 0x200;
        iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar6);
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar3 = thunk_EXT_FUN_0001ba9a(iVar3 + (iVar6 - *(int *)(iVar3 + 4)) + 0x20);
        iVar6 = *(int *)(param_1 + 8) * iVar3;
        uVar4 = 0x8000;
        if (0x31ff9b < iVar6) {
          uVar4 = 0x7fff;
        }
        if (*(int *)(param_1 + 8) * iVar3 + 0x320063U < 0x640063) {
          uVar4 = (short)(iVar6 / 100);
        }
        if (_DAT_82fdcf00 < 0) {
          return 0xffffff81;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar4 >> 8);
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar3 != 0x8000) goto LAB_680e58a0;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar4;
      }
      else {
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar6 = iVar8 * *(int *)(iVar3 + 0xc) + 0x200;
        iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar6);
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar3 = thunk_EXT_FUN_0001ba9a(iVar3 + (iVar6 - *(int *)(iVar3 + 4)) + 0x20);
        iVar6 = *(int *)(param_1 + 8) * iVar3;
        uVar4 = 0x8000;
        if (0x31ff9b < iVar6) {
          uVar4 = 0x7fff;
        }
        if (*(int *)(param_1 + 8) * iVar3 + 0x320063U < 0x640063) {
          uVar4 = (short)(iVar6 / 100);
        }
        iVar3 = FUN_6809ec18(&DAT_82f5c760,param_2,0xffffffff);
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar6 = iVar8 * *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0xc) != 1) {
          iVar6 = iVar6 + 2;
        }
        iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar6 + 0x200);
        if (iVar3 == 0) {
          return 0xffffff82;
        }
        iVar3 = thunk_EXT_FUN_0001ba9a(iVar3 + ((iVar6 + 0x200) - *(int *)(iVar3 + 4)) + 0x20);
        iVar6 = *(int *)(param_1 + 8) * iVar3;
        uVar5 = 0x8000;
        if (0x31ff9b < iVar6) {
          uVar5 = 0x7fff;
        }
        if (*(int *)(param_1 + 8) * iVar3 + 0x320063U < 0x640063) {
          uVar5 = (short)(iVar6 / 100);
        }
        if (_DAT_82fdcf00 < 0) {
          return 0xffffff81;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar4 >> 8);
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar3 != 0x8000) goto LAB_680e58a0;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar4;
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar3 != 0x8000) goto LAB_680e58a0;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((ushort)uVar5 >> 8);
        bVar1 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar1) {
          _DAT_82fdcf04 = 0;
          iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar3 != 0x8000) goto LAB_680e58a0;
        }
        *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar5;
      }
      bVar1 = 0x7ffe < _DAT_82fdcf04;
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      if (bVar1) {
        _DAT_82fdcf04 = 0;
        iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
        if (iVar3 != 0x8000) {
LAB_680e58a0:
          _DAT_82fdcf00 = 0xffffffff;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          return 0xffffff81;
        }
      }
      iVar3 = iVar7 / (iVar2 / 0x41);
      if (iStack_2c < iVar3) {
        FUN_680962d8(&DAT_82e46610,1);
        iStack_2c = iVar3;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 2;
      if (iVar2 == iVar7) {
        return 0;
      }
    }
  }
  return 0;
}

