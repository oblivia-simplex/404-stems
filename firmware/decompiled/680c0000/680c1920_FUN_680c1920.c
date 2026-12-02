// FUN_680c1920 @ 0x680c1920 (2252 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c1920(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_2f0;
  int iStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  uint uStack_2dc;
  uint uStack_2d8;
  int iStack_2d4;
  undefined1 auStack_2d0 [24];
  undefined1 auStack_2b8 [23];
  undefined1 uStack_2a1;
  
  uVar13 = param_1[7];
  iVar8 = param_1[0xe];
  iVar2 = FUN_680c2c80(param_1,*param_1,param_1[1]);
  if (iVar2 != 1) {
    return 0xffffff8e;
  }
  iVar8 = iVar8 / 2;
  iVar2 = 0;
  param_1[0x17] = 0xffffffff;
  do {
    iVar3 = FUN_68087888(&DAT_80591800,iVar2);
    if (iVar3 == 0) {
      param_1[0x17] = iVar2;
      param_1[0x18] = 0xffffffff;
      uVar5 = FUN_680a6c50();
      FUN_6809bb88(auStack_2b8,iVar2,0,uVar5);
      FUN_680a4798(auStack_2b8);
      _DAT_82fdcf00 = FUN_680a4720(auStack_2b8,0x601,0);
      param_1[0x18] = _DAT_82fdcf00;
      if (_DAT_82fdcf00 < 0) {
        param_1[0x17] = 0xffffffff;
        iVar8 = -0x7f;
        goto LAB_680c203e;
      }
      param_1[0x17] = iVar2;
      _DAT_82fdcf04 = 0x200;
      FUN_680962d8(&DAT_82e46610,0);
      fVar1 = fRam680c1cc8;
      iVar2 = param_1[0xc];
      if (0 < iVar2) {
        iVar3 = 0;
        iVar12 = 0;
        uStack_2dc = 0;
        iStack_2e0 = 0;
        iStack_2f0 = 0;
        iStack_2d4 = 0;
        iStack_2e8 = 0;
        iStack_2e4 = 0;
        bVar15 = false;
        uStack_2d8 = uVar13;
        goto LAB_680c1a4a;
      }
      iVar8 = 1;
      uStack_2dc = 0;
      iStack_2e0 = 0;
      goto LAB_680c1e24;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa0);
  iVar8 = -0x7f;
  goto LAB_680c203e;
LAB_680c1a4a:
  do {
    FUN_680a4618(&DAT_82e46610,iStack_2e0,iVar3 / iVar2,iVar3 / iVar2 >> 0x1f);
    if (iVar12 == (param_1[10] + (int)param_1[8] / 2) - param_1[7]) {
      uVar13 = 0;
      iVar8 = (int)param_1[0xe] / 2;
      iStack_2e8 = iVar8 - param_1[7];
    }
    if (iStack_2d4 < (int)param_1[0xb]) {
      iVar2 = FUN_6809ec18(&DAT_82f5c760,param_1[2],0xffffffff);
      if (iVar2 == 0) {
LAB_680c1af0:
        bVar15 = true;
        uVar5 = 0;
      }
      else {
        iVar10 = iStack_2e4 * *(int *)(iVar2 + 0xc) * 2 + 0x200;
        iVar2 = FUN_6809eac0(&DAT_82f5c760,iVar2,iVar10);
        if (iVar2 == 0) goto LAB_680c1af0;
        uVar5 = thunk_EXT_FUN_0001ba9a(iVar2 + (iVar10 - *(int *)(iVar2 + 4)) + 0x20);
      }
      iStack_2e4 = iStack_2e4 + 1;
      if (iVar8 < (int)param_1[0xb]) goto LAB_680c1b14;
LAB_680c1ae8:
      bVar15 = true;
LAB_680c1b68:
      uVar4 = 0;
      iVar2 = param_1[0xd];
      uVar6 = iVar2 - 1;
      if (uStack_2d8 == uVar6) goto LAB_680c1b78;
LAB_680c1bce:
      uStack_2d8 = uStack_2d8 + 1;
      iStack_2d4 = iStack_2d4 + 1;
      if (uVar13 == uVar6) goto LAB_680c1bdc;
LAB_680c1ba2:
      uVar13 = uVar13 + 1;
      iVar7 = param_1[7];
    }
    else {
      bVar15 = true;
      uVar5 = 0;
      if ((int)param_1[0xb] <= iVar8) goto LAB_680c1ae8;
LAB_680c1b14:
      if (iVar12 <= (param_1[10] + (int)param_1[8] / 2) - param_1[7]) goto LAB_680c1b68;
      iVar2 = FUN_6809ec18(0x82f9c8c0,param_1[2],0xffffffff);
      if (iVar2 == 0) {
LAB_680c1bac:
        bVar15 = true;
        uVar4 = 0;
      }
      else {
        iVar10 = iStack_2e8 * *(int *)(iVar2 + 0xc) * 2 + 0x200;
        iVar2 = FUN_6809eac0(0x82f9c8c0,iVar2,iVar10);
        if (iVar2 == 0) goto LAB_680c1bac;
        uVar4 = thunk_EXT_FUN_0001ba9a(iVar2 + (iVar10 - *(int *)(iVar2 + 4)) + 0x20);
      }
      iStack_2e8 = iStack_2e8 + 1;
      iVar2 = param_1[0xd];
      uVar6 = iVar2 - 1;
      if (uStack_2d8 != uVar6) goto LAB_680c1bce;
LAB_680c1b78:
      iStack_2f0 = iStack_2f0 + 1;
      iStack_2e4 = param_1[0xe] * iStack_2f0 - param_1[7];
      iStack_2d4 = ((param_1[0xe] + iStack_2d4) - (param_1[7] + iVar2)) + 1;
      uStack_2d8 = 0;
      if (uVar13 != uVar6) goto LAB_680c1ba2;
LAB_680c1bdc:
      iVar10 = param_1[0xe];
      iVar7 = param_1[7];
      uVar13 = 0;
      iStack_2e8 = (iVar10 * iStack_2f0 + iVar10 / 2) - iVar7;
      iVar8 = (iVar10 + iVar8) - (iVar2 + iVar7);
    }
    iVar8 = iVar8 + 1;
    uVar6 = param_1[8];
    uVar9 = uVar6 >> 1;
    fVar16 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
    iVar10 = param_1[10];
    if (iVar12 < (int)uVar6 / 2 - iVar7) {
      fVar17 = (float)VectorUnsignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      fVar17 = (float)VectorUnsignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorUnsignedToFloat(uStack_2d8,(byte)(in_fpscr >> 0x16) & 3);
      if (uStack_2d8 < uVar9) {
        fVar18 = fVar16 - fVar18;
LAB_680c1c70:
        fVar19 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (1.0 - (fVar18 * fVar18) / (fVar16 * fVar16)) * fVar19;
      }
      else if (uStack_2d8 < iVar10 + uVar9) {
        fVar18 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        if (uStack_2d8 < iVar10 + uVar6) {
          fVar18 = (fVar18 - fVar17) - fVar16;
          goto LAB_680c1c70;
        }
        fVar18 = fVar1;
        if (uVar6 + iVar10 * 2 <= uStack_2d8) {
          uVar5 = 0xffff;
          goto LAB_680c1c94;
        }
      }
      uVar5 = SignedSaturate((int)fVar18,0xf);
      SignedDoesSaturate((int)fVar18,0xf);
    }
LAB_680c1c94:
    sVar11 = (short)uVar5;
    fVar18 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
    if (uVar13 < uVar9) {
      fVar17 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (1.0 - ((fVar16 - fVar18) * (fVar16 - fVar18)) / (fVar16 * fVar16)) * fVar17;
LAB_680c1d0a:
      iVar10 = SignedSaturate((int)fVar17,0xf);
      SignedDoesSaturate((int)fVar17,0xf);
    }
    else {
      if (uVar13 < iVar10 + uVar9) {
        fVar17 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        goto LAB_680c1d0a;
      }
      if (uVar13 < iVar10 + uVar6) {
        fVar18 = (fVar18 - fVar17) - fVar16;
        fVar17 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (1.0 - (fVar18 * fVar18) / (fVar16 * fVar16)) * fVar17;
        goto LAB_680c1d0a;
      }
      fVar17 = fVar1;
      if (uVar13 < uVar6 + iVar10 * 2) goto LAB_680c1d0a;
      iVar10 = -1;
    }
    if ((bVar15) && (iVar10 = 0, param_1[0xe] != iVar2)) {
      sVar11 = 0;
    }
    if (_DAT_82fdcf00 < 0) {
LAB_680c1e06:
      bVar15 = 0xfffffffd < uStack_2dc;
      uStack_2dc = uStack_2dc + 2;
      iVar8 = -0x7f;
      iStack_2e0 = iStack_2e0 + (uint)bVar15;
      goto LAB_680c1e24;
    }
    uVar5 = SignedSaturate(sVar11 + iVar10,0xf);
    SignedDoesSaturate(sVar11 + iVar10,0xf);
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)((uint)uVar5 >> 8);
    bVar14 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar14) {
      _DAT_82fdcf04 = 0;
      iVar2 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar2 == 0x8000) goto LAB_680c1d72;
