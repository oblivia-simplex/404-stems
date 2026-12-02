// FUN_680afdc8 @ 0x680afdc8 (2870 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680afdc8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  float fVar18;
  int iVar19;
  float fVar20;
  float extraout_s4;
  float extraout_s4_00;
  float fVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined1 auStack_68 [56];
  
  iVar7 = *(int *)(param_1 + 0x1a8);
  uVar13 = 0;
  do {
    if (*(char *)(param_1 + 0x3c + iVar7 * 0xc) == '\0') {
      return;
    }
    puVar14 = (undefined1 *)(param_1 + 0x3c + iVar7 * 0xc);
    iVar7 = FUN_680a3478(*(undefined4 *)(param_1 + 0x1ac),*(undefined4 *)(puVar14 + 8),0x2800);
    FUN_68019308();
    if (iVar7 == 0x2800) {
      iVar7 = FUN_68144800(0x82e0e71c,10);
      if (iVar7 < 0) {
        thunk_EXT_FUN_0000e668(0x8023cdbf,iVar7);
        goto LAB_680afe5a;
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 0x2800;
      bVar16 = true;
    }
    else {
      thunk_EXT_FUN_0000e668(0x8023cdd2,iVar7,0x2800,*(undefined4 *)(param_1 + 0x1ac));
LAB_680afe5a:
      bVar16 = false;
    }
    iVar11 = *(int *)(param_1 + 0x1a8);
    *(undefined4 *)(puVar14 + 4) = 0;
    iVar7 = iVar11 + 1;
    *puVar14 = 0;
    if (0x1c < iVar11) {
      iVar7 = 0;
    }
    *(int *)(param_1 + 0x1a8) = iVar7;
  } while ((bVar16) && (bVar17 = uVar13 < 0x3b, uVar13 = uVar13 + 1, bVar17));
  if (bVar16) {
    return;
  }
  func_0x681444d0(0x82e0e71c,0xffffffc2);
  iVar7 = _DAT_82e0e768;
  if (DAT_82e0e755 != '\x02') {
    if (DAT_82e0e755 != '\x01') {
      return;
    }
    FUN_680a47c8();
    uRam82e0e96a = 0;
    FUN_680a47b8();
    if (-1 < iRam82e0e764) {
      FUN_680a4698();
    }
    iRam82e0e764 = 0xffffffff;
    FUN_680a4798(0x82e0e76c);
LAB_68144880:
    _DAT_82e0e978 = 0;
    DAT_82e0e755 = 0;
    FUN_6805c5b0();
    goto LAB_68144884;
  }
  FUN_680a47c8();
  uRam82e0e96a = 0;
  FUN_680a47b8();
  if (-1 < iRam82e0e764) {
    (**(code **)(*_DAT_82e0e970 + 0x24))();
    (**(code **)(*_DAT_82e0e970 + 0x20))(_DAT_82e0e970,uRam82e0e756);
    (**(code **)(*_DAT_82e0e970 + 0x10))();
    FUN_680a4698(iRam82e0e764);
  }
  iVar11 = _DAT_82e0e768;
  iRam82e0e764 = 0xffffffff;
  if (iVar7 == -1) {
    if ((cRam82e0d71d != '\0') && (cRam82e0d71e != '\0')) {
      FUN_680a4798(0x82e0e76c);
      DAT_82e0e755 = 0;
      _DAT_82e0e978 = 0;
      FUN_6805c5b0();
      iVar7 = _DAT_805919b0 + 1;
      if (0xfe < _DAT_805919b0) {
        iVar7 = 0;
      }
      if (iVar7 == _DAT_805919b4) {
        return;
      }
      iVar2 = _DAT_805919b0 * 0xc;
      iVar11 = _DAT_805919b0 * 0xc;
      _DAT_805919b0 = iVar7;
      *(undefined2 *)(iVar11 + -0x7f4a185c) = 0x23;
      *(undefined2 *)(iVar2 + -0x7f4a185a) = 0x7e;
      return;
    }
    lVar23 = (**(code **)(*_DAT_82e0e970 + 0x14))();
    iVar7 = func_0x680d0a90(0x82e0d660);
    uVar13 = iVar7 * 4;
    uVar15 = (uint)lVar23 + uVar13;
    iVar7 = (iVar7 << 2) >> 0x1f;
    FUN_6809ef98(0x82e01144,0x36,0);
    lVar22 = (**(code **)(*_DAT_82e0e970 + 0x18))();
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar1 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar2 == 0) {
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
        iVar11 = (int)(short)((short)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c) >> 4) + 0x21);
      }
      else {
        iVar11 = 10;
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
      }
      uVar1 = (*pcVar12)(&DAT_82e009d0,iVar11,0xffffffff);
    }
    lVar22 = lVar22 - (lVar23 + CONCAT44(iVar7,uVar13));
    if ((DAT_82e0d71c == '\0') || (iRam82e0d718 < 0)) {
      func_0x6801f990(0x80d08cbb);
      if (cRam80d08cbb != '\0') {
        FUN_680a4798(0x80d08cbb);
        FUN_6809ee28(0x80d08cbb);
        uVar13 = thunk_FUN_67fd5b90(0x82e0e76c,0x80d08cbb);
        if ((0x7fffffff < uVar13) &&
           (uVar13 = FUN_68092e48(0x82e0e76c,0x80d08cbb), 0x7fffffff < uVar13)) {
          iRam82e0e96c = -0x71;
          DAT_82e0e755 = '\0';
          _DAT_82e0e978 = 0;
          FUN_6805c5b0();
        }
        FUN_680a4798(0x82e0e76c);
      }
      goto LAB_68144880;
    }
    FUN_680947a0(auStack_68);
    if (cRam82e0d71d == '\0') {
      FUN_680cfc78(0x82e0d660,0x80d08cbb);
      FUN_680a4798(0x80d08cbb);
      FUN_6809ee28(0x80d08cbb);
      iVar11 = FUN_680a4720(0x80d08cbb,0x601,0);
      thunk_EXT_FUN_0000408c(0x14);
      fVar18 = extraout_s4_00;
      if (iVar11 < 0) goto LAB_68144e40;
LAB_68144d0e:
      fVar21 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar21 = fRam68145088 / ((fVar21 / fRam68145080) / fRam68145084);
      fVar20 = (float)VectorUnsignedToFloat
                                ((uint)lVar22 >> 2 | (int)((ulonglong)lVar22 >> 0x20) * 0x40000000,
                                 (byte)(in_fpscr >> 0x16) & 3);
      coprocessor_function(10,0xb,6,in_cr2,in_cr6,in_cr0);
      iVar6 = FloatToSignedRound(fVar20 / fVar18,4);
      (**(code **)*_DAT_82e0e970)(_DAT_82e0e970,iVar11,1,0);
      iVar2 = *_DAT_82e0e970;
      _DAT_82e0e970[0xd] = iVar6 * (int)fVar21 * 4;
      (**(code **)(iVar2 + 0x10))();
      iVar6 = _DAT_82e0e970[0xd];
      uVar25 = FUN_680a4720(0x82e0e76c,0);
      iVar2 = (int)uVar25;
      FUN_680a4738(iVar2,(int)((ulonglong)uVar25 >> 0x20),0,0,0);
      if (-1 < iVar2) {
        FUN_680c5cc8(auStack_68,iVar2);
        uVar5 = FUN_6809ffa8(iVar2);
        FUN_680a4738(iVar2,(int)uVar5 >> 0x1f,uVar5 + uVar15,
                     ((int)uVar5 >> 0x1f) +
                     (int)((ulonglong)lVar23 >> 0x20) + iVar7 + (uint)CARRY4((uint)lVar23,uVar13) +
                     (uint)CARRY4(uVar5,uVar15),0);
        FUN_6809ffa8(iVar2);
        if (0 < iVar6) {
          do {
            iVar7 = iVar6;
            if (0x27ff < iVar6) {
              iVar7 = 0x2800;
            }
            iVar7 = FUN_680a4708(iVar2,0x80d3b160,iVar7);
            thunk_EXT_FUN_0000408c(1);
            iVar19 = FUN_680a3478(iVar11,0x80d3b160,iVar7);
            thunk_EXT_FUN_0000408c(1);
            if (iVar19 != iVar7) {
              DAT_82e0e755 = 0;
              _DAT_82e0e978 = 0;
              FUN_6805c5b0();
              FUN_6809f990(0x7e);
              FUN_680a4698(iVar2);
              if (cRam82e0d71d != '\0') {
                return;
              }
              FUN_680a4698(iVar11);
              FUN_680a4798(0x80d08cbb);
              return;
            }
            bVar16 = iVar7 == 1;
            if (0 < iVar7) {
              iVar6 = iVar6 - iVar7;
            }
            iVar19 = iVar7 + -1;
            if (iVar7 >= 1) {
              bVar16 = iVar6 == 0;
              iVar19 = iVar6;
            }
          } while (!bVar16 && iVar19 < 0 == (iVar7 < 1 && SBORROW4(iVar7,1)));
        }
        FUN_680a4698(iVar2);
        if (cRam82e0d71d == '\0') {
          FUN_680a4698(iVar11);
        }
        DAT_82e0e755 = 0;
        _DAT_82e0e978 = 0;
        FUN_6805c5b0();
        uVar1 = 0x7d;
        goto LAB_68144e50;
      }
      DAT_82e0e755 = 0;
      _DAT_82e0e978 = 0;
      FUN_6805c5b0();
      FUN_680a4698(iVar11);
      if (cRam82e0d71d == '\0') {
        FUN_680a4798(0x80d08cbb);
      }
    }
    else {
      if (cRam82e0d71e == '\0') {
        iVar11 = iRam82e0d73c + 10000;
        fVar18 = extraout_s4;
        goto LAB_68144d0e;
      }
LAB_68144e40:
      DAT_82e0e755 = 0;
      _DAT_82e0e978 = 0;
      FUN_6805c5b0();
    }
    uVar1 = 0x7e;
