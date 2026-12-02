// FUN_680e58e0 @ 0x680e58e0 (2274 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680e58e0(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint in_fpscr;
  float fVar14;
  int iStack_230;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined1 auStack_124 [256];
  
  if (*param_1 != '\0') {
    return 0;
  }
  uStack_21c = 0x6e69622e;
  uStack_218 = 0;
  uStack_220 = 0x6d726f6e;
  uStack_224 = 0x5f2f3a42;
  FUN_680a4798(&uStack_224);
  iVar1 = FUN_6809f8f0(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_680862f0(param_2), iVar1 != 0)) {
    return -0x76;
  }
  uVar2 = FUN_680a6c50();
  FUN_6809bb88(auStack_124,param_2,0,uVar2);
  uVar2 = prj_get_current(0x65,param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  iVar1 = FUN_680a4720(auStack_124,0);
  if (iVar1 < 0) {
    return -0x76;
  }
  iVar3 = FUN_680a4720(&uStack_224,0x601,0);
  if (iVar3 < 0) {
    FUN_680a4698(iVar1);
    return -0x7f;
  }
  iVar4 = prj_get_current(0x66,param_2);
  if (*(int *)(param_1 + 4) < 2) {
    if (0 < iVar4) {
      uVar12 = 0x7fff;
      uVar11 = 0x8000;
      iVar9 = 0;
      iVar10 = 0;
      iStack_230 = 0;
      do {
        iVar5 = FUN_6809ec18(&DAT_82f5c760,param_2,0xffffffff);
        if (iVar5 == 0) {
LAB_680e5f38:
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
LAB_680e600c:
          _DAT_82f94880 = 0;
          _DAT_82f8c860 = 0;
          _DAT_82f84848 = 0;
          _DAT_82f84844 = 0;
          _DAT_82f84840 = 0;
          _DAT_82f7c828 = 0;
          _DAT_82f7c824 = 0;
          _DAT_82f7c820 = 0;
          _DAT_82f94884 = 0;
          _DAT_82f94888 = 0;
          _DAT_82f8c864 = 0;
          _DAT_82f8c868 = 0;
          FUN_680a4698(iVar3);
          FUN_680a4698(iVar1);
          return -0x7e;
        }
        iVar8 = iVar9 * *(int *)(iVar5 + 0xc) + 0x200;
        iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar8);
        if (iVar5 == 0) goto LAB_680e5f38;
        uVar6 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar8 - *(int *)(iVar5 + 4)) + 0x20);
        if ((int)(short)uVar11 < (int)uVar6) {
          uVar11 = uVar6;
        }
        if ((int)uVar6 < (int)(short)uVar12) {
          uVar12 = uVar6;
        }
        iVar5 = iVar10 / (iVar4 / 0x19);
        if ((iStack_230 < iVar5) &&
           (FUN_680962d8(&DAT_82e46610,1), iStack_230 = iVar5, *param_1 != '\0')) {
          _DAT_82fdcf00 = 0xffffffff;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          FUN_680a4698(iVar3);
          FUN_680a4798(&uStack_224);
          FUN_680a4698(iVar1);
          if (-1 < _DAT_82f5c768) {
            FUN_680a4698();
            _DAT_82f5c760 = 0xffffffff;
            _DAT_82f5c764 = 0xffffffff;
            _DAT_82f5c768 = -1;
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
            return 0;
          }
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
          return 0;
        }
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 2;
      } while (iVar4 != iVar10);
      goto LAB_680e5c8c;
    }
  }
  else if (0 < iVar4) {
    uVar12 = 0x7fff;
    uVar11 = 0x8000;
    iVar10 = 0;
    iVar9 = 0;
    iStack_230 = 0;
    do {
      iVar5 = FUN_6809ec18(&DAT_82f5c760,param_2,0xffffffff);
      if (iVar5 == 0) {
LAB_680e5e88:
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
        goto LAB_680e600c;
      }
      iVar8 = iVar10 * *(int *)(iVar5 + 0xc) + 0x200;
      iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar8);
      if (iVar5 == 0) goto LAB_680e5e88;
      uVar7 = thunk_EXT_FUN_0001ba9a(iVar5 + (iVar8 - *(int *)(iVar5 + 4)) + 0x20);
      uVar6 = uVar11;
      if ((int)(short)uVar11 < (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar13 = uVar12;
      if ((int)uVar7 < (int)(short)uVar12) {
        uVar13 = uVar7;
      }
      iVar5 = FUN_6809ec18(&DAT_82f5c760,param_2,0xffffffff);
      if (iVar5 == 0) goto LAB_680e5e88;
      iVar8 = iVar10 * *(int *)(iVar5 + 0xc);
      if (*(int *)(iVar5 + 0xc) != 1) {
        iVar8 = iVar8 + 2;
      }
      iVar5 = FUN_6809eac0(&DAT_82f5c760,iVar5,iVar8 + 0x200);
      if (iVar5 == 0) goto LAB_680e5e88;
      uVar7 = thunk_EXT_FUN_0001ba9a(iVar5 + ((iVar8 + 0x200) - *(int *)(iVar5 + 4)) + 0x20);
      uVar11 = (int)(short)uVar6;
      if ((int)(short)uVar6 < (int)uVar7) {
        uVar11 = uVar7;
      }
      uVar12 = (int)(short)uVar13;
      if ((int)uVar7 < (int)(short)uVar13) {
        uVar12 = uVar7;
      }
      iVar5 = iVar9 / (iVar4 / 0x19);
      if ((iStack_230 < iVar5) &&
         (FUN_680962d8(&DAT_82e46610,1), iStack_230 = iVar5, *param_1 != '\0')) {
        _DAT_82fdcf00 = 0xffffffff;
        thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
        FUN_680a4698(iVar3);
        FUN_680a4798(&uStack_224);
        FUN_680a4698(iVar1);
        if (-1 < _DAT_82f5c768) {
          FUN_680a4698();
          _DAT_82f5c760 = 0xffffffff;
          _DAT_82f5c764 = 0xffffffff;
          _DAT_82f5c768 = -1;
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
          return 0;
        }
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
        return 0;
      }
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 2;
    } while (iVar4 != iVar9);
    goto LAB_680e5c8c;
  }
  uVar11 = 0x8000;
  uVar12 = 0x7fff;
LAB_680e5c8c:
  if (0x7fffffff < (uint)((int)(short)uVar12 + (int)(short)uVar11)) {
    uVar11 = -uVar12;
  }
                    /* "Normalize at rate %d" */
  fVar14 = (float)VectorSignedToFloat((int)(short)uVar11,(byte)(in_fpscr >> 0x16) & 3);
  iVar9 = (int)(fRam680e5f34 / fVar14);
  if ((uVar11 & 0xffff) == 0) {
    iVar9 = 100;
  }
  *(int *)(param_1 + 8) = iVar9;
  thunk_EXT_FUN_0000e668(s_Normalize_at_rate__d_680e61d4);
  if (*(int *)(param_1 + 8) == 100) {
    _DAT_82fdcf00 = 0xffffffff;
    thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
    FUN_680a4698(iVar3);
    FUN_680a4798(&uStack_224);
    FUN_680a4698(iVar1);
    if (-1 < _DAT_82f5c768) {
      FUN_680a4698();
      _DAT_82f5c760 = 0xffffffff;
      _DAT_82f5c764 = 0xffffffff;
      _DAT_82f5c768 = -1;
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
  }
  else {
    thunk_EXT_FUN_0000f89e(0x82fdcf08,0x8000);
    _DAT_82fdcf04 = 0x200;
    _DAT_82fdcf00 = iVar3;
    iVar9 = FUN_680e5578(param_1,param_2);
    if (*param_1 == '\0') {
      FUN_680a4698(iVar1);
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
      if (-1 < iVar9) {
        FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
        _DAT_82fdcf00 = 0xffffffff;
        thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
        smp_write(param_1,iVar3,*(int *)(param_1 + 4),*(int *)(param_1 + 4) * iVar4 * 2);
        FUN_680a4698(iVar3);
        FUN_680962d8(&DAT_82e46610,10);
        FUN_680963a0(&DAT_80591800,param_2);
        iVar1 = FUN_680a4798(auStack_124);
        if ((-1 < iVar1) && (iVar1 = thunk_FUN_67fd5b90(&uStack_224,auStack_124), iVar1 != -1)) {
          FUN_68095768(&DAT_80591800,param_2);
          uVar2 = prm_get(&DAT_82e009d0,0x89,0xffffffff);
          prm_set(&DAT_82e009d0,0x89,uVar2,0xffffffff);
          return 0;
        }
        return -0x80;
      }
      _DAT_82fdcf00 = 0xffffffff;
      thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
      FUN_680a4698(iVar3);
      FUN_680a4798(&uStack_224);
      return (int)(char)iVar9;
    }
    _DAT_82fdcf00 = 0xffffffff;
    thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
    FUN_680a4698(iVar3);
    FUN_680a4798(&uStack_224);
    FUN_680a4698(iVar1);
    if (-1 < _DAT_82f5c768) {
      FUN_680a4698();
      _DAT_82f5c760 = 0xffffffff;
      _DAT_82f5c764 = 0xffffffff;
      _DAT_82f5c768 = -1;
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
  return 0;
}

