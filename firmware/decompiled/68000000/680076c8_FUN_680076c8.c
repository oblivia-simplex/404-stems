// FUN_680076c8 @ 0x680076c8 (2180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680076c8(int param_1,uint param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  iVar3 = FUN_680861a0();
  if (iVar3 == 0) {
    return 0;
  }
  if (param_2 < 0x1d) {
    if ((1 << (param_2 & 0xff) & 0x8c00004U) != 0) {
      return 1;
    }
    if (param_2 == 0x19) {
      iVar3 = FUN_6809f9e0(0x13);
      if (iVar3 == 0) {
        return 1;
      }
      FUN_680a6c90(&DAT_82dffc88,0x4d,0x2e,0);
      FUN_680a6c90(&DAT_82dffc88,0x95,0,0);
      iVar3 = prm_get(&DAT_82e009d0,0xfe,0xffffffff);
      if (iVar3 == 0) {
        return 1;
      }
      prm_set(&DAT_82e009d0,0xfe,0,0xffffffff);
      prm_set(&DAT_82e009d0,0xfe,1,0xffffffff);
      return 1;
    }
    if (param_2 == 0x1c) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      uVar11 = iVar3 - 0x2f;
      if (0x9f < uVar11) {
        return 1;
      }
      iVar4 = FUN_6809e5c0(uVar11);
      if (iVar4 == 0) {
        return 1;
      }
      uVar13 = 0;
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x98,0);
      if (iVar4 == 0) {
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x99,0);
        uVar12 = 0x17;
        uVar13 = iVar4 + 0xdU | 0x80;
      }
      else {
        uVar12 = 4;
      }
      if (0 < param_3) {
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x97,0);
        if (iVar4 < 0x10) {
          param_3 = *(int *)(iVar4 * 4 + -0x7fdfd958);
        }
        iVar8 = FUN_680a8190(&DAT_82dffc88,0xa0,0);
        iVar4 = _DAT_833b875c;
        if (iVar8 - 1U < 4) {
          iVar8 = *(int *)(s_0123____________x_8022db70 + (iVar8 - 1U) * 4 + 0x10);
          dVar14 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = (_DAT_833b875c / iVar8) * iVar8;
          dVar15 = (double)VectorSignedToFloat(_DAT_833b875c - (_DAT_833b875c / iVar8) * iVar8,
                                               (byte)(in_fpscr >> 0x16) & 3);
          if (dVar14 * dRam68007e40 < dVar15) {
            iVar4 = iVar4 + iVar8;
          }
        }
        iVar9 = FUN_67fddc90();
        iVar8 = _DAT_833b875c;
        if (iVar9 == 0) {
          uVar10 = func_0x68008168();
          FUN_67fd9ee8(iVar4,iVar3,(int)(char)param_3,uVar10,uVar13 & 0xff,1);
          iVar8 = -1;
        }
        _DAT_80245b4c = iVar8;
        FUN_67fd8ef0();
        FUN_68074708(&DAT_80591800,uVar12,uVar11,param_3,0,uVar13,0);
        uRam80245b50 = uVar13;
        uRam80245b54 = uVar12;
        return 1;
      }
      if (_DAT_80245b4c != -1) {
        iVar8 = FUN_680a8190(&DAT_82dffc88,0xa0,0);
        iVar4 = _DAT_80245b4c;
        if (iVar8 - 1U < 4) {
          iVar8 = *(int *)(s_0123____________x_8022db70 + (iVar8 - 1U) * 4 + 0x10);
          iVar4 = (_DAT_80245b4c / iVar8) * iVar8;
          dVar14 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          if (dVar14 * dRam68007f68 < dVar15) {
            iVar4 = iVar4 + iVar8;
          }
        }
        if (_DAT_80245b4c < _DAT_833b875c) {
          iVar9 = _DAT_833b875c - _DAT_80245b4c;
          iVar8 = FUN_680a8190(&DAT_82dffc88,0x97,0);
          if (iVar8 < 0x10) {
            param_3 = *(int *)(iVar8 * 4 + -0x7fdfd958);
          }
          FUN_67fd9ee8(iVar4,iVar3,(int)(char)param_3,iVar9,uVar13 & 0xff,0);
          FUN_67fd8ef0();
        }
      }
      _DAT_80245b4c = 0xffffffff;
      prj_get_param(0x82e2cd08,0x6a,uVar11);
      FUN_68086540(&DAT_80591800,uRam80245b54,uVar11,uRam80245b50);
      return 1;
    }
  }
  iVar4 = param_1 % 0x10;
  iVar3 = FUN_6809f9e0(0x1a);
  if (iVar3 != 0) {
    if (param_3 == 0) {
      return 1;
    }
    iVar3 = FUN_680745a0(iVar4);
    sVar2 = FUN_680745a0(0);
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 == 0) {
      if (iVar3 < 0) {
        return 1;
      }
      sVar2 = (short)iVar3 - sVar2;
    }
    else {
      if (iVar3 < 0) {
        return 1;
      }
      iVar3 = FUN_680745a0(0);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(1);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(2);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(3);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(4);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(5);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(6);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(7);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(8);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(9);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(10);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(0xb);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(0xc);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(0xd);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(0xe);
      if (-1 < iVar3) {
        FUN_68055db8((int)(short)((short)iVar3 - sVar2));
      }
      iVar3 = FUN_680745a0(0xf);
      if (iVar3 < 0) {
        return 1;
      }
      sVar2 = (short)iVar3 - sVar2;
    }
    FUN_68055db8((int)sVar2);
    return 1;
  }
  iVar3 = FUN_67ff6770();
  if (iVar3 == 0) {
    iVar3 = FUN_680745a0(iVar4);
    iVar8 = FUN_680745a0(0);
    iVar3 = iVar3 - iVar8;
    if (iVar3 < 0) {
      return 1;
    }
    iVar8 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
    sVar2 = (short)iVar3;
    if (param_3 != 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x97,0);
      if (iVar3 < 0x10) {
        param_3 = *(int *)(iVar3 * 4 + -0x7fdfd958);
      }
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x95,0);
      uVar11 = func_0x68008168();
      if (iVar3 == 1) {
        FUN_68093370(&DAT_82dffc88,0x96,auStack_28,&iStack_2c,0);
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x96,0);
        iVar9 = FUN_680745a0(iVar4);
        iVar5 = func_0x68073518();
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x40,0);
        FUN_680a8190(&DAT_82dffc88,0x49,0);
        iVar7 = FUN_6809f938();
        uVar11 = ~(iVar9 * iVar5) + iVar6 * iVar7 * 0x1e0;
        iVar9 = func_0x68073518();
        if (iVar3 == iStack_2c) {
          if ((uint)(iVar9 * 0x200) <= uVar11) {
            iVar3 = func_0x68073518();
            uVar11 = iVar3 << 9;
          }
        }
        else {
          if (iVar9 * 0x200 <= (int)uVar11) {
            iVar9 = func_0x68073518();
            uVar11 = iVar9 << 9;
          }
          iVar9 = func_0x68008168();
          uVar13 = iVar3 * iVar9;
          if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
            uVar11 = uVar13;
          }
        }
        uVar12 = 0;
      }
      else {
        uVar12 = 1;
      }
      iVar3 = (int)sVar2;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      iVar9 = FUN_68006d30(iVar3,(int)(short)iVar8);
      if (iVar9 != 0) {
        _DAT_80245b40 = FUN_680745a0(iVar4);
        *(undefined4 *)(iVar4 * 4 + -0x7fa6dd20) = 1;
        _DAT_805922cc = _DAT_805922cc & 0xffffff00;
        _DAT_80245b44 = iVar8;
        FUN_680a6c90(&DAT_82dffc88,0x9b,0,0);
        return 1;
      }
      if (_DAT_80245b44 != -100) {
        FUN_68086540(&DAT_80591800,5,_DAT_80245b44 + -0x2f,0);
        FUN_680897d8();
      }
      _DAT_80245b40 = 0xffffff9c;
      _DAT_80245b44 = 0xffffff9c;
      _DAT_805922cc = 0;
      DAT_805922d0 = 0;
      iVar4 = FUN_680a8190(&DAT_82dffc88,0x98,0);
      if ((0x2e < iVar8) && (iVar4 == 0)) {
        cVar1 = FUN_680a8190(&DAT_82dffc88,0x99,0);
        FUN_68006c48(iVar3,iVar8,(int)(char)param_3,uVar11,cVar1 + 0xdU | 0x80,uVar12);
        return 1;
      }
      FUN_68006c48(iVar3,iVar8,(int)(char)param_3,uVar11,0,uVar12);
      return 1;
    }
    if ((_DAT_80245b44 == iVar8) && (*(int *)(iVar3 * 4 + -0x7fa6dd20) != 0)) {
      iVar3 = FUN_68006d30((int)sVar2,(int)(short)iVar8);
      if ((iVar3 != 0) && (DAT_805922cc == '\0')) {
        FUN_68006b80((int)sVar2,iVar8);
        if (_DAT_80245b44 != -100) {
          FUN_68086540(&DAT_80591800,5,_DAT_80245b44 + -0x2f,0);
          FUN_680897d8();
        }
        _DAT_80245b40 = 0xffffff9c;
        _DAT_80245b44 = -100;
        _DAT_805922cc = 0;
        DAT_805922d0 = 0;
        if (0x2e < iVar8) {
          func_0x6801cbb8(0xffffffff,iVar8 + -0x2f);
        }
      }
      _DAT_80245b40 = 0xffffff9c;
      _DAT_805922cc = 0;
      DAT_805922d0 = 0;
      return 1;
    }
    if (_DAT_80245b44 != -100) {
      FUN_68086540(&DAT_80591800,5,_DAT_80245b44 + -0x2f,0);
      FUN_680897d8();
    }
    _DAT_80245b40 = 0xffffff9c;
    _DAT_80245b44 = -100;
    _DAT_805922cc = 0;
    DAT_805922d0 = 0;
  }
  else if (param_3 != 0) {
    FUN_68069588(&DAT_80591800,0x17);
    FUN_68069588(&DAT_80591800,5);
    prj_set_param(0x82e2cd08,0,(int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4,0);
    prj_set_param(0x82e2cd08,1,iVar4,0);
    FUN_680a6c90(&DAT_82dffc88,0x4d,param_1 + 0x2f,0);
    FUN_680a6c90(&DAT_82dffc88,0x95,0,0);
    iVar3 = prm_get(&DAT_82e009d0,0xfe,0xffffffff);
    if (iVar3 != 0) {
      prm_set(&DAT_82e009d0,0xfe,0,0xffffffff);
      prm_set(&DAT_82e009d0,0xfe,1,(int)(short)param_1);
    }
    if ((-1 < param_1) && (iVar3 = prj_get_param(0x82e2cd08,0x77,param_1), iVar3 == 1)) {
      prj_get_param(0x82e2cd08,0x6e,param_1);
    }
    FUN_67fd6cf0(0);
    iVar3 = FUN_6809e5c0(param_1);
    if (iVar3 == 0) {
      return 1;
    }
    uVar11 = 0;
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0);
    if (iVar3 == 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x99,0);
      uVar12 = 0x17;
      uVar11 = iVar3 + 0xdU | 0x80;
    }
    else {
      uVar12 = 5;
    }
    iVar3 = FUN_6809f9e0(0x31);
    if (iVar3 != 0) {
      return 1;
    }
    FUN_68074708(&DAT_80591800,uVar12,param_1,param_3,0,uVar11,0);
    return 1;
  }
  FUN_680897d8();
  return 1;
}

