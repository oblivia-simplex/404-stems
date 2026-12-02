// FUN_68125e98 @ 0x68125e98 (138 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68125e98(uint *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char cStack_50;
  char cStack_4f;
  char cStack_4e;
  char cStack_4d;
  char cStack_4c;
  char cStack_4b;
  char cStack_4a;
  char cStack_49;
  char cStack_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  char cStack_44;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  char cStack_39;
  char cStack_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  char cStack_34;
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  char cStack_2d;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  char cStack_17;
  char cStack_16;
  char cStack_15;
  undefined4 in_stack_ffffffec;
  
  uVar13 = FUN_68125628();
  cVar7 = cStack_15;
  cVar5 = cStack_16;
  cVar3 = cStack_17;
  cVar1 = cStack_18;
  if (uVar13 == 4000) {
    return;
  }
  cStack_18 = (char)unaff_r4;
  cVar2 = cStack_18;
  cStack_17 = (char)((uint)unaff_r4 >> 8);
  cVar4 = cStack_17;
  cStack_16 = (char)((uint)unaff_r4 >> 0x10);
  cVar6 = cStack_16;
  cStack_15 = (char)((uint)unaff_r4 >> 0x18);
  cVar8 = cStack_15;
  cStack_18 = cVar1;
  cStack_17 = cVar3;
  cStack_16 = cVar5;
  cStack_15 = cVar7;
  if (7 < uVar13 - 0x7d1) {
    if (uVar13 - 1000 < 3) {
      iVar14 = FUN_6809a520();
      if (iVar14 == 0) {
        if (uVar13 == 0x3e9) {
          iVar14 = sys_get(&DAT_80591adc,0x1cd,0);
          if (iVar14 == 1) {
            _DAT_80245b18 = 300;
            return;
          }
          DAT_805925e4 = 1;
          bVar9 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          if (5 < bVar9) {
            return;
          }
          FUN_680a2b80(0x82e01144,0x5d,1,0);
          if (1 < bVar9) {
            FUN_68096698();
          }
          FUN_680a2af0();
          FUN_68096698();
          FUN_680a2af0();
          FUN_6809b1a8(0x82e0d660);
          FUN_6800d878();
          FUN_68096de8(&DAT_82e009d0,0);
          iVar14 = FUN_68096e20(0x80591b24);
          if (iVar14 != 0) {
            FUN_6809a420(0x80591b24);
          }
          FUN_680a2b80(0x82e01144,0x5d,1,0);
          FUN_680a2b80(0x82e01144,0x61,0,0);
          uStack_28 = 0x320000;
          uStack_24 = CONCAT22(uStack_24._2_2_,0xffff);
          uRam80592604 = 0;
          _DAT_80592600 = 0;
          _DAT_80592607 = 0;
          _DAT_8059260b = 0;
          _DAT_8059260f = 0;
          _DAT_80592613 = 0;
          FUN_6809ef28(0x82e02518,&uStack_28,0x3b);
        }
        else {
          if (uVar13 != 1000) {
            if (uVar13 == 999) {
              iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
              if (iVar14 != 0) {
                iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
                if (iVar14 == 2) {
                  _DAT_805925f8 = 6;
                }
                iVar14 = FUN_68096e20(0x80591b24);
                if (iVar14 != 0) {
                  FUN_6809a420(0x80591b24);
                }
                uStack_28 = 0x320000;
                uStack_24 = CONCAT22(uStack_24._2_2_,0xffff);
                FUN_6809ef28(0x82e02518,&uStack_28,1);
                FUN_68021448();
                _DAT_802496f0 = 0xffff;
                return;
              }
              return;
            }
            if (uVar13 >> 1 != 0x1f5) {
              _DAT_802496f0 = 0xffff;
              return;
            }
            iVar14 = sys_get(&DAT_80591adc,0x1cd,0);
            if (iVar14 != 1) {
              FUN_680a8190(&DAT_82dffc88,0x7c,0);
              cStack_1b = '\0';
              cStack_1a = 1;
              cStack_19 = 0x1d;
              cStack_18 = 0xf7;
              cStack_1f = 2;
              cStack_1e = 0;
              cStack_1d = 0;
              cStack_1c = 0x60;
              uStack_28 = _DAT_80245b1c;
              uStack_24 = _DAT_80245b20;
              cStack_20 = DAT_80245b24;
              FUN_680695d8(&uStack_28,0x11,0);
              if (uVar13 == 0x3ea) {
                FUN_680a2b80(0x82e01144,0x5e,0,0);
                FUN_680a2b80(0x82e01144,0x60,0xffffffff,0);
                FUN_680a2b80(0x82e01144,0x62,0,0);
                FUN_680a2b80(0x82e01144,99,0,0);
                FUN_680a2b80(0x82e01144,100,0xffffffff,0);
                FUN_680a2b80(0x82e01144,0x65,0,0);
                FUN_680a2b80(0x82e01144,0x65,0,1);
                FUN_680a2b80(0x82e01144,0x65,0,2);
                FUN_680a2b80(0x82e01144,0x65,0,3);
                FUN_680a2b80(0x82e01144,0x65,0,4);
                FUN_680a2b80(0x82e01144,0xa3,0,0);
                FUN_680a2b80(0x82e01144,0xa4,0,0);
                FUN_680a2b80(0x82e01144,0xa5,0,0);
                FUN_680a2b80(0x82e01144,0xa6,0,0);
              }
              thunk_EXT_FUN_0000408c(200);
              iVar14 = FUN_68096e20(0x80591b24);
              if (iVar14 != 0) {
                FUN_6809a420(0x80591b24);
              }
              iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
              FUN_680a2b80(0x82e01144,0x5d,2,0);
              FUN_680a2b80(0x82e01144,0x61,0,0);
              FUN_680a2b80(0x82e01144,0x5e,0,0);
              FUN_680a2b80(0x82e01144,0x60,0xffffffff,0);
              uRam80592604 = 0;
              _DAT_80592600 = 0;
              _DAT_80592607 = 0;
              _DAT_8059260b = 0;
              _DAT_8059260f = 0;
              _DAT_80592613 = 0;
              if (iVar14 != 2) {
                cStack_18 = 0xf7;
                cStack_1c = 0xf7;
                cStack_1b = -9;
                cStack_1a = 0xf7;
                cStack_19 = 0xf7;
                uStack_28 = _DAT_80245b1c;
                uStack_24 = _DAT_80245b20;
                cStack_20 = (char)_DAT_80245b24;
                cStack_1f = (char)((ushort)_DAT_80245b24 >> 8);
                cStack_1e = 1;
                cStack_1d = 0;
                FUN_680695d8(&uStack_28,0xd,9);
              }
              iVar14 = FUN_6809be40();
              if (iVar14 == 1) {
                prj_set_param(0x82e2cd08,0,0,0);
                FUN_68021448();
                FUN_680a0058(1);
                FUN_6801b408();
              }
              FUN_68085768(0xd);
              _DAT_802496f0 = 0xffff;
              return;
            }
            return;
          }
          iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
          if (iVar14 == 0) {
            return;
          }
          iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
          if (iVar14 == 2) {
            FUN_680122c0(0x90,0,0,0);
          }
          iVar14 = FUN_68096e20(0x80591b24);
          if (iVar14 != 0) {
            FUN_6809a420(0x80591b24);
          }
          uStack_28 = 0x320000;
          uStack_24 = CONCAT22(uStack_24._2_2_,0xffff);
          FUN_6809ef28(0x82e02518,&uStack_28,1);
          thunk_EXT_FUN_0000408c(100);
          FUN_680a2b80(0x82e01144,0x5d,0,0);
          FUN_680a2b80(0x82e01144,0x61,0,0);
          _DAT_805925f8 = 0;
          iVar14 = FUN_6809be40();
          if ((iVar14 != 0x2b) && (iVar14 = FUN_6809be40(), iVar14 != 1)) {
            _DAT_802496f0 = 0xffff;
            return;
          }
        }
        FUN_680a0058(1);
        _DAT_802496f0 = 0xffff;
        return;
      }
    }
    else if ((int)uVar13 < 1) {
      if (uVar13 != 0) {
        return;
      }
      func_0x680878c0(5,0);
      goto code_r0x680a0058;
    }
LAB_68125ee4:
    iVar14 = FUN_6809a520();
    if (iVar14 == 0) {
      return;
    }
    switch(uVar13) {
    case 100:
      cStack_18 = (char)unaff_r5;
      cStack_17 = (char)((uint)unaff_r5 >> 8);
      cStack_16 = (char)((uint)unaff_r5 >> 0x10);
      cStack_15 = (char)((uint)unaff_r5 >> 0x18);
      cStack_1c = cVar2;
      cStack_1b = cVar4;
      cStack_1a = cVar6;
      cStack_19 = cVar8;
      iVar14 = thunk_FUN_6809a84c(s_B__FCTRY_680107c0);
      if ((iVar14 != 0) && (DAT_833b7008 == '\0')) {
        puVar12 = (undefined4 *)FUN_680a88b8(4);
        puVar10 = (undefined2 *)FUN_680a88b8(4);
        uVar15 = FUN_680a88b8(4);
        uVar11 = FUN_680a88b8(4);
        *puVar12 = 0x1041f004;
        FUN_6809eeb0(puVar12,4);
        *puVar12 = 4;
        FUN_6809eeb0(puVar12,4);
        *puVar12 = 0x12080004;
        FUN_6809eeb0(puVar12,4);
        *puVar12 = 0x2001004;
        FUN_6809eeb0(puVar12,4);
        *puVar12 = 0x6b000304;
        FUN_6809eeb0(puVar12,4);
        *puVar10 = 0xf705;
        FUN_6809eeb0(puVar10,4);
        thunk_FUN_6809a83c(iVar14);
        FUN_680a88f8(puVar12);
        FUN_680a88f8(puVar10);
        FUN_680a88f8(uVar15);
        FUN_680a88f8(uVar11);
        return;
      }
      return;
    case 0x65:
      if (cRam80bcc89f != '\0') {
        puVar12 = (undefined4 *)FUN_6809e5d4(0x10);
        uVar15 = FUN_680a88b8(4);
        *puVar12 = uVar15;
        uVar15 = FUN_680a88b8(4);
        puVar12[1] = uVar15;
        uVar15 = FUN_680a88b8(4);
        puVar12[2] = uVar15;
        uVar15 = FUN_680a88b8(4);
        puVar12[3] = uVar15;
        thunk_EXT_FUN_0000f4a8(&cStack_50,0x80bcc89f);
        if (cStack_50 == '.') {
          uVar15 = 0;
        }
        else if (cStack_4f == '.') {
          uVar15 = 1;
        }
        else if (cStack_4e == '.') {
          uVar15 = 2;
        }
        else if (cStack_4d == '.') {
          uVar15 = 3;
        }
        else if (cStack_4c == '.') {
          uVar15 = 4;
        }
        else if (cStack_4b == '.') {
          uVar15 = 5;
        }
        else if (cStack_4a == '.') {
          uVar15 = 6;
        }
        else if (cStack_49 == '.') {
          uVar15 = 7;
        }
        else if (cStack_48 == '.') {
          uVar15 = 8;
        }
        else if (cStack_47 == '.') {
          uVar15 = 9;
        }
        else if (cStack_46 == '.') {
          uVar15 = 10;
        }
        else if (cStack_45 == '.') {
          uVar15 = 0xb;
        }
        else if (cStack_44 == '.') {
          uVar15 = 0xc;
        }
        else if (cStack_43 == '.') {
          uVar15 = 0xd;
        }
        else if (cStack_42 == '.') {
          uVar15 = 0xe;
        }
        else if (cStack_41 == '.') {
          uVar15 = 0xf;
        }
        else if (cStack_40 == '.') {
          uVar15 = 0x10;
        }
        else if (cStack_3f == '.') {
          uVar15 = 0x11;
        }
        else if (cStack_3e == '.') {
          uVar15 = 0x12;
        }
        else if (cStack_3d == '.') {
          uVar15 = 0x13;
        }
        else if (cStack_3c == '.') {
          uVar15 = 0x14;
        }
        else if (cStack_3b == '.') {
          uVar15 = 0x15;
        }
        else if (cStack_3a == '.') {
          uVar15 = 0x16;
        }
        else if (cStack_39 == '.') {
          uVar15 = 0x17;
        }
        else if (cStack_38 == '.') {
          uVar15 = 0x18;
        }
        else if (cStack_37 == '.') {
          uVar15 = 0x19;
        }
        else if (cStack_36 == '.') {
          uVar15 = 0x1a;
        }
        else if (cStack_35 == '.') {
          uVar15 = 0x1b;
        }
        else if (cStack_34 == '.') {
          uVar15 = 0x1c;
        }
        else if (cStack_33 == '.') {
          uVar15 = 0x1d;
        }
        else if (cStack_32 == '.') {
          uVar15 = 0x1e;
        }
        else if (cStack_31 == '.') {
          uVar15 = 0x1f;
        }
        else if (cStack_30 == '.') {
          uVar15 = 0x20;
        }
        else if (cStack_2f == '.') {
          uVar15 = 0x21;
        }
        else if (cStack_2e == '.') {
          uVar15 = 0x22;
        }
        else if (cStack_2d == '.') {
          uVar15 = 0x23;
        }
        else if (cStack_2c == '.') {
          uVar15 = 0x24;
        }
        else if (cStack_2b == '.') {
          uVar15 = 0x25;
        }
        else if (cStack_2a == '.') {
          uVar15 = 0x26;
        }
        else if (cStack_29 == '.') {
          uVar15 = 0x27;
        }
        else if ((char)uStack_28 == '.') {
          uVar15 = 0x28;
        }
        else if (uStack_28._1_1_ == '.') {
          uVar15 = 0x29;
        }
        else if (uStack_28._2_1_ == '.') {
          uVar15 = 0x2a;
        }
        else if (uStack_28._3_1_ == '.') {
          uVar15 = 0x2b;
        }
        else if ((char)uStack_24 == '.') {
          uVar15 = 0x2c;
        }
        else if (uStack_24._1_1_ == '.') {
          uVar15 = 0x2d;
        }
        else if (uStack_24._2_1_ == '.') {
          uVar15 = 0x2e;
        }
        else if (uStack_24._3_1_ == '.') {
          uVar15 = 0x2f;
        }
        else if (cStack_20 == '.') {
          uVar15 = 0x30;
        }
        else if (cStack_1f == '.') {
          uVar15 = 0x31;
        }
        else if (cStack_1e == '.') {
          uVar15 = 0x32;
        }
        else if (cStack_1d == '.') {
          uVar15 = 0x33;
        }
        else if (cStack_1c == '.') {
          uVar15 = 0x34;
        }
        else if (cStack_1b == '.') {
          uVar15 = 0x35;
        }
        else if (cStack_1a == '.') {
          uVar15 = 0x36;
        }
        else if (cStack_19 == '.') {
          uVar15 = 0x37;
        }
        else if (cStack_18 == '.') {
          uVar15 = 0x38;
        }
        else if (cStack_17 == '.') {
          uVar15 = 0x39;
        }
        else if (cStack_16 == '.') {
          uVar15 = 0x3a;
        }
        else if (cStack_15 == '.') {
          uVar15 = 0x3b;
        }
        else if ((char)in_stack_ffffffec == '.') {
          uVar15 = 0x3c;
        }
        else if ((char)((uint)in_stack_ffffffec >> 8) == '.') {
          uVar15 = 0x3d;
        }
        else if ((char)((uint)in_stack_ffffffec >> 0x10) == '.') {
          uVar15 = 0x3e;
        }
        else {
          uVar15 = 0x40;
          if ((char)((uint)in_stack_ffffffec >> 0x18) == '.') {
            uVar15 = 0x3f;
          }
        }
        FUN_68091fb8(puVar12,0x204,&cStack_50,uVar15);
        FUN_680a88f8(*puVar12);
        FUN_680a88f8(puVar12[1]);
        FUN_680a88f8(puVar12[2]);
        FUN_680a88f8(puVar12[3]);
        thunk_FUN_680a8768(puVar12);
      }
      return;
    case 0x66:
      puVar12 = (undefined4 *)FUN_6809e5d4(0x10);
      uVar15 = FUN_680a88b8(4);
      *puVar12 = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[1] = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[2] = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[3] = uVar15;
      thunk_EXT_FUN_0000e680(&cStack_1b,s__010d_6801a68c,_DAT_80bccf08);
      FUN_68091fb8(puVar12,0x205,&cStack_1b,10);
      FUN_680a88f8(*puVar12);
      FUN_680a88f8(puVar12[1]);
      FUN_680a88f8(puVar12[2]);
      FUN_680a88f8(puVar12[3]);
      thunk_FUN_680a8768(puVar12);
      return;
    case 0x67:
      puVar12 = (undefined4 *)FUN_6809e5d4(0x10);
      uVar15 = FUN_680a88b8(4);
      *puVar12 = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[1] = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[2] = uVar15;
      uVar15 = FUN_680a88b8(4);
      puVar12[3] = uVar15;
      uVar15 = func_0x6800e380();
      FUN_680ff030(puVar12,0x206,uVar15);
      FUN_680a88f8(*puVar12);
      FUN_680a88f8(puVar12[1]);
      FUN_680a88f8(puVar12[2]);
      FUN_680a88f8(puVar12[3]);
      if (_DAT_80245820 < 0) {
        return;
      }
      thunk_EXT_FUN_00002008(_DAT_80245820,puVar12 + -1);
      return;
    default:
      func_0x680878c0(5,uVar13);
    }
code_r0x680a0058:
    _DAT_8024587c = 0x3b;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = 0;
    DAT_8059243a = 0;
    if (DAT_80592439 == '\0') {
      DAT_80592439 = '\x01';
    }
    FUN_6809a420(0x80591b24);
    return;
  }
  iVar14 = FUN_6809a520();
  if (iVar14 != 0) goto LAB_68125ee4;
  puVar17 = param_1 + 2;
  uVar16 = *param_1;
  uVar18 = param_1[1];
  cStack_18 = cVar2;
  cStack_17 = cVar4;
  cStack_16 = cVar6;
  cStack_15 = cVar8;
  iVar14 = sys_get(&DAT_80591adc,0x1cd,0);
  if (iVar14 == 1) {
    return;
  }
  if (_DAT_805925fc != 0) {
    FUN_68094280(0x3eb);
    _DAT_805925fc = 0;
  }
  if ((_DAT_805925f8 == 6 || _DAT_805925f8 == 0) &&
     (iVar14 = FUN_6809ef98(0x82e01144,0x5d,0), iVar14 != 2)) {
    return;
  }
  iVar14 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar14 == 1) {
    return;
  }
  switch(uVar13) {
  case 0x7d1:
    if (_DAT_805925f8 == 6) {
      _DAT_805925f8 = 0;
      iVar14 = FUN_6809be40();
      if (iVar14 == 1) {
        FUN_680a2b80(0x82e01144,0x5d,2,0);
      }
    }
    if ((int)uVar18 < 1) {
      return;
    }
    uVar16 = (uVar16 >> 4 & 0xff0) + (uVar16 & 0xff);
    FUN_680a2b80(0x82e01144,0x92,(byte)*puVar17,uVar16);
    if (uVar18 == 1) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x93,*(undefined1 *)((int)param_1 + 9),uVar16);
    if ((int)uVar18 < 3) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x94,*(undefined1 *)((int)param_1 + 10),uVar16);
    if (uVar18 == 3) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x95,*(undefined1 *)((int)param_1 + 0xb),uVar16);
    if ((int)uVar18 < 5) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x96,(char)param_1[3],uVar16);
    if (uVar18 == 5) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x97,*(undefined1 *)((int)param_1 + 0xd),uVar16);
    if ((int)uVar18 < 7) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x98,*(undefined1 *)((int)param_1 + 0xe),uVar16);
    if (uVar18 == 7) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x99,*(undefined1 *)((int)param_1 + 0xf),uVar16);
    if ((int)uVar18 < 9) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x9a,(char)param_1[4],uVar16);
    if (uVar18 == 9) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    FUN_680a2b80(0x82e01144,0x9b,*(undefined1 *)((int)param_1 + 0x11),uVar16);
    if ((int)uVar18 < 0xb) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar13 = (uint)*(byte *)((int)param_1 + 0x12);
    uVar15 = 0x91;
    break;
  case 0x7d2:
    uVar13 = uVar16 & 0xff;
    FUN_680a2b80(0x82e01144,0x5f,(uVar16 & 0xffff) >> 8,0);
    uVar15 = 0x60;
    if (0x3f < uVar13) {
      uVar13 = 0xffffffff;
    }
    goto LAB_68019696;
  case 0x7d3:
    if ((int)uVar18 < 1) {
      return;
    }
    uVar13 = (uint)(byte)*puVar17;
    uVar15 = 0x91;
    uVar16 = (uVar16 >> 4 & 0xff0) + (uVar16 & 0xff);
    break;
  case 0x7d4:
    if ((int)uVar18 < 2) {
      return;
    }
    if (0x11 < (byte)*puVar17 - 0x20) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    cVar1 = *(char *)((int)param_1 + 9);
    switch((byte)*puVar17) {
    case 0x20:
      if (cVar1 == '?') {
        uVar15 = 0xa3;
        uVar13 = 1;
      }
      else {
LAB_68019724:
        uVar15 = 0xa3;
LAB_68019742:
        uVar13 = 0;
      }
      break;
    default:
      goto switchD_6801948c_default;
    case 0x22:
      if (cVar1 != '?') {
        uVar15 = 0xa4;
        goto LAB_68019742;
      }
      uVar15 = 0xa4;
      uVar13 = 1;
      break;
    case 0x23:
      if (cVar1 != '?') {
        uVar15 = 0xa5;
        goto LAB_68019742;
      }
      uVar15 = 0xa5;
      uVar13 = 1;
      break;
    case 0x30:
      if (cVar1 != '?') goto LAB_68019724;
      uVar15 = 0xa3;
      uVar13 = 2;
      break;
    case 0x31:
      if (cVar1 != '?') {
        uVar15 = 0xa6;
        goto LAB_68019742;
      }
      uVar15 = 0xa6;
      uVar13 = 1;
    }
    goto LAB_68019748;
  case 0x7d5:
    uVar13 = uVar16 & 0xff;
    FUN_680a2b80(0x82e01144,99,(uVar16 & 0xffff) >> 8,0);
    uVar15 = 100;
LAB_68019696:
    uVar16 = 0;
    break;
  case 0x7d6:
    uVar13 = uVar16 & 0xff;
    uVar16 = (uVar16 & 0xffff) >> 8;
    uVar15 = 0x65;
    break;
  case 0x7d7:
    uVar13 = (uVar16 & 0xffff) >> 8;
    uVar15 = 0x5e;
    goto LAB_68019748;
  case 0x7d8:
    uVar13 = (uVar16 & 0xffff) >> 8;
    uVar15 = 0x62;
LAB_68019748:
    uVar16 = 0;
    break;
  default:
    goto switchD_6801948c_default;
  }
  FUN_680a2b80(0x82e01144,uVar15,uVar13,uVar16);
switchD_6801948c_default:
  _DAT_802496f0 = 0xffff;
  return;
}

