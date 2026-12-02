// FUN_680c2208 @ 0x680c2208 (2214 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c2208(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  int iStack_2f4;
  int iStack_2f0;
  uint uStack_2e4;
  undefined1 auStack_2e0 [24];
  undefined1 uStack_2c8;
  undefined1 uStack_2c7;
  undefined1 uStack_2c6;
  undefined1 uStack_2c5;
  undefined4 uStack_2c0;
  undefined1 auStack_2b8 [23];
  undefined1 uStack_2a1;
  
  fVar17 = (float)param_1[4];
  iVar6 = FUN_680c2c80(param_1,*param_1,param_1[1]);
  fVar1 = fRam680c243c;
  if (iVar6 != 1) {
    return 0xffffff81;
  }
  fVar17 = fRam680c243c / fVar17;
  iVar6 = 0;
  param_1[0x17] = 0xffffffff;
  do {
    iVar7 = FUN_68087888(&DAT_80591800,iVar6);
    if (iVar7 == 0) {
      param_1[0x17] = iVar6;
      param_1[0x18] = 0xffffffff;
      uVar8 = FUN_680a6c50();
      FUN_6809bb88(auStack_2b8,iVar6,0,uVar8);
      FUN_680a4798(auStack_2b8);
      _DAT_82fdcf00 = FUN_680a4720(auStack_2b8,0x601,0);
      param_1[0x18] = _DAT_82fdcf00;
      if (-1 < _DAT_82fdcf00) {
        param_1[0x17] = iVar6;
        _DAT_82fdcf04 = 0x200;
        if (iRam833b8708 == 0) {
          FUN_6809e5d4(0x58);
          iRam833b8708 = FUN_680e4f50();
        }
        FUN_680e2b70();
        if (param_1[0xc] == 0) {
          uVar12 = 0;
          iVar6 = 0;
          iStack_2f0 = 1;
          goto LAB_680c2824;
        }
        bVar11 = false;
        uVar13 = 0;
        uVar12 = 0;
        iVar6 = 0;
        iStack_2f0 = 1;
        iStack_2f4 = 0;
        uStack_2e4 = 0;
        goto LAB_680c2350;
      }
      param_1[0x17] = 0xffffffff;
      break;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xa0);
  iStack_2f0 = -0x7f;
  goto LAB_680c2634;
LAB_680c2350:
  do {
    if (bVar11) {
      bVar11 = true;
    }
    else {
      iVar7 = FUN_6809ec18(&DAT_82f5c760,param_1[2],0xffffffff);
      if (iVar7 != 0) {
        iVar10 = iStack_2f4 * 2 * *(int *)(iVar7 + 0xc) + 0x200;
        iVar7 = FUN_6809eac0(&DAT_82f5c760,iVar7,iVar10);
        if (iVar7 != 0) {
          uVar5 = thunk_EXT_FUN_0001ba9a(iVar7 + (iVar10 - *(int *)(iVar7 + 4)) + 0x20);
          uStack_2c0 = CONCAT22(uStack_2c0._2_2_,uVar5);
          if (param_1[3] != 2) {
LAB_680c23dc:
            uStack_2c0 = CONCAT22(uVar5,(undefined2)uStack_2c0);
            iStack_2f4 = iStack_2f4 + 1;
            bVar11 = false;
            goto LAB_680c240c;
          }
          iVar7 = FUN_6809ec18(&DAT_82f5c760,param_1[2],0xffffffff);
          if (iVar7 != 0) {
            iVar10 = *(int *)(iVar7 + 0xc) * iStack_2f4 * 2;
            if (*(int *)(iVar7 + 0xc) != 1) {
              iVar10 = iVar10 + 2;
            }
            iVar7 = FUN_6809eac0(&DAT_82f5c760,iVar7,iVar10 + 0x200);
            if (iVar7 != 0) {
              uVar5 = thunk_EXT_FUN_0001ba9a
                                (iVar7 + ((iVar10 + 0x200) - *(int *)(iVar7 + 4)) + 0x20);
              goto LAB_680c23dc;
            }
          }
        }
      }
      uStack_2c0 = 0;
      bVar11 = true;
    }
LAB_680c240c:
    func_0x680e4b70(iRam833b8708,&uStack_2c0,1);
    uStack_2e4 = uStack_2e4 + 1;
    fVar16 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
    if ((int)(fVar17 * fVar16) + 0x900U < uStack_2e4) {
      do {
        uVar14 = uVar13;
        FUN_680e2ae0(iRam833b8708,&uStack_2c8,1);
        uVar4 = uStack_2c5;
        uVar3 = uStack_2c6;
        uVar2 = uStack_2c8;
        if (param_1[3] != 2) {
          if (-1 < _DAT_82fdcf00) {
            *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uStack_2c7;
            bVar15 = _DAT_82fdcf04 < 0x7fff;
            _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
            if (bVar15) {
LAB_680c25d0:
              *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar2;
              bVar15 = 0x7ffe < _DAT_82fdcf04;
              _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
              if (bVar15) {
                _DAT_82fdcf04 = 0;
                iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
                if (iVar7 != 0x8000) goto LAB_680c231c;
              }
              uVar9 = 2;
              goto LAB_680c2442;
            }
            _DAT_82fdcf04 = 0;
            iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
            if (iVar7 == 0x8000) goto LAB_680c25d0;
LAB_680c231c:
            _DAT_82fdcf00 = -1;
            thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          }
          bVar15 = 0xfffffffd < uVar12;
          uVar12 = uVar12 + 2;
LAB_680c2330:
          iVar6 = iVar6 + (uint)bVar15;
          iStack_2f0 = -0x7f;
          break;
        }
        if (_DAT_82fdcf00 < 0) {
LAB_680c2628:
          bVar15 = 0xfffffffb < uVar12;
          uVar12 = uVar12 + 4;
          goto LAB_680c2330;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uStack_2c7;
        bVar15 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar15) {
          _DAT_82fdcf04 = 0;
          iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar7 == 0x8000) goto LAB_680c24d2;
LAB_680c260c:
          _DAT_82fdcf00 = -1;
          thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
          goto LAB_680c2628;
        }
LAB_680c24d2:
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar2;
        bVar15 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar15) {
          _DAT_82fdcf04 = 0;
          iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar7 != 0x8000) goto LAB_680c260c;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar4;
        bVar15 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar15) {
          _DAT_82fdcf04 = 0;
          iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar7 != 0x8000) goto LAB_680c260c;
        }
        *(undefined1 *)(_DAT_82fdcf04 + -0x7d0230f8) = uVar3;
        bVar15 = 0x7ffe < _DAT_82fdcf04;
        _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
        if (bVar15) {
          _DAT_82fdcf04 = 0;
          iVar7 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
          if (iVar7 != 0x8000) goto LAB_680c260c;
        }
        uVar9 = 4;
