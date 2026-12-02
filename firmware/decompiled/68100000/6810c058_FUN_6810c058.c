// FUN_6810c058 @ 0x6810c058 (2060 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810c058(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  uint in_fpscr;
  undefined4 in_cr5;
  undefined4 in_cr6;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  piVar11 = (int *)(param_1 + 0x1b10);
  iVar4 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar12 = (int)(short)iVar4;
  iVar5 = FUN_6809fad0(0x82dfeed0,0x27c,iVar12);
  if (*(char *)(param_1 + 0x1b3f) == '\0') {
    if ((*(char *)(param_1 + 0x1b47) != '\0') || (iVar6 = FUN_6809f9e0(0x31), iVar6 == 0))
    goto LAB_6810c104;
LAB_6810c09e:
    sVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
    iVar6 = FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar3);
    iVar6 = iVar6 * 0x18;
    cVar13 = *(int *)(iVar6 + -0x7fd1a4b4) != -1;
    if (*(int *)(iVar6 + -0x7fd1a4b0) != -1) {
      cVar13 = cVar13 + '\x02';
    }
    if (*(int *)(iVar6 + -0x7fd1a4ac) != -1) {
      cVar13 = cVar13 + '\x04';
    }
    uVar9 = (uint)(cVar13 != '\0');
  }
  else {
    if (*(char *)(param_1 + 0x1b40) != '\0') goto LAB_6810c09e;
LAB_6810c104:
    uVar9 = 0;
  }
  *(char *)(param_1 + 0x1b34) = (char)uVar9;
  if (uRam8059232c != uVar9) {
    uRam8059232c = uVar9;
    *(undefined1 *)(param_1 + 0x1b15) = 1;
    iVar6 = FUN_6809be40();
    iVar10 = 2000;
    if (iVar6 == 0x1f) {
      iVar10 = 4000;
    }
    *piVar11 = iVar10;
    _DAT_8059233c = FUN_6809fab0(1);
    _DAT_80592340 = FUN_6809fab0(2);
    _DAT_80592344 = FUN_6809fab0(3);
    _DAT_80592348 = FUN_6809fab0(1);
    _DAT_8059234c = FUN_6809fab0(2);
    _DAT_80592350 = FUN_6809fab0(3);
    *(undefined4 *)(param_1 + 0x1b41) = 0;
    *(undefined2 *)(param_1 + 0x1b45) = 0;
  }
  if (*(char *)(param_1 + 0x1b16) == '\0') {
    iVar6 = FUN_6809be40();
    iVar10 = FUN_6809f9e0(0x30);
    if ((((iVar10 != 0 && iVar6 != 0x24) || (iVar6 = FUN_6809f9e0(0x2f), iVar6 != 0)) ||
        (iVar6 = FUN_6809f9e0(0x2e), iVar6 != 0)) || (iVar6 = FUN_6809f9e0(0x31), iVar6 != 0))
    goto LAB_6810c1b4;
    iVar6 = FUN_6809be40();
    if (((iVar6 == 10) || (iVar6 = FUN_6809be40(), iVar6 == 0xb)) &&
       (*(int *)(param_1 + 0x1b30) == 1)) {
      FUN_68080c40(param_1,1);
      FUN_680a2b80(0x82e01144,0x38,0,0);
      _DAT_8059233c = FUN_6809fab0(1);
      _DAT_80592340 = FUN_6809fab0(2);
      _DAT_80592344 = FUN_6809fab0(3);
      _DAT_80592348 = FUN_6809fab0(1);
      _DAT_8059234c = FUN_6809fab0(2);
      _DAT_80592350 = FUN_6809fab0(3);
      DAT_80592320 = '\0';
    }
  }
  else {
LAB_6810c1b4:
    iVar6 = FUN_6809be40();
    iVar10 = 2000;
    if (iVar6 == 0x1f) {
      iVar10 = 4000;
    }
    *(undefined1 *)(param_1 + 0x1b16) = 0;
    *piVar11 = iVar10;
  }
  iVar6 = FUN_6809be40();
  if ((iVar6 == 0x1f) && (iVar6 = func_0x6801d8c0(), iVar6 != 0)) {
    iVar6 = FUN_6809be40();
    iVar10 = 2000;
    if (iVar6 == 0x1f) {
      iVar10 = 4000;
    }
    *(undefined1 *)(param_1 + 0x1b16) = 0;
    *piVar11 = iVar10;
  }
  if (DAT_80592320 != '\0') {
    iVar6 = FUN_6809be40();
    iVar10 = 2000;
    if (iVar6 == 0x1f) {
      iVar10 = 4000;
    }
    *(undefined1 *)(param_1 + 0x1b16) = 0;
    *piVar11 = iVar10;
  }
  iVar6 = FUN_6809fad0(0x82dfeed0,0x276,iVar12);
  *(int *)(param_1 + 0x1b28) = iVar6;
  if (iVar6 != *(int *)(param_1 + 0x1b2c)) {
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x1b15) = 0;
      FUN_68080c40(param_1,1);
      FUN_680a2b80(0x82e01144,0x38,0,0);
      _DAT_8059233c = FUN_6809fab0(1);
      _DAT_80592340 = FUN_6809fab0(2);
      _DAT_80592344 = FUN_6809fab0(3);
      _DAT_80592348 = FUN_6809fab0(1);
      _DAT_8059234c = FUN_6809fab0(2);
      _DAT_80592350 = FUN_6809fab0(3);
      iVar6 = *(int *)(param_1 + 0x1b28);
      DAT_80592320 = '\0';
    }
    *(int *)(param_1 + 0x1b2c) = iVar6;
  }
  iVar6 = *piVar11;
  *piVar11 = iVar6 + -0x32;
  if (iVar4 - 1U < 2) {
    if (*(char *)(param_1 + 0x1b3f) == '\0') {
      if (iVar6 < 0x32) {
        iVar12 = FUN_6809be40();
        iVar6 = FUN_6809f9e0(0x30);
        if (iVar6 == 0 || iVar12 == 0x24) goto LAB_6810c2ec;
      }
    }
    else {
      if ((0x31 < iVar6) && (iVar12 = FUN_6809fad0(0x82dfeed0,0x27c,iVar12), iVar12 != 0))
      goto LAB_6810c2be;
LAB_6810c2ec:
      *(undefined1 *)(param_1 + 0x1b15) = 0;
      FUN_68080c40(param_1,1);
      FUN_680a2b80(0x82e01144,0x38,0,0);
      _DAT_8059233c = FUN_6809fab0(1);
      _DAT_80592340 = FUN_6809fab0(2);
      _DAT_80592344 = FUN_6809fab0(3);
      _DAT_80592348 = FUN_6809fab0(1);
      _DAT_8059234c = FUN_6809fab0(2);
      _DAT_80592350 = FUN_6809fab0(3);
      DAT_80592320 = '\0';
    }
  }
  else if (iVar4 == 0) {
LAB_6810c2be:
    iVar12 = FUN_6809be40();
    iVar6 = 2000;
    if (iVar12 == 0x1f) {
      iVar6 = 4000;
    }
    *piVar11 = iVar6;
  }
  if (*(char *)(param_1 + 0x1b15) != '\0') {
    FUN_68095ad8(param_1);
    *(undefined1 *)(param_1 + 0x1b15) = 0;
  }
  iVar12 = FUN_6809be40();
  iVar6 = FUN_6809f9e0(0x30);
  if (((iVar6 == 0) || (iVar12 == 0x24 || iVar4 == 0)) || (*(char *)(param_1 + 0x1b3f) != '\0')) {
    uVar7 = 0;
LAB_6810c372:
    *(undefined4 *)(param_1 + 0x1b18) = uVar7;
  }
  else {
    iVar12 = FUN_6809f9e0(0x2f);
    if (iVar12 == 0) {
      iVar12 = FUN_6809f9e0(0x2e);
      if (iVar12 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 3;
      }
    }
    else {
      uVar7 = 2;
    }
    *(undefined4 *)(param_1 + 0x1b18) = uVar7;
    bVar1 = *(byte *)(param_1 + 0x1b3d);
    uVar9 = FUN_6809f9e0(0x2f);
    if (bVar1 == uVar9) {
      bVar1 = *(byte *)(param_1 + 0x1b3e);
      uVar9 = FUN_6809f9e0(0x2e);
      if (bVar1 == uVar9) {
        if (*(char *)(param_1 + 0x1b3c) != '\0') {
          sVar3 = FUN_6809ef98(0x82e01144,0x3a,0);
          iVar6 = FUN_6809fad0(0x82dfeed0,0x27b,(int)sVar3);
                    /* "o4)" */
          iVar12 = 0;
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._0_4_ != iVar6) {
            iVar12 = -1;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4_4_ == iVar6) {
            iVar12 = 1;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._8_4_ == iVar6) {
            iVar12 = 2;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._12_4_ == iVar6) {
            iVar12 = 3;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._16_4_ == iVar6) {
            iVar12 = 4;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._20_4_ == iVar6) {
            iVar12 = 5;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._24_4_ == iVar6) {
            iVar12 = 6;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._28_4_ == iVar6) {
            iVar12 = 7;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._32_4_ == iVar6) {
            iVar12 = 8;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._36_4_ == iVar6) {
            iVar12 = 9;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._40_4_ == iVar6) {
            iVar12 = 10;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._44_4_ == iVar6) {
            iVar12 = 0xb;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._48_4_ == iVar6) {
            iVar12 = 0xc;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._52_4_ == iVar6) {
            iVar12 = 0xd;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._56_4_ == iVar6) {
            iVar12 = 0xe;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._60_4_ == iVar6) {
            iVar12 = 0xf;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._64_4_ == iVar6) {
            iVar12 = 0x10;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._68_4_ == iVar6) {
            iVar12 = 0x11;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._72_4_ == iVar6) {
            iVar12 = 0x12;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._76_4_ == iVar6) {
            iVar12 = 0x13;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._80_4_ == iVar6) {
            iVar12 = 0x14;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._84_4_ == iVar6) {
            iVar12 = 0x15;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._88_4_ == iVar6) {
            iVar12 = 0x16;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._92_4_ == iVar6) {
            iVar12 = 0x17;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._96_4_ == iVar6) {
            iVar12 = 0x18;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._100_4_ == iVar6) {
            iVar12 = 0x19;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._104_4_ == iVar6) {
            iVar12 = 0x1a;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._108_4_ == iVar6) {
            iVar12 = 0x1b;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._112_4_ == iVar6) {
            iVar12 = 0x1c;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._116_4_ == iVar6) {
            iVar12 = 0x1d;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._120_4_ == iVar6) {
            iVar12 = 0x1e;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._124_4_ == iVar6) {
            iVar12 = 0x1f;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._128_4_ == iVar6) {
            iVar12 = 0x20;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._132_4_ == iVar6) {
            iVar12 = 0x21;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._136_4_ == iVar6) {
            iVar12 = 0x22;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._140_4_ == iVar6) {
            iVar12 = 0x23;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._144_4_ == iVar6) {
            iVar12 = 0x24;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._148_4_ == iVar6) {
            iVar12 = 0x25;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._152_4_ == iVar6) {
            iVar12 = 0x26;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._156_4_ == iVar6) {
            iVar12 = 0x27;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._160_4_ == iVar6) {
            iVar12 = 0x28;
          }
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._164_4_ == iVar6) {
            iVar12 = 0x29;
          }
          if (iVar12 != -1) {
            if (iVar12 < 0x10) {
              uVar7 = 1;
            }
            else if (iVar12 < 0x20) {
              uVar7 = 2;
            }
            else {
              uVar7 = 3;
            }
            goto LAB_6810c372;
          }
        }
        goto LAB_6810c374;
      }
      uVar2 = FUN_6809f9e0(0x2e);
      *(undefined1 *)(param_1 + 0x1b3e) = uVar2;
    }
    else {
      uVar2 = FUN_6809f9e0(0x2f);
      *(undefined1 *)(param_1 + 0x1b3d) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x1b3c) = 0;
  }