LAB_68144e50:
    FUN_6809f990(uVar1);
    return;
  }
  iVar7 = (int)cRam82e0e754;
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(0x80d08cbb,iVar11,iVar7,uVar1);
  FUN_680963a0(&DAT_80591800,_DAT_82e0e768);
  FUN_6809ef00(_DAT_82e0e768);
  FUN_680a4798(0x80d08cbb);
  FUN_6809ee28(0x80d08cbb);
  iVar7 = FUN_6809ef98(0x82e01144,0x84,0);
  if (iVar7 == 0) {
    thunk_FUN_67fd5b90(0x82e0e76c,0x80d08cbb);
  }
  else {
    iVar7 = FUN_68092e48(0x82e0e76c);
    if (iVar7 < 0) {
      iRam82e0e96c = -0x71;
      goto LAB_68144880;
    }
    FUN_680a4798(0x82e0e76c);
  }
  iVar7 = _DAT_82e0e768;
  _DAT_82e0e768 = -1;
  DAT_82e0e755 = 0;
  _DAT_82e0e978 = 0;
  FUN_6805c5b0();
  iVar11 = FUN_6809ef98(0x82e01144,0x36,0);
  thunk_EXT_FUN_0000408c(500);
  bVar16 = cRam82e0e754 == '\0';
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(0x80d08cbb,iVar7,bVar16,uVar1);
  FUN_680a4798(0x80d08cbb);
  iVar2 = FUN_680955e0(iVar7);
  if (iVar2 == 0) goto LAB_68144884;
  lVar22 = (**(code **)(*_DAT_82e0e970 + 0x14))();
  uVar8 = (uint)((ulonglong)lVar22 >> 0x20);
  uVar3 = (uint)lVar22;
  lVar23 = (**(code **)(*_DAT_82e0e970 + 0x50))(_DAT_82e0e970);
  uVar9 = (uint)((ulonglong)lVar23 >> 0x20);
  uVar4 = (uint)lVar23;
  lVar24 = (**(code **)(*_DAT_82e0e970 + 0x18))(_DAT_82e0e970);
  uVar10 = (uint)((ulonglong)lVar24 >> 0x20);
  uVar5 = (uint)lVar24;
  uVar13 = uVar9 - uVar8;
  uVar15 = (uint)(uVar4 < uVar3);
  if (iVar11 == 2) {
    if ((uVar8 <= uVar9 && (uint)(uVar4 <= uVar3) <= uVar8 - uVar9) &&
        (uVar13 == uVar15 && (uint)(0x95f < uVar4 - uVar3) <= uVar13 - uVar15)) {
      lVar22 = lVar23;
    }
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar1 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      iVar6 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar6 == 0) {
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
        iVar2 = (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
      }
      else {
        iVar2 = 10;
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
      }
      uVar1 = (*pcVar12)(&DAT_82e009d0,iVar2,0xffffffff);
    }
  }
  else {
    if ((uVar8 <= uVar9 && (uint)(uVar4 <= uVar3) <= uVar8 - uVar9) &&
        (uVar13 == uVar15 && (uint)(2999 < uVar4 - uVar3) <= uVar13 - uVar15)) {
      lVar22 = lVar23;
    }
    uVar1 = FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
  }
  iVar6 = (int)lVar22;
  iVar2 = FUN_6809f928();
  if (iVar2 == 1) {
    uVar1 = FUN_6809b920();
  }
  if ((iVar11 == 3) &&
     (iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0), uVar1 = _DAT_82e00a60, _DAT_82e00a20 == 0)) {
    iVar19 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar19 == 0) {
      pcVar12 = *(code **)(_DAT_82e009d0 + 8);
      iVar2 = (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar2 = 10;
      pcVar12 = *(code **)(_DAT_82e009d0 + 8);
    }
    uVar1 = (*pcVar12)(&DAT_82e009d0,iVar2,0xffffffff);
  }
  fVar18 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar21 = fRam681452b4 / ((fVar18 / fRam681452ac) / fRam681452b0);
  fVar18 = (float)VectorUnsignedToFloat
                            ((uint)(lVar24 - lVar22) >> 2 |
                             (int)((ulonglong)(lVar24 - lVar22) >> 0x20) * 0x40000000,
                             (byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr8);
  iVar19 = FloatToSignedRound(fVar18 / fRam681452b4,2);
  iVar2 = FUN_6809ef98(0x82e01144,0x59,0);
  bVar16 = iVar2 != 0 && 0 < iVar19;
  if ((bVar16) &&
     (uVar13 = iVar6 + iVar19 * (int)fVar21 * 4,
     (uint)((int)uVar13 >> 0x1f) <= uVar10 &&
     (uint)(uVar5 <= uVar13) <= ((int)uVar13 >> 0x1f) - uVar10)) {
    uVar5 = uVar13;
  }
  FUN_68095528(0x82e2cd08,iVar7,iVar6,uVar5);
  thunk_EXT_FUN_0000f84a(iVar7 * 0x80 + -0x7d1c3af8,0x40,0xff);
  thunk_EXT_FUN_0000f89e(iVar7 * 0x80 + -0x7d1c3ab8,0x40);
  FUN_680954e8(0x82e2cd08,iVar7,(char *)((int)(BADSPACEBASE *)0x0 + 0x681452b6) + 2);
  FUN_68095768(&DAT_80591800,iVar7);
  FUN_6809e600(iVar7,iVar6,uVar5,iVar6);
  FUN_6809be50(iVar7);
  FUN_6809cfc8(&DAT_80591800);
  if (iVar11 == 3) {
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    uVar1 = _DAT_82e00a60;
    if (_DAT_82e00a20 == 0) {
      pcVar12 = *(code **)(_DAT_82e009d0 + 8);
LAB_6814506c:
      iVar2 = (*pcVar12)(&DAT_82e009d0,0xb,0xffffffff);
      if (iVar2 == 0) {
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
        iVar11 = (int)(short)((short)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c) >> 4) + 0x21);
      }
      else {
        iVar11 = 10;
        pcVar12 = *(code **)(_DAT_82e009d0 + 8);
      }
      uVar1 = (*pcVar12)(&DAT_82e009d0,iVar11,0xffffffff);
    }