LAB_680c2442:
        uVar13 = uVar14 + 1;
        bVar15 = CARRY4(uVar12,uVar9);
        uVar12 = uVar12 + uVar9;
        iVar6 = iVar6 + (uint)bVar15;
        fVar16 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
      } while ((int)(fVar17 * fVar16) + 0x900U < uStack_2e4);
      uVar13 = uVar14 + 1;
    }
  } while (uVar13 < (uint)param_1[0xc]);
LAB_680c2824:
  iVar10 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
  iVar7 = _DAT_82fdcf04;
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (iVar10 == iVar7) {
    iVar7 = smp_write(param_1,param_1[0x18],param_1[3],uVar12);
    FUN_680a4698(param_1[0x18]);
    if (iVar7 == 0) {
      return 0xffffff85;
    }
    if ((int)(uint)(uVar12 == 0) <= iVar6) {
      uVar8 = FUN_6809be80(*param_2,param_2[1]);
      uVar8 = FUN_68094768(0x82e2cd08,uVar8);
      thunk_EXT_FUN_0000f4a8(auStack_2e0,uVar8);
                    /* "%s-%s" */
      thunk_EXT_FUN_0000e680(auStack_2b8,s__s__s_8023d02c,auStack_2e0,0x8023d017);
      uStack_2a1 = 0;
      FUN_6809ef00(param_1[0x17]);
      iVar6 = FUN_680955e0(param_1[0x17]);
      if (iVar6 != 0) {
        FUN_68095528(0x82e2cd08,param_1[0x17],0x200,uVar12 + 0x200);
        iVar6 = param_1[0x17];
        thunk_EXT_FUN_0000f84a(iVar6 * 0x80 + -0x7d1c3af8,0x40,0xff);
        thunk_EXT_FUN_0000f89e(iVar6 * 0x80 + -0x7d1c3ab8,0x40);
        FUN_680954e8(0x82e2cd08,param_1[0x17],auStack_2b8);
        FUN_68095768(&DAT_80591800,param_1[0x17]);
        prj_set_param(0x82e2cd08,0x6f,param_1[5],param_1[0x17]);
        uVar8 = prj_get_current(0x67,param_1[2]);
        fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x6e,(int)(((float)param_1[4] * fVar17) / fVar1),param_1[0x17]);
        uVar8 = prj_get_current(0x6b,param_1[2]);
        fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x6b,(int)(((float)param_1[4] * fVar17) / fVar1),param_1[0x17]);
        uVar8 = prj_get_current(0x66,param_1[2]);
        fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x66,(int)(((float)param_1[4] * fVar17) / fVar1),param_1[0x17]);
        uVar8 = prj_get_current(0x6c,param_1[2]);
        prj_set_param(0x82e2cd08,0x6c,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x7a,param_1[2]);
        prj_set_param(0x82e2cd08,0x7a,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x69,param_1[2]);
        prj_set_param(0x82e2cd08,0x69,uVar8,0);
        uVar8 = prj_get_current(0x6e,param_1[2]);
        prj_set_param(0x82e2cd08,0x6e,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x6a,param_1[2]);
        prj_set_param(0x82e2cd08,0x6a,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x6b,param_1[2]);
        prj_set_param(0x82e2cd08,0x6b,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x73,param_1[2]);
        prj_set_param(0x82e2cd08,0x73,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x74,param_1[2]);
        prj_set_param(0x82e2cd08,0x74,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x76,param_1[2]);
        prj_set_param(0x82e2cd08,0x76,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x6f,param_1[2]);
        prj_set_param(0x82e2cd08,0x6f,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x77,param_1[2]);
        prj_set_param(0x82e2cd08,0x77,uVar8,param_1[0x17]);
        uVar8 = prj_get_current(0x78,param_1[2]);
        prj_set_param(0x82e2cd08,0x78,uVar8,param_1[0x17]);
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
    }
  }
  else {
    FUN_680a4698(param_1[0x18]);
  }
