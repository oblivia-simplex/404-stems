// FUN_68157fb0 @ 0x68157fb0 (2288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68157fb0(int param_1,undefined4 param_2,int param_3)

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
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 uVar27;
  int iVar28;
  int local_28;
  
  iVar12 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
  if (iVar12 != 0) {
    iVar25 = param_3 * 2 * *(int *)(iVar12 + 0xc) + 0x200;
    iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar25);
    if (iVar12 != 0) {
      uVar10 = thunk_EXT_FUN_0001ba9a(iVar12 + (iVar25 - *(int *)(iVar12 + 4)) + 0x20);
      iVar12 = *(int *)(param_1 + 0x24c);
      *(undefined2 *)(param_1 + 0x244) = uVar10;
      iVar26 = 0;
      *(undefined2 *)(iVar12 + *(short *)(param_1 + 0x250) * 2) = uVar10;
      iVar25 = (int)*(short *)(param_1 + 0x248);
      sVar11 = *(short *)(param_1 + 0x250) + 1;
      uVar18 = (uint)*(ushort *)(param_1 + 0x230);
      if (iVar25 <= sVar11) {
        sVar11 = 0;
      }
      *(short *)(param_1 + 0x250) = sVar11;
      if ((short)*(ushort *)(param_1 + 0x230) < 1) {
        uVar27 = 0;
      }
      else {
        if (uVar18 < 2) {
          uVar18 = 1;
        }
        iVar28 = *(int *)(param_1 + 0x238);
        uVar14 = uVar18 & 3;
        if (uVar18 - 1 < 3) {
          uVar21 = 0;
          iVar26 = 0;
        }
        else {
          iVar19 = *(int *)(param_1 + 0x254);
          iVar24 = *(int *)(param_1 + 600);
          iVar20 = -iVar24;
          uVar21 = 0;
          iVar15 = -2;
          iVar26 = 0;
          do {
            sVar5 = sVar11 + (short)uVar21;
            iVar13 = iVar25;
            if (sVar5 < iVar25) {
              iVar13 = 0;
            }
            sVar7 = *(short *)(iVar12 + (sVar5 - iVar13) * 2);
            sVar6 = *(short *)(iVar28 + iVar15 + 2);
            iVar13 = iVar20;
            if (-1 < (int)sVar7 * (int)sVar6) {
              iVar13 = iVar24;
            }
            iVar16 = iVar25;
            if ((short)(sVar5 + 1) < iVar25) {
              iVar16 = 0;
            }
            iVar17 = iVar28 + uVar21 * 2;
            sVar8 = *(short *)(iVar12 + ((short)(sVar5 + 1) - iVar16) * 2);
            sVar2 = *(short *)(iVar17 + 2);
            iVar16 = iVar20;
            if (-1 < (int)sVar8 * (int)sVar2) {
              iVar16 = iVar24;
            }
            iVar22 = iVar25;
            if ((short)(sVar5 + 2) < iVar25) {
              iVar22 = 0;
            }
            sVar3 = *(short *)(iVar17 + 4);
            sVar9 = *(short *)(iVar12 + ((short)(sVar5 + 2) - iVar22) * 2);
            iVar17 = iVar20;
            if (-1 < (int)sVar3 * (int)sVar9) {
              iVar17 = iVar24;
            }
            iVar22 = iVar25;
            if ((short)(sVar5 + 3) < iVar25) {
              iVar22 = 0;
            }
            sVar4 = *(short *)(iVar28 + iVar15 + 8);
            sVar5 = *(short *)(iVar12 + ((short)(sVar5 + 3) - iVar22) * 2);
            iVar22 = iVar20;
            if (-1 < (int)sVar4 * (int)sVar5) {
              iVar22 = iVar24;
            }
            uVar21 = uVar21 + 4;
            iVar26 = ((int)sVar4 * (int)sVar5 + iVar22) / iVar19 +
                     ((int)sVar2 * (int)sVar8 + iVar16) / iVar19 +
                     iVar26 + ((int)sVar6 * (int)sVar7 + iVar13) / iVar19 +
                     ((int)sVar3 * (int)sVar9 + iVar17) / iVar19;
            iVar15 = iVar15 + 8;
          } while ((uVar18 & 0xfffffffc) != uVar21);
        }
        if (uVar14 != 0) {
          iVar19 = (int)(short)(sVar11 + (short)uVar21);
          iVar20 = iVar25;
          if (iVar19 < iVar25) {
            iVar20 = 0;
          }
          iVar24 = *(int *)(param_1 + 600);
          sVar5 = *(short *)(iVar28 + uVar21 * 2);
          sVar6 = *(short *)(iVar12 + (iVar19 - iVar20) * 2);
          if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
            iVar24 = -iVar24;
          }
          iVar26 = iVar26 + ((int)sVar5 * (int)sVar6 + iVar24) / *(int *)(param_1 + 0x254);
          if (uVar14 != 1) {
            iVar19 = (int)(short)(sVar11 + (short)(uVar21 + 1));
            iVar20 = iVar25;
            if (iVar19 < iVar25) {
              iVar20 = 0;
            }
            sVar5 = *(short *)(iVar28 + (uVar21 + 1) * 2);
            iVar24 = *(int *)(param_1 + 600);
            sVar6 = *(short *)(iVar12 + (iVar19 - iVar20) * 2);
            if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
              iVar24 = -iVar24;
            }
            iVar26 = iVar26 + ((int)sVar5 * (int)sVar6 + iVar24) / *(int *)(param_1 + 0x254);
            if (uVar14 != 2) {
              iVar20 = (int)(short)(sVar11 + (short)(uVar21 + 2));
              if (iVar20 < iVar25) {
                iVar25 = 0;
              }
              sVar11 = *(short *)(iVar28 + (uVar21 + 2) * 2);
              iVar28 = *(int *)(param_1 + 600);
              sVar5 = *(short *)(iVar12 + (iVar20 - iVar25) * 2);
              if (0x7fffffff < (uint)((int)sVar11 * (int)sVar5)) {
                iVar28 = -iVar28;
              }
              iVar26 = iVar26 + ((int)sVar11 * (int)sVar5 + iVar28) / *(int *)(param_1 + 0x254);
            }
          }
        }
        if (iVar26 < 0x8000) {
          if (iVar26 < -0x7fff) {
            iVar26 = -0x8000;
          }
          uVar27 = (undefined1)((uint)iVar26 >> 8);
        }
        else {
          uVar27 = 0x7f;
          iVar26 = 0xff;
        }
      }
      iVar12 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 0xc),0xffffffff);
      if (iVar12 != 0) {
        iVar25 = param_3 * 2 * *(int *)(iVar12 + 0xc);
        if (*(int *)(iVar12 + 0xc) != 1) {
          iVar25 = iVar25 + 2;
        }
        iVar12 = FUN_6809eac0(&DAT_82f5c760,iVar12,iVar25 + 0x200);
        if (iVar12 != 0) {
          uVar10 = thunk_EXT_FUN_0001ba9a(iVar12 + ((iVar25 + 0x200) - *(int *)(iVar12 + 4)) + 0x20)
          ;
          iVar12 = *(int *)(param_1 + 0x378);
          *(undefined2 *)(param_1 + 0x370) = uVar10;
          local_28 = 0;
          *(undefined2 *)(iVar12 + *(short *)(param_1 + 0x37c) * 2) = uVar10;
          iVar25 = (int)*(short *)(param_1 + 0x374);
          sVar11 = *(short *)(param_1 + 0x37c) + 1;
          uVar18 = (uint)*(ushort *)(param_1 + 0x35c);
          if (iVar25 <= sVar11) {
            sVar11 = 0;
          }
          *(short *)(param_1 + 0x37c) = sVar11;
          if ((short)*(ushort *)(param_1 + 0x35c) < 1) {
            uVar23 = 0;
          }
          else {
            if (uVar18 < 2) {
              uVar18 = 1;
            }
            iVar28 = *(int *)(param_1 + 0x364);
            uVar14 = uVar18 & 3;
            if (uVar18 - 1 < 3) {
              uVar21 = 0;
              local_28 = 0;
            }
            else {
              iVar19 = *(int *)(param_1 + 0x380);
              iVar24 = *(int *)(param_1 + 900);
              uVar21 = 0;
              iVar15 = -2;
              iVar20 = -iVar24;
              local_28 = 0;
              do {
                sVar5 = sVar11 + (short)uVar21;
                iVar13 = iVar25;
                if (sVar5 < iVar25) {
                  iVar13 = 0;
                }
                sVar7 = *(short *)(iVar12 + (sVar5 - iVar13) * 2);
                sVar6 = *(short *)(iVar28 + iVar15 + 2);
                iVar13 = iVar20;
                if (-1 < (int)sVar7 * (int)sVar6) {
                  iVar13 = iVar24;
                }
                iVar16 = iVar25;
                if ((short)(sVar5 + 1) < iVar25) {
                  iVar16 = 0;
                }
                iVar17 = iVar28 + uVar21 * 2;
                uVar21 = uVar21 + 4;
                sVar8 = *(short *)(iVar12 + ((short)(sVar5 + 1) - iVar16) * 2);
                sVar2 = *(short *)(iVar17 + 2);
                iVar16 = iVar20;
                if (-1 < (int)sVar8 * (int)sVar2) {
                  iVar16 = iVar24;
                }
                iVar22 = iVar25;
                if ((short)(sVar5 + 2) < iVar25) {
                  iVar22 = 0;
                }
                sVar3 = *(short *)(iVar17 + 4);
                sVar9 = *(short *)(iVar12 + ((short)(sVar5 + 2) - iVar22) * 2);
                iVar17 = iVar20;
                if (-1 < (int)sVar3 * (int)sVar9) {
                  iVar17 = iVar24;
                }
                iVar22 = iVar25;
                if ((short)(sVar5 + 3) < iVar25) {
                  iVar22 = 0;
                }
                sVar4 = *(short *)(iVar28 + iVar15 + 8);
                sVar5 = *(short *)(iVar12 + ((short)(sVar5 + 3) - iVar22) * 2);
                iVar22 = iVar20;
                if (-1 < (int)sVar4 * (int)sVar5) {
                  iVar22 = iVar24;
                }
                iVar15 = iVar15 + 8;
                local_28 = ((int)sVar2 * (int)sVar8 + iVar16) / iVar19 +
                           local_28 + ((int)sVar6 * (int)sVar7 + iVar13) / iVar19 +
                           ((int)sVar3 * (int)sVar9 + iVar17) / iVar19 +
                           ((int)sVar4 * (int)sVar5 + iVar22) / iVar19;
              } while ((uVar18 & 0xfffffffc) != uVar21);
            }
            if (uVar14 != 0) {
              iVar19 = (int)(short)(sVar11 + (short)uVar21);
              iVar20 = iVar25;
              if (iVar19 < iVar25) {
                iVar20 = 0;
              }
              iVar24 = *(int *)(param_1 + 900);
              sVar5 = *(short *)(iVar28 + uVar21 * 2);
              sVar6 = *(short *)(iVar12 + (iVar19 - iVar20) * 2);
              if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
                iVar24 = -iVar24;
              }
              local_28 = local_28 + ((int)sVar5 * (int)sVar6 + iVar24) / *(int *)(param_1 + 0x380);
              if (uVar14 != 1) {
                iVar19 = (int)(short)(sVar11 + (short)(uVar21 + 1));
                iVar20 = iVar25;
                if (iVar19 < iVar25) {
                  iVar20 = 0;
                }
                sVar5 = *(short *)(iVar28 + (uVar21 + 1) * 2);
                iVar24 = *(int *)(param_1 + 900);
                sVar6 = *(short *)(iVar12 + (iVar19 - iVar20) * 2);
                if (0x7fffffff < (uint)((int)sVar5 * (int)sVar6)) {
                  iVar24 = -iVar24;
                }
                local_28 = local_28 + ((int)sVar5 * (int)sVar6 + iVar24) / *(int *)(param_1 + 0x380)
                ;
                if (uVar14 != 2) {
                  iVar20 = (int)(short)(sVar11 + (short)(uVar21 + 2));
                  if (iVar20 < iVar25) {
                    iVar25 = 0;
                  }
                  sVar11 = *(short *)(iVar28 + (uVar21 + 2) * 2);
                  iVar28 = *(int *)(param_1 + 900);
                  sVar5 = *(short *)(iVar12 + (iVar20 - iVar25) * 2);
                  if (0x7fffffff < (uint)((int)sVar11 * (int)sVar5)) {
                    iVar28 = -iVar28;
                  }
                  local_28 = local_28 +
                             ((int)sVar11 * (int)sVar5 + iVar28) / *(int *)(param_1 + 0x380);
                }
              }
            }
            if (local_28 < 0x8000) {
              if (local_28 < -0x7fff) {
                local_28 = 0x8000;
              }
              uVar23 = (undefined1)((uint)local_28 >> 8);
            }
            else {
              uVar23 = 0x7f;
              local_28 = 0xff;
            }
          }
          if (_DAT_82fdcf00 < 0) goto LAB_681587b2;
          *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar27;
          bVar1 = _DAT_82fdcf04 < 0x7fff;
          _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
          if (bVar1) {
LAB_68158712:
            *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)iVar26;
            bVar1 = 0x7ffe < _DAT_82fdcf04;
            _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
            if (bVar1) {
              _DAT_82fdcf04 = 0;
              iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
              if (iVar12 != 0x8000) goto LAB_681587a0;
            }
            *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar23;
            bVar1 = 0x7ffe < _DAT_82fdcf04;
            _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
            if (bVar1) {
              _DAT_82fdcf04 = 0;
              iVar12 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
              if (iVar12 != 0x8000) goto LAB_681587a0;
            }
            *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)local_28;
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
            if (iVar12 == 0x8000) goto LAB_68158712;
          }
LAB_681587a0:
          _DAT_82fdcf00 = -1;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
LAB_681587b2:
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
          _DAT_82fdcf00 = 0xffffffff;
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
      goto LAB_6815849a;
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
LAB_6815849a:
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