LAB_681450a6:
    prj_set_param(0x82e2cd08,0x6f,uVar1,iVar7);
  }
  else {
    if (iVar11 == 2) {
      iVar11 = FUN_6809f928();
      if (iVar11 == 0) {
        iVar11 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        uVar1 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          pcVar12 = *(code **)(_DAT_82e009d0 + 8);
          goto LAB_6814506c;
        }
      }
      else {
LAB_6814505a:
        uVar1 = FUN_6809b920();
      }
      goto LAB_681450a6;
    }
    if (((iVar11 == 0) || (iVar2 = FUN_6809ef98(0x82e01144,0x59,0), iVar2 != 0)) || (iVar11 == 1)) {
      iVar11 = FUN_6809f928();
      if (iVar11 != 0) goto LAB_6814505a;
      goto LAB_681450a6;
    }
  }
  FUN_680a2b80(0x82e01144,0x59,0,0);
  iVar11 = prj_get_param(0x82e2cd08,0x67,iVar7);
  FUN_67fdccc0(0x82e2cd08,iVar7,0x67,1);
  iVar2 = prj_get_param(0x82e2cd08,0x67,iVar7);
  if (iVar2 != iVar11) {
    prj_set_param(0x82e2cd08,0x71,iVar2,iVar7);
    if (bVar16) {
      iVar6 = prj_get_param(0x82e2cd08,0x68,iVar7);
      prj_set_param(0x82e2cd08,0x68,(iVar2 - iVar11) + iVar6,iVar7);
    }
    FUN_6809cfc8(&DAT_80591800);
  }
  FUN_68094cd8(0x82e2cd08,0xffffffff);
  iVar11 = FUN_68087958(uRam82e0e73c,0);
  if (iVar11 != -100000) {
    iVar11 = (**(code **)(*_DAT_82e0e970 + 0x54))();
    uVar13 = prj_get_param(0x82e2cd08,0x67,iVar7);
    iVar2 = prj_get_param(0x82e2cd08,0x68,iVar7);
    prj_get_param(0x82e2cd08,0x66,iVar7);
    if (iVar11 < (int)(iVar2 - uVar13)) {
LAB_681451c6:
      prj_set_param(0x82e2cd08,0x68,uVar13 + iVar11,iVar7);
    }
    else if ((int)(iVar2 - uVar13) < iVar11) {
      uVar13 = iVar2 - iVar11 & ~(iVar2 - iVar11 >> 0x1f);
      prj_set_param(0x82e2cd08,0x68,uVar13,iVar7);
      prj_set_param(0x82e2cd08,0x71,uVar13,iVar7);
      goto LAB_681451c6;
    }
    FUN_68094cd8(0x82e2cd08,0xffffffff);
    thunk_EXT_FUN_0000408c(10);
    FUN_680946f8(&DAT_82e46610);
    FUN_6809f990(0xd);
    FUN_68010550(iVar7);
    FUN_6809f990(0xc);
  }
  thunk_EXT_FUN_0000408c(10);
  uVar1 = FUN_680a6c50();
  FUN_6809fa18(0x80249734,uVar1);
LAB_68144884:
  FUN_680c0ac0(0x82e0ebbc,1,0xffffffff);
  func_0x6801f920(0);
  func_0x68020c28();
  if (iRam82e0e75c < 1) {
    iVar7 = -0x78;
    if (cRam82e0e758 == '\0') {
      iVar7 = -0x80;
    }
  }
  else {
    iVar7 = iRam82e0e96c;
    if ((iRam82e0e96c == 0) && (iVar7 = FUN_68087f08(0x80244ace,1), iVar7 == 0)) {
      uRam82e0e760 = 0;
      iRam82e0e75c = 0x2bfdb;
      return;
    }
  }
  iRam82e0e96c = iVar7;
  FUN_68087f00();
  return;
}

