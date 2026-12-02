// FUN_681574c8 @ 0x681574c8 (2222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681574c8(int param_1,undefined4 param_2,int param_3)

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
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  uint uVar18;
  int iVar19;
  undefined1 uVar20;
  uint uVar21;
  int iVar22;
  undefined1 uVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  short sVar30;
  int iVar31;
  
  iVar12 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  if (iVar12 != 0) {
    iVar26 = param_3 * 2 * *(int *)(iVar12 + 0xc) + 0x200;
    iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar26);
    if (iVar12 != 0) {
      uVar10 = thunk_EXT_FUN_0001ba9a(iVar12 + (iVar26 - *(int *)(iVar12 + 4)) + 0x20);
      iVar12 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
      if (iVar12 != 0) {
        iVar26 = param_3 * 2 * *(int *)(iVar12 + 0xc);
        if (*(int *)(iVar12 + 0xc) != 1) {
          iVar26 = iVar26 + 2;
        }
        iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar26 + 0x200);
        if (iVar12 != 0) {
          uVar11 = thunk_EXT_FUN_0001ba9a(iVar12 + ((iVar26 + 0x200) - *(int *)(iVar12 + 4)) + 0x20)
          ;
          iVar12 = *(int *)(param_1 + 0x4a4);
          *(undefined2 *)(param_1 + 0x49c) = uVar10;
          *(undefined2 *)(iVar12 + *(short *)(param_1 + 0x4a8) * 2) = uVar10;
          iVar26 = (int)*(short *)(param_1 + 0x4a0);
          sVar30 = *(short *)(param_1 + 0x4a8) + 1;
          uVar18 = (uint)*(ushort *)(param_1 + 0x488);
          if (iVar26 <= sVar30) {
            sVar30 = 0;
          }
          *(short *)(param_1 + 0x4a8) = sVar30;
          if ((short)*(ushort *)(param_1 + 0x488) < 1) {
            uVar23 = 0;
            uVar17 = 0;
          }
          else {
            if (uVar18 < 2) {
              uVar18 = 1;
            }
            iVar27 = *(int *)(param_1 + 0x490);
            uVar15 = uVar18 & 3;
            if (uVar18 - 1 < 3) {
              uVar21 = 0;
              iVar24 = 0;
            }
            else {
              iVar13 = *(int *)(param_1 + 0x4ac);
              iVar28 = *(int *)(param_1 + 0x4b0);
              uVar21 = 0;
              iVar29 = -2;
              iVar24 = 0;
              iVar19 = -iVar28;
              do {
                sVar5 = sVar30 + (short)uVar21;
                iVar14 = iVar26;
                if (sVar5 < iVar26) {
                  iVar14 = 0;
                }
                sVar7 = *(short *)(iVar12 + (sVar5 - iVar14) * 2);
                sVar6 = *(short *)(iVar27 + iVar29 + 2);
                iVar14 = iVar19;
                if (-1 < (int)sVar7 * (int)sVar6) {
                  iVar14 = iVar28;
                }
                iVar16 = iVar26;
                if ((short)(sVar5 + 1) < iVar26) {
                  iVar16 = 0;
                }
                iVar22 = iVar27 + uVar21 * 2;
                sVar8 = *(short *)(iVar12 + ((short)(sVar5 + 1) - iVar16) * 2);
                sVar2 = *(short *)(iVar22 + 2);
                iVar16 = iVar19;
                if (-1 < (int)sVar8 * (int)sVar2) {
                  iVar16 = iVar28;
                }
                iVar31 = iVar26;
                if ((short)(sVar5 + 2) < iVar26) {
                  iVar31 = 0;
                }
                sVar3 = *(short *)(iVar22 + 4);
                sVar9 = *(short *)(iVar12 + ((short)(sVar5 + 2) - iVar31) * 2);
                iVar22 = iVar19;
                if (-1 < (int)sVar3 * (int)sVar9) {
                  iVar22 = iVar28;
                }
                iVar31 = iVar26;
                if ((short)(sVar5 + 3) < iVar26) {
                  iVar31 = 0;
                }
                sVar4 = *(short *)(iVar27 + iVar29 + 8);
                sVar5 = *(short *)(iVar12 + ((short)(sVar5 + 3) - iVar31) * 2);
                iVar31 = iVar19;
                if (-1 < (int)sVar4 * (int)sVar5) {
                  iVar31 = iVar28;
                }
                uVar21 = uVar21 + 4;
                iVar24 = ((int)sVar4 * (int)sVar5 + iVar31) / iVar13 +
                         ((int)sVar3 * (int)sVar9 + iVar22) / iVar13 +
                         ((int)sVar2 * (int)sVar8 + iVar16) / iVar13 +
                         iVar24 + ((int)sVar6 * (int)sVar7 + iVar14) / iVar13;
                iVar29 = iVar29 + 8;
              } while ((uVar18 & 0xfffffffc) != uVar21);
            }
            if (uVar15 != 0) {
              iVar13 = (int)(short)(sVar30 + (short)uVar21);
              iVar19 = iVar26;
              if (iVar13 < iVar26) {
                iVar19 = 0;
              }
              sVar5 = *(short *)(iVar27 + uVar21 * 2);
              iVar28 = *(int *)(param_1 + 0x4b0);
              sVar6 = *(short *)(iVar12 + (iVar13 - iVar19) * 2);
              if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
                iVar28 = -iVar28;
              }
              iVar24 = iVar24 + ((int)sVar5 * (int)sVar6 + iVar28) / *(int *)(param_1 + 0x4ac);
              if (uVar15 != 1) {
                iVar13 = (int)(short)(sVar30 + (short)(uVar21 + 1));
                iVar19 = iVar26;
                if (iVar13 < iVar26) {
                  iVar19 = 0;
                }
                sVar5 = *(short *)(iVar27 + (uVar21 + 1) * 2);
                iVar28 = *(int *)(param_1 + 0x4b0);
                sVar6 = *(short *)(iVar12 + (iVar13 - iVar19) * 2);
                if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
                  iVar28 = -iVar28;
                }
                iVar24 = iVar24 + ((int)sVar5 * (int)sVar6 + iVar28) / *(int *)(param_1 + 0x4ac);
                if (uVar15 != 2) {
                  iVar19 = (int)(short)(sVar30 + (short)(uVar21 + 2));
                  if (iVar19 < iVar26) {
                    iVar26 = 0;
                  }
                  sVar30 = *(short *)(iVar27 + (uVar21 + 2) * 2);
                  iVar27 = *(int *)(param_1 + 0x4b0);
                  sVar5 = *(short *)(iVar12 + (iVar19 - iVar26) * 2);
                  if (0x7fffffff < (uint)((int)sVar30 * (int)sVar5)) {
                    iVar27 = -iVar27;
                  }
                  iVar24 = iVar24 + ((int)sVar30 * (int)sVar5 + iVar27) / *(int *)(param_1 + 0x4ac);
                }
              }
            }
            if (iVar24 < 0x8000) {
              if (iVar24 < -0x7fff) {
                iVar24 = -0x8000;
              }
              uVar17 = (undefined1)((uint)iVar24 >> 8);
            }
            else {
              uVar17 = 0x7f;
              iVar24 = 0xff;
            }
            uVar23 = (undefined1)iVar24;
          }
          uVar25 = 0;
          iVar12 = *(int *)(param_1 + 0x570);
          *(undefined2 *)(param_1 + 0x568) = uVar11;
          *(undefined2 *)(iVar12 + *(short *)(param_1 + 0x574) * 2) = uVar11;
          iVar26 = (int)*(short *)(param_1 + 0x56c);
          sVar30 = *(short *)(param_1 + 0x574) + 1;
          if (iVar26 <= sVar30) {
            sVar30 = 0;
          }
          *(short *)(param_1 + 0x574) = sVar30;
          if ((short)*(ushort *)(param_1 + 0x554) < 1) {
            uVar20 = 0;
          }
          else {
            uVar18 = (uint)*(ushort *)(param_1 + 0x554);
            if (uVar18 < 2) {
              uVar18 = 1;
            }
            iVar27 = *(int *)(param_1 + 0x55c);
            uVar15 = uVar18 & 3;
            if (uVar18 - 1 < 3) {
              uVar21 = 0;
              iVar19 = 0;
            }
            else {
              iVar28 = *(int *)(param_1 + 0x578);
              iVar29 = *(int *)(param_1 + 0x57c);
              uVar21 = 0;
              iVar24 = -2;
              iVar19 = 0;
              iVar13 = -iVar29;
              do {
                sVar5 = sVar30 + (short)uVar21;
                iVar14 = iVar26;
                if (sVar5 < iVar26) {
                  iVar14 = 0;
                }
                sVar7 = *(short *)(iVar12 + (sVar5 - iVar14) * 2);
                sVar6 = *(short *)(iVar27 + iVar24 + 2);
                iVar14 = iVar13;
                if (-1 < (int)sVar7 * (int)sVar6) {
                  iVar14 = iVar29;
                }
                iVar16 = iVar26;
                if ((short)(sVar5 + 1) < iVar26) {
                  iVar16 = 0;
                }
                iVar22 = iVar27 + uVar21 * 2;
                sVar8 = *(short *)(iVar12 + ((short)(sVar5 + 1) - iVar16) * 2);
                sVar2 = *(short *)(iVar22 + 2);
                iVar16 = iVar13;
                if (-1 < (int)sVar2 * (int)sVar8) {
                  iVar16 = iVar29;
                }
                iVar31 = iVar26;
                if ((short)(sVar5 + 2) < iVar26) {
                  iVar31 = 0;
                }
                sVar3 = *(short *)(iVar22 + 4);
                sVar9 = *(short *)(iVar12 + ((short)(sVar5 + 2) - iVar31) * 2);
                iVar22 = iVar13;
                if (-1 < (int)sVar3 * (int)sVar9) {
                  iVar22 = iVar29;
                }
                iVar31 = iVar26;
                if ((short)(sVar5 + 3) < iVar26) {
                  iVar31 = 0;
                }
                sVar4 = *(short *)(iVar27 + iVar24 + 8);
                sVar5 = *(short *)(iVar12 + ((short)(sVar5 + 3) - iVar31) * 2);
                iVar31 = iVar13;
                if (-1 < (int)sVar4 * (int)sVar5) {
                  iVar31 = iVar29;
                }
                uVar21 = uVar21 + 4;
                iVar19 = ((int)sVar4 * (int)sVar5 + iVar31) / iVar28 +
                         ((int)sVar2 * (int)sVar8 + iVar16) / iVar28 +
                         ((int)sVar6 * (int)sVar7 + iVar14) / iVar28 + iVar19 +
                         ((int)sVar3 * (int)sVar9 + iVar22) / iVar28;
                iVar24 = iVar24 + 8;
              } while ((uVar18 & 0xfffffffc) != uVar21);
            }
            if (uVar15 != 0) {
              iVar28 = (int)(short)(sVar30 + (short)uVar21);
              iVar13 = iVar26;
              if (iVar28 < iVar26) {
                iVar13 = 0;
              }
              iVar29 = *(int *)(param_1 + 0x57c);
              sVar5 = *(short *)(iVar27 + uVar21 * 2);
              sVar6 = *(short *)(iVar12 + (iVar28 - iVar13) * 2);
              if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
                iVar29 = -iVar29;
              }
              iVar19 = iVar19 + ((int)sVar5 * (int)sVar6 + iVar29) / *(int *)(param_1 + 0x578);
              if (uVar15 != 1) {
                iVar28 = (int)(short)(sVar30 + (short)(uVar21 + 1));
                iVar13 = iVar26;
                if (iVar28 < iVar26) {
                  iVar13 = 0;
                }
                iVar29 = *(int *)(param_1 + 0x57c);
                sVar5 = *(short *)(iVar12 + (iVar28 - iVar13) * 2);
                sVar6 = *(short *)(iVar27 + (uVar21 + 1) * 2);
                if (0x7fffffff < (uint)((int)sVar6 * (int)sVar5)) {
                  iVar29 = -iVar29;
                }
                iVar19 = iVar19 + ((int)sVar6 * (int)sVar5 + iVar29) / *(int *)(param_1 + 0x578);
                if (uVar15 != 2) {
                  iVar13 = (int)(short)(sVar30 + (short)(uVar21 + 2));
                  if (iVar13 < iVar26) {
                    iVar26 = 0;
                  }
                  iVar28 = *(int *)(param_1 + 0x57c);
                  sVar30 = *(short *)(iVar27 + (uVar21 + 2) * 2);
                  sVar5 = *(short *)(iVar12 + (iVar13 - iVar26) * 2);
                  if (0x7fffffff < (uint)((int)sVar30 * (int)sVar5)) {
                    iVar28 = -iVar28;
                  }
                  iVar19 = iVar19 + ((int)sVar30 * (int)sVar5 + iVar28) / *(int *)(param_1 + 0x578);
                }
              }
            }
            if (iVar19 < 0x8000) {
              if (iVar19 < -0x7fff) {
                iVar19 = 0x8000;
              }
              uVar20 = (undefined1)((uint)iVar19 >> 8);
            }
            else {
              uVar20 = 0x7f;
              iVar19 = 0xff;
            }
            uVar25 = (undefined1)iVar19;
          }
          if (_DAT_82fdcf00 < 0) goto LAB_68157caa;
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar17;
          bVar1 = _DAT_82fdcf04 < 0x7fff;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
LAB_68157c0a:
            *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar23;
            bVar1 = 0x7ffe < _DAT_82fdcf04;
            _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
            if (bVar1) {
              _DAT_82fdcf04 = 0;
              iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
              if (iVar12 != 0x8000) goto LAB_68157c98;
            }
            *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar20;
            bVar1 = 0x7ffe < _DAT_82fdcf04;
            _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
            if (bVar1) {
              _DAT_82fdcf04 = 0;
              iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
              if (iVar12 != 0x8000) goto LAB_68157c98;
            }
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
            if (iVar12 == 0x8000) goto LAB_68157c0a;
          }
LAB_68157c98:
          _DAT_82fdcf00 = -1;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
LAB_68157caa:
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
      }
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
      goto LAB_6815773e;
    }
  }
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
LAB_6815773e:
  _DAT_82f94884 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c820 = 0;
  _DAT_82fdcf00 = 0xffffffff;
  _DAT_82f94888 = 0;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  return 0xffffffff;
}

