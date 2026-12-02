// FUN_681568d8 @ 0x681568d8 (1240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681568d8(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  int iVar27;
  short sVar28;
  
  iVar12 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  if (iVar12 == 0) {
LAB_68156980:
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
    _DAT_82f8c860 = 0;
    _DAT_82f8c864 = 0;
    _DAT_82f8c868 = 0;
    _DAT_82f94880 = 0;
    _DAT_82f94884 = 0;
    _DAT_82fdcf00 = 0xffffffff;
    _DAT_82f94888 = 0;
    thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
    return 0xffffffff;
  }
  iVar26 = param_3 * *(int *)(iVar12 + 0xc) * 2 + 0x200;
  iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar26);
  if (iVar12 == 0) goto LAB_68156980;
  uVar11 = thunk_EXT_FUN_0001ba9a(iVar12 + (iVar26 - *(int *)(iVar12 + 4)) + 0x20);
  iVar12 = *(int *)(param_1 + 0x4a4);
  *(undefined2 *)(param_1 + 0x49c) = uVar11;
  uVar25 = 0;
  *(undefined2 *)(iVar12 + *(short *)(param_1 + 0x4a8) * 2) = uVar11;
  iVar26 = (int)*(short *)(param_1 + 0x4a0);
  sVar28 = *(short *)(param_1 + 0x4a8) + 1;
  uVar19 = (uint)*(ushort *)(param_1 + 0x488);
  if (iVar26 <= sVar28) {
    sVar28 = 0;
  }
  *(short *)(param_1 + 0x4a8) = sVar28;
  if ((short)*(ushort *)(param_1 + 0x488) < 1) {
    uVar10 = 0;
  }
  else {
    if (uVar19 < 2) {
      uVar19 = 1;
    }
    iVar13 = *(int *)(param_1 + 0x490);
    uVar14 = uVar19 & 3;
    if (uVar19 - 1 < 3) {
      uVar22 = 0;
      iVar27 = 0;
    }
    else {
      iVar20 = *(int *)(param_1 + 0x4ac);
      iVar16 = *(int *)(param_1 + 0x4b0);
      uVar22 = 0;
      iVar17 = -2;
      iVar27 = 0;
      iVar21 = -iVar16;
      do {
        sVar8 = sVar28 + (short)uVar22;
        iVar15 = iVar26;
        if (sVar8 < iVar26) {
          iVar15 = 0;
        }
        sVar5 = *(short *)(iVar12 + (sVar8 - iVar15) * 2);
        sVar9 = *(short *)(iVar13 + iVar17 + 2);
        iVar15 = iVar21;
        if (-1 < (int)sVar5 * (int)sVar9) {
          iVar15 = iVar16;
        }
        iVar24 = iVar26;
        if ((short)(sVar8 + 1) < iVar26) {
          iVar24 = 0;
        }
        iVar23 = iVar13 + uVar22 * 2;
        sVar6 = *(short *)(iVar12 + ((short)(sVar8 + 1) - iVar24) * 2);
        sVar2 = *(short *)(iVar23 + 2);
        iVar24 = iVar21;
        if (-1 < (int)sVar2 * (int)sVar6) {
          iVar24 = iVar16;
        }
        iVar18 = iVar26;
        if ((short)(sVar8 + 2) < iVar26) {
          iVar18 = 0;
        }
        sVar3 = *(short *)(iVar23 + 4);
        sVar7 = *(short *)(iVar12 + ((short)(sVar8 + 2) - iVar18) * 2);
        iVar23 = iVar21;
        if (-1 < (int)sVar3 * (int)sVar7) {
          iVar23 = iVar16;
        }
        iVar18 = iVar26;
        if ((short)(sVar8 + 3) < iVar26) {
          iVar18 = 0;
        }
        sVar4 = *(short *)(iVar13 + iVar17 + 8);
        sVar8 = *(short *)(iVar12 + ((short)(sVar8 + 3) - iVar18) * 2);
        iVar18 = iVar21;
        if (-1 < (int)sVar4 * (int)sVar8) {
          iVar18 = iVar16;
        }
        uVar22 = uVar22 + 4;
        iVar27 = ((int)sVar4 * (int)sVar8 + iVar18) / iVar20 +
                 ((int)sVar2 * (int)sVar6 + iVar24) / iVar20 +
                 ((int)sVar9 * (int)sVar5 + iVar15) / iVar20 + iVar27 +
                 ((int)sVar3 * (int)sVar7 + iVar23) / iVar20;
        iVar17 = iVar17 + 8;
      } while ((uVar19 & 0xfffffffc) != uVar22);
    }
    if (uVar14 != 0) {
      iVar20 = (int)(short)(sVar28 + (short)uVar22);
      iVar21 = iVar26;
      if (iVar20 < iVar26) {
        iVar21 = 0;
      }
      sVar8 = *(short *)(iVar13 + uVar22 * 2);
      iVar16 = *(int *)(param_1 + 0x4b0);
      sVar9 = *(short *)(iVar12 + (iVar20 - iVar21) * 2);
      if (0x7fffffff < (uint)((int)sVar8 * (int)sVar9)) {
        iVar16 = -iVar16;
      }
      iVar27 = iVar27 + ((int)sVar8 * (int)sVar9 + iVar16) / *(int *)(param_1 + 0x4ac);
      if (uVar14 != 1) {
        iVar20 = (int)(short)(sVar28 + (short)(uVar22 + 1));
        iVar21 = iVar26;
        if (iVar20 < iVar26) {
          iVar21 = 0;
        }
        iVar16 = *(int *)(param_1 + 0x4b0);
        sVar8 = *(short *)(iVar12 + (iVar20 - iVar21) * 2);
        sVar9 = *(short *)(iVar13 + (uVar22 + 1) * 2);
        if (0x7fffffff < (uint)((int)sVar9 * (int)sVar8)) {
          iVar16 = -iVar16;
        }
        iVar27 = iVar27 + ((int)sVar9 * (int)sVar8 + iVar16) / *(int *)(param_1 + 0x4ac);
        if (uVar14 != 2) {
          iVar21 = (int)(short)(sVar28 + (short)(uVar22 + 2));
          if (iVar21 < iVar26) {
            iVar26 = 0;
          }
          iVar20 = *(int *)(param_1 + 0x4b0);
          sVar28 = *(short *)(iVar13 + (uVar22 + 2) * 2);
          sVar8 = *(short *)(iVar12 + (iVar21 - iVar26) * 2);
          if (0x7fffffff < (uint)((int)sVar28 * (int)sVar8)) {
            iVar20 = -iVar20;
          }
          iVar27 = iVar27 + ((int)sVar28 * (int)sVar8 + iVar20) / *(int *)(param_1 + 0x4ac);
        }
      }
    }
    if (iVar27 < 0x8000) {
      if (iVar27 < -0x7fff) {
        iVar27 = 0x8000;
      }
      uVar10 = (undefined1)((uint)iVar27 >> 8);
    }
    else {
      uVar10 = 0x7f;
      iVar27 = 0xff;
    }
    uVar25 = (undefined1)iVar27;
  }
  if (_DAT_82fdcf00 < 0) goto LAB_68156cea;
  *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar10;
  bVar1 = _DAT_82fdcf04 < 0x7fff;
  _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
  if (bVar1) {
LAB_68156ca0:
    *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar25;
    if (_DAT_82fdcf04 < 0x7fff) {
      _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
      return 1;
    }
    _DAT_82fdcf04 = 0;
    iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
    if (iVar12 == 0x8000) {
      return 1;
    }
  }
  else {
    _DAT_82fdcf04 = 0;
    iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
    if (iVar12 == 0x8000) goto LAB_68156ca0;
  }
  _DAT_82fdcf00 = -1;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
LAB_68156cea:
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
  _DAT_82fdcf00 = 0xffffffff;
  _DAT_82f94888 = 0;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  return 0xffffffff;
}