LAB_6810c374:
  if (((*(int *)(param_1 + 0x1b24) == *(int *)(param_1 + 0x1b20)) &&
      (*(int *)(param_1 + 0x1b18) == *(int *)(param_1 + 0x1b1c))) ||
     (*(char *)(param_1 + 0x1b3f) != '\0')) {
    iVar12 = FUN_6810d2d8(param_1);
  }
  else {
    iVar12 = *(int *)(param_1 + 0x1b18);
    if (iVar12 - 1U < 3) {
      uVar7 = 0x31;
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0x1b38);
    }
    FUN_680a2b80(0x82e01144,0x32,uVar7,0);
    FUN_680a2b80(0x82e01144,0x3e,iVar12,0);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    *(undefined4 *)(param_1 + 0x1b24) = *(undefined4 *)(param_1 + 0x1b20);
    *(undefined4 *)(param_1 + 0x1b1c) = *(undefined4 *)(param_1 + 0x1b18);
    iVar12 = FUN_6810d2d8(param_1);
  }
  if (iVar12 != 0) {
    FUN_68095ad8(param_1);
  }
  if (iVar5 == 0x2e) {
    if (*(int *)(iVar4 * 4 + -0x7fdba508) == 0x2e) {
      if (iRam80592330 == -1) goto LAB_6810c3b8;
    }
    else {
      uRam80592322 = 1;
      iRam80592330 = 0;
    }
    iRam80592330 = iRam80592330 + 0x32;
    uVar8 = FUN_6809fad0(0x82dfeed0,0x280,1);
    iVar5 = FUN_6809fad0(0x82dfeed0,0x27f,1);
    uRam80245af4 = FUN_6809fad0(0x82dfeed0,0x7b,0xffffffff);
    fVar19 = 1.0;
    iVar5 = (int)((ulonglong)((longlong)(iVar5 << 2) * -0x7f7f7f7f) >> 0x20) + iVar5 * 4;
    dVar16 = (double)VectorSignedToFloat(uRam80245af4,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)((double)(*(float *)(((iVar5 >> 7) - (iVar5 >> 0x1f)) * 4 + -0x7fe55e88) * 4.0 *
                             fRam6810c7e8) / (dVar16 * dRam6810c7e0));
    fVar15 = fVar18 * fRam6810c7ec;
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    bVar1 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar15)) {
      iVar5 = (int)((longlong)(int)uVar8 * -0x7f7f7f7f + ((ulonglong)uVar8 << 0x20) >> 0x20);
      dVar16 = (double)VectorSignedToFloat((iVar5 >> 7) - (iVar5 >> 0x1f),(byte)(uVar9 >> 0x16) & 3)
      ;
      fVar19 = 1.0;
      fVar14 = 1.0;
      iVar5 = 1;
      fVar20 = fRam6810c7f8;
      do {
        fVar20 = fVar20 + fRam6810c890;
        fVar14 = fVar14 - (1.0 / fVar18) / fRam6810c7ec;
        coprocessor_function2(10,8,2,in_cr6,in_cr6,in_cr5);
        fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(uVar9 >> 0x16) & 3);
        fVar19 = fVar19 + fVar14 * fVar14 * fVar20 * (float)(dRam6810c888 + dVar16 * dRam6810c7f0) +
                          1.0;
        uVar9 = uVar9 & 0xfffffff | (uint)(fVar15 < fVar17) << 0x1f |
                (uint)(fVar15 == fVar17) << 0x1e;
        bVar1 = (byte)(uVar9 >> 0x18);
        iVar5 = iVar5 + 1;
      } while (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar15) || NAN(fVar17)));
    }
    if (iRam80592330 < 3000) {
      uRam80592322 = iRam80592330 < (int)(((fVar19 - fVar15) / fRam6810c7ec) * fRam6810c7ec);
    }
    else {
      uRam80592322 = false;
      iRam80592330 = -1;
    }
    FUN_68095ad8(param_1);
    *(undefined4 *)(iVar4 * 4 + -0x7fdba508) = 0x2e;
    return;
  }
LAB_6810c3b8:
  *(int *)(iVar4 * 4 + -0x7fdba508) = iVar5;
  return;
}