LAB_680c2634:
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
    _DAT_82f5c768 = -1;
  }
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f5c788 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f5c780 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82f7c820 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f94888 = 0;
  if (-1 < iRam82f9c8c8) {
    FUN_680a4698();
    iRam82f9c8c8 = -1;
    uRam82f9c8c0 = 0xffffffff;
    uRam82f9c8c4 = 0xffffffff;
  }
  uRam82f9c8e0 = 0;
  uRam82fa4900 = 0;
  uRam82f9c8e4 = 0;
  uRam82fa4904 = 0;
  uRam82fa4908 = 0;
  uRam82f9c8e8 = 0;
  uRam82fac920 = 0;
  uRam82fac924 = 0;
  uRam82fac928 = 0;
  uRam82fb4940 = 0;
  uRam82fb4944 = 0;
  uRam82fb4948 = 0;
  if (-1 < iRam82fbc968) {
    FUN_680a4698();
    uRam82fbc960 = 0xffffffff;
    uRam82fbc964 = 0xffffffff;
    iRam82fbc968 = -1;
  }
  uRam82fc49a0 = 0;
  uRam82fbc980 = 0;
  uRam82fcc9c0 = 0;
  uRam82fd49e0 = 0;
  uRam82fbc984 = 0;
  uRam82fbc988 = 0;
  uRam82fc49a4 = 0;
  uRam82fc49a8 = 0;
  uRam82fcc9c4 = 0;
  uRam82fcc9c8 = 0;
  uRam82fd49e4 = 0;
  uRam82fd49e8 = 0;
  if (iStack_2f0 != 1) {
    return 0xffffff8e;
  }
  func_0x67fde0c0();
  return 1;
}