LAB_680c1df4:
      _DAT_82fdcf00 = -1;
      thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
      goto LAB_680c1e06;
    }
LAB_680c1d72:
    *(char *)(_DAT_82fdcf04 + -0x7d0230f8) = (char)uVar5;
    bVar14 = 0x7ffe < _DAT_82fdcf04;
    _DAT_82fdcf04 = _DAT_82fdcf04 + 1;
    if (bVar14) {
      _DAT_82fdcf04 = 0;
      iVar2 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,0x8000);
      if (iVar2 != 0x8000) goto LAB_680c1df4;
    }
    iVar12 = iVar12 + 1;
    bVar14 = 0xfffffffd < uStack_2dc;
    uStack_2dc = uStack_2dc + 2;
    iVar2 = param_1[0xc];
    iStack_2e0 = iStack_2e0 + (uint)bVar14;
    iVar3 = iVar3 + 100;
  } while (iVar12 < iVar2);
  iVar8 = 1;
LAB_680c1e24:
  iVar3 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
  iVar2 = _DAT_82fdcf04;
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (iVar3 == iVar2) {
    iVar2 = smp_write(param_1,param_1[0x18],param_1[3],uStack_2dc * 2 * param_1[3]);
    FUN_680a4698(param_1[0x18]);
    if (iVar2 == 0) {
      return 0xffffff85;
    }
    if ((int)(uint)(uStack_2dc == 0) <= iStack_2e0) {
      uVar5 = FUN_6809be80(*param_2,param_2[1]);
      uVar5 = FUN_68094768(0x82e2cd08,uVar5);
      thunk_EXT_FUN_0000f4a8(auStack_2d0,uVar5);
                    /* "%s-%s" */
      thunk_EXT_FUN_0000e680(auStack_2b8,s__s__s_8023d02c,auStack_2d0,0x8023d017);
      uStack_2a1 = 0;
      FUN_6809ef00(param_1[0x17]);
      iVar2 = FUN_680955e0(param_1[0x17]);
      if (iVar2 != 0) {
        FUN_68095528(0x82e2cd08,param_1[0x17],0x200,uStack_2dc * 2 * param_1[3] + 0x200);
        iVar2 = param_1[0x17];
        thunk_EXT_FUN_0000f84a(iVar2 * 0x80 + -0x7d1c3af8,0x40,0xff);
        thunk_EXT_FUN_0000f89e(iVar2 * 0x80 + -0x7d1c3ab8,0x40);
        FUN_680954e8(0x82e2cd08,param_1[0x17],auStack_2b8);
        FUN_68095768(&DAT_80591800,param_1[0x17]);
        prj_set_param(0x82e2cd08,0x6f,param_1[5],param_1[0x17]);
        uVar5 = prj_get_current(0x67,param_1[2]);
        fVar1 = fRam680c2204;
        fVar16 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x6e,(int)(((float)param_1[4] * fVar16) / fRam680c2204),
                      param_1[0x17]);
        uVar5 = prj_get_current(0x6b,param_1[2]);
        fVar16 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x6b,(int)(((float)param_1[4] * fVar16) / fVar1),param_1[0x17]);
        uVar5 = prj_get_current(0x66,param_1[2]);
        fVar16 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        prj_set_param(0x82e2cd08,0x66,(int)(((float)param_1[4] * fVar16) / fVar1),param_1[0x17]);
        uVar5 = prj_get_current(0x6c,param_1[2]);
        prj_set_param(0x82e2cd08,0x6c,uVar5,param_1[0x17]);
        uVar5 = prj_get_current(0x7a,param_1[2]);
        prj_set_param(0x82e2cd08,0x7a,uVar5,param_1[0x17]);
        uVar5 = prj_get_current(0x69,param_1[2]);
        prj_set_param(0x82e2cd08,0x69,uVar5,param_1[0x17]);
        uVar5 = prj_get_current(0x6e,param_1[2]);
        prj_set_param(0x82e2cd08,0x6e,uVar5,param_1[0x17]);
        uVar5 = prj_get_current(0x6a,param_1[2]);
        prj_set_param(0x82e2cd08,0x6a,uVar5,param_1[0x17]);
        uVar5 = prj_get_current(0x6b,param_1[2]);
        prj_set_param(0x82e2cd08,0x6b,uVar5,param_1[0x17]);
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
    }
  }
  else {
    FUN_680a4698(param_1[0x18]);
  }
LAB_680c203e:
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
  _DAT_82f5c780 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f6c7c0 = 0;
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
  uRam82fcc9c0 = 0;
  uRam82fbc980 = 0;
  uRam82fd49e0 = 0;
  uRam82fd49e4 = 0;
  uRam82fbc984 = 0;
  uRam82fd49e8 = 0;
  uRam82fbc988 = 0;
  uRam82fc49a4 = 0;
  uRam82fc49a8 = 0;
  uRam82fcc9c4 = 0;
  uRam82fcc9c8 = 0;
  uVar5 = 0;
  if (iVar8 != 1) {
    uVar5 = 0xffffff8e;
  }
  return uVar5;
}

