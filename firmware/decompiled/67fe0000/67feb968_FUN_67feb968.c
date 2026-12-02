// FUN_67feb968 @ 0x67feb968 (18064 bytes)

/* WARNING: Removing unreachable block (ram,0x67febb02) */
/* WARNING: Removing unreachable block (ram,0x67fed30a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67feb968(int param_1)

{
  short sVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  short local_54;
  int local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  
  iVar8 = FUN_6809be40();
  if (iVar8 == 0x3d) {
    return;
  }
  local_44 = 0xffff;
  local_48 = 0x320000;
  iVar8 = FUN_6809f890(0x82e02518,&local_48);
  if (iVar8 != 0x37) {
    if (iVar8 == 0x3c) {
      iVar10 = 1;
LAB_67febb10:
      if (iVar10 != 0) {
        iVar8 = 0;
        do {
          while( true ) {
            uVar9 = FUN_67ff6790(iVar8,&local_50);
            sVar7 = (short)iVar8;
            if (local_50 != 2) break;
            FUN_6809a3d0((int)sVar7,0,0);
            iVar10 = 2;
LAB_67febb30:
            FUN_6809a3d0((int)sVar7,iVar10,uVar9);
            iVar8 = iVar8 + 1;
            if (iVar8 == 0x10) {
              return;
            }
          }
          if (local_50 != 0) {
            iVar10 = (int)(char)local_50;
            goto LAB_67febb30;
          }
          uVar9 = FUN_6806a0c8(0x82dfd310,uVar9,8);
          FUN_6809a3d0((int)sVar7,0,uVar9);
          iVar8 = iVar8 + 1;
          if (iVar8 == 0x10) {
            return;
          }
        } while( true );
      }
      goto LAB_67febb74;
    }
    if (iVar8 != 0x3b) {
      iVar10 = FUN_6809a538();
      if (iVar8 - 0x31U < 3) goto LAB_67febb74;
      goto LAB_67febb10;
    }
    uVar9 = FUN_680535b0(0,&local_50);
    FUN_6809a3d0(0,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(1,&local_50);
    FUN_6809a3d0(1,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(2,&local_50);
    FUN_6809a3d0(2,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(3,&local_50);
    FUN_6809a3d0(3,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(4,&local_50);
    FUN_6809a3d0(4,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(5,&local_50);
    FUN_6809a3d0(5,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(6,&local_50);
    FUN_6809a3d0(6,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(7,&local_50);
    FUN_6809a3d0(7,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(8,&local_50);
    FUN_6809a3d0(8,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(9,&local_50);
    FUN_6809a3d0(9,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(10,&local_50);
    FUN_6809a3d0(10,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(0xb,&local_50);
    FUN_6809a3d0(0xb,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(0xc,&local_50);
    FUN_6809a3d0(0xc,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(0xd,&local_50);
    FUN_6809a3d0(0xd,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(0xe,&local_50);
    FUN_6809a3d0(0xe,(int)(char)local_50,uVar9);
    uVar9 = FUN_680535b0(0xf,&local_50);
    cVar6 = (char)local_50;
LAB_67febd12:
    uVar20 = (uint)cVar6;
    goto LAB_67febd16;
  }
LAB_67febb74:
  local_50 = 0x320000;
  local_4c = 0xffff;
  iVar8 = FUN_6809f890(0x82e02518,&local_50);
  if (((-1 < DAT_82e109f5) && (iVar8 != 0x31)) && (DAT_82e109f4 == '\0')) {
    uVar9 = FUN_680538f8(0x82e10370,0,&local_58);
    FUN_6809a3d0(0,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,1,&local_58);
    FUN_6809a3d0(1,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,2,&local_58);
    FUN_6809a3d0(2,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,3,&local_58);
    FUN_6809a3d0(3,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,4,&local_58);
    FUN_6809a3d0(4,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,5,&local_58);
    FUN_6809a3d0(5,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,6,&local_58);
    FUN_6809a3d0(6,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,7,&local_58);
    FUN_6809a3d0(7,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,8,&local_58);
    FUN_6809a3d0(8,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,9,&local_58);
    FUN_6809a3d0(9,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,10,&local_58);
    FUN_6809a3d0(10,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,0xb,&local_58);
    FUN_6809a3d0(0xb,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,0xc,&local_58);
    FUN_6809a3d0(0xc,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,0xd,&local_58);
    FUN_6809a3d0(0xd,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,0xe,&local_58);
    FUN_6809a3d0(0xe,(int)(char)local_58,uVar9);
    uVar9 = FUN_680538f8(0x82e10370,0xf,&local_58);
    cVar6 = (char)local_58;
    goto LAB_67febd12;
  }
  iVar10 = FUN_680940a0();
  if (iVar10 != 0) {
    uVar20 = prj_get_param(0x82e2cd08,0,0);
    iVar8 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    iVar10 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
    iVar25 = (uVar20 & 0xff) * 0x10;
    if (iVar8 != 5) {
      iVar8 = 0;
      do {
        iVar11 = iVar25 + iVar8;
        iVar10 = prm_get(&DAT_82e009d0,0xf8,(int)(short)iVar11);
        iVar11 = FUN_6809e6c8(iVar11);
        if (iVar10 == 2) {
          uVar21 = 0;
          uVar9 = 0xffff;
        }
        else if (iVar10 == 1) {
          if (iVar11 == 0) {
            uVar21 = 0;
            uVar9 = 0x440000;
          }
          else {
            uVar21 = 1;
            uVar9 = 0xff0000;
          }
        }
        else if (iVar11 == 0) {
          uVar21 = 0;
          uVar9 = 0x404040;
        }
        else {
          uVar21 = 1;
          uVar9 = 0xf0f0f0;
        }
        FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x10);
      return;
    }
    iVar8 = 0;
    do {
      iVar22 = iVar25 + iVar8;
      iVar12 = prm_get(&DAT_82e009d0,0xf8,(int)(short)iVar22);
      iVar13 = FUN_6809e6c8(iVar22);
      sVar7 = (short)iVar8;
      if (iVar12 == 1) {
        if (iVar13 == 0) {
          FUN_6809a3d0((int)sVar7,0,0x440000);
          goto joined_r0x67febe40;
        }
        FUN_6809a3d0((int)sVar7,1,0xff0000);
        if (iVar10 == 2) goto LAB_67febd9c;
LAB_67febe44:
        if ((iVar10 == 4) && (iVar12 = FUN_68066b70(iVar22), iVar12 != 0)) {
          uVar9 = 1;
LAB_67febe62:
          FUN_6809a3d0((int)sVar7,uVar9,0xff);
        }
      }
      else {
        if (iVar12 == 2) {
          FUN_6809a3d0((int)sVar7,0,0xffff);
        }
        else if (iVar13 == 0) {
          FUN_6809a3d0((int)sVar7,0,0x404040);
        }
        else {
          FUN_6809a3d0((int)sVar7,1,0xf0f0f0);
        }
joined_r0x67febe40:
        if (iVar10 != 2) goto LAB_67febe44;
LAB_67febd9c:
        if ((uVar20 & 0xff) == (int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c)) >> 4 &&
            iVar11 % 0x10 == iVar8) {
          sVar7 = (short)(iVar11 % 0x10);
          uVar9 = 2;
          goto LAB_67febe62;
        }
      }
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x10) {
        return;
      }
    } while( true );
  }
  local_58 = 0x640002;
  uVar20 = prj_get_param(0x82e2cd08,0,0);
  if (_DAT_80d08dc0 != iVar8) {
    if (iVar8 != 0x31) goto LAB_67febf70;
LAB_67febf20:
    uVar20 = 0;
    sVar7 = FUN_6809ef98(0x82e01144,0x3a,0);
    iVar8 = FUN_6809fad0(0x82dfeed0,0x27b,(int)sVar7);
    iVar10 = FUN_6809ef98(0x82e01144,0x3e,0);
                    /* "o4)" */
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._0_4_ != iVar8) {
      if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4_4_ == iVar8) {
        uVar20 = 1;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._8_4_ == iVar8) {
        uVar20 = 2;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._12_4_ == iVar8) {
        uVar20 = 3;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._16_4_ == iVar8) {
        uVar20 = 4;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._20_4_ == iVar8) {
        uVar20 = 5;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._24_4_ == iVar8) {
        uVar20 = 6;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._28_4_ == iVar8) {
        uVar20 = 7;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._32_4_ == iVar8) {
        uVar20 = 8;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._36_4_ == iVar8) {
        uVar20 = 9;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._40_4_ == iVar8) {
        uVar20 = 10;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._44_4_ == iVar8) {
        uVar20 = 0xb;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._48_4_ == iVar8) {
        uVar20 = 0xc;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._52_4_ == iVar8) {
        uVar20 = 0xd;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._56_4_ == iVar8) {
        uVar20 = 0xe;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._60_4_ == iVar8) {
        uVar20 = 0xf;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._64_4_ == iVar8) {
        uVar20 = 0x10;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._68_4_ == iVar8) {
        uVar20 = 0x11;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._72_4_ == iVar8) {
        uVar20 = 0x12;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._76_4_ == iVar8) {
        uVar20 = 0x13;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._80_4_ == iVar8) {
        uVar20 = 0x14;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._84_4_ == iVar8) {
        uVar20 = 0x15;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._88_4_ == iVar8) {
        uVar20 = 0x16;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._92_4_ == iVar8) {
        uVar20 = 0x17;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._96_4_ == iVar8) {
        uVar20 = 0x18;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._100_4_ == iVar8) {
        uVar20 = 0x19;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._104_4_ == iVar8) {
        uVar20 = 0x1a;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._108_4_ == iVar8) {
        uVar20 = 0x1b;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._112_4_ == iVar8) {
        uVar20 = 0x1c;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._116_4_ == iVar8) {
        uVar20 = 0x1d;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._120_4_ == iVar8) {
        uVar20 = 0x1e;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._124_4_ == iVar8) {
        uVar20 = 0x1f;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._128_4_ == iVar8) {
        uVar20 = 0x20;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._132_4_ == iVar8) {
        uVar20 = 0x21;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._136_4_ == iVar8) {
        uVar20 = 0x22;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._140_4_ == iVar8) {
        uVar20 = 0x23;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._144_4_ == iVar8) {
        uVar20 = 0x24;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._148_4_ == iVar8) {
        uVar20 = 0x25;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._152_4_ == iVar8) {
        uVar20 = 0x26;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._156_4_ == iVar8) {
        uVar20 = 0x27;
      }
      else if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._160_4_ == iVar8) {
        uVar20 = 0x28;
      }
      else {
        uVar20 = 0;
        if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._164_4_ == iVar8) {
          uVar20 = 0x29;
        }
      }
    }
    if (iVar10 - 1U == uVar20 >> 4) {
      uVar20 = uVar20 & 0xf;
      if (uVar20 == 0) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff0076;
      }
      FUN_6809a3d0(0,0,0x1f1f);
      if (uVar20 == 1) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff0082;
      }
      FUN_6809a3d0(1,0,0x1f1f);
      if (uVar20 == 2) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff008e;
      }
      FUN_6809a3d0(2,0,0x1f1f);
      if (uVar20 == 3) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff009a;
      }
      FUN_6809a3d0(3,0,0x1f1f);
      if (uVar20 == 4) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00a6;
      }
      FUN_6809a3d0(4,0,0x1f1f);
      if (uVar20 == 5) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00b2;
      }
      FUN_6809a3d0(5,0,0x1f1f);
      if (uVar20 == 6) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00be;
      }
      FUN_6809a3d0(6,0,0x1f1f);
      if (uVar20 == 7) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00ca;
      }
      FUN_6809a3d0(7,0,0x1f1f);
      if (uVar20 == 8) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00d6;
      }
      FUN_6809a3d0(8,0,0x1f1f);
      if (uVar20 == 9) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00e2;
      }
      FUN_6809a3d0(9,0,0x1f1f);
      if (uVar20 == 10) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00ee;
      }
      FUN_6809a3d0(10,0,0x1f1f);
      if (uVar20 == 0xb) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff00fa;
      }
      FUN_6809a3d0(0xb,0,0x1f1f);
      if (uVar20 == 0xc) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff0106;
      }
      FUN_6809a3d0(0xc,0,0x1f1f);
      if (uVar20 == 0xd) {
        uVar9 = 1;
        uVar21 = 0xffff;
        goto LAB_67ff0112;
      }
      FUN_6809a3d0(0xd,0,0x1f1f);
      if (uVar20 != 0xe) {
        FUN_6809a3d0(0xe,0,0x1f1f);
        uVar20 = 1;
        uVar9 = 0xffff;
        goto LAB_67febd16;
      }
      uVar9 = 1;
      uVar21 = 0xffff;
    }
    else {
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff0076:
      FUN_6809a3d0(0,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff0082:
      FUN_6809a3d0(1,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff008e:
      FUN_6809a3d0(2,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff009a:
      FUN_6809a3d0(3,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00a6:
      FUN_6809a3d0(4,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00b2:
      FUN_6809a3d0(5,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00be:
      FUN_6809a3d0(6,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00ca:
      FUN_6809a3d0(7,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00d6:
      FUN_6809a3d0(8,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00e2:
      FUN_6809a3d0(9,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00ee:
      FUN_6809a3d0(10,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff00fa:
      FUN_6809a3d0(0xb,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff0106:
      FUN_6809a3d0(0xc,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
LAB_67ff0112:
      FUN_6809a3d0(0xd,uVar9,uVar21);
      uVar9 = 0;
      uVar21 = 0x1f1f;
    }
    FUN_6809a3d0(0xe,uVar9,uVar21);
    uVar20 = 0;
    uVar9 = 0x1f1f;
    goto LAB_67febd16;
  }
  if ((iVar8 != 0x31) && (*(char *)(param_1 + 9) != '\0')) {
LAB_67febf70:
    _DAT_80d08dc0 = iVar8;
    FUN_67ff77f0(param_1);
    *(undefined1 *)(param_1 + 9) = 0;
  }
  iVar10 = iVar8 + -1;
  switch(iVar10) {
  case 0:
  case 0x19:
  case 0x2b:
  case 0x38:
    goto switchD_67febf84_caseD_0;
  case 1:
    iVar8 = 0;
    uVar20 = prj_get_param(0x82e2cd08,0,0);
    do {
      iVar11 = (uVar20 & 0xff) * 0x10 + iVar8;
      iVar10 = FUN_6809e5c0(iVar11);
      if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        iVar10 = FUN_6809ef98(0x82e01144,0x14,(int)(short)iVar11);
        if (iVar10 < 1) {
          uVar21 = 1;
          uVar9 = 0x110008;
        }
        else {
          uVar21 = 1;
          uVar9 = 0xff0033;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 2:
    uVar9 = 0x110008;
    uVar20 = prj_get_param(0x82e2cd08,0,0);
    uVar20 = (uVar20 & 0xff) << 4;
    iVar8 = FUN_6809e5c0(uVar20);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(0,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 1);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(1,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 2);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(2,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 3);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(3,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 4);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(4,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 5);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(5,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 6);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(6,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 7);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(7,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 8);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(8,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 9);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(9,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 10);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(10,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xb);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(0xb,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xc);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(0xc,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xd);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(0xd,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xe);
    uVar21 = uVar9;
    if (iVar8 == 0) {
      uVar21 = 0;
    }
    FUN_6809a3d0(0xe,iVar8 != 0,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xf);
    if (iVar8 == 0) goto switchD_67fec7e6_caseD_0;
    goto LAB_67fef574;
  case 3:
  case 4:
    iVar10 = FUN_6809ef98(0x82e01144,0x12,0);
    iVar11 = FUN_6809ef98(0x82e01144,0x13,0);
    uVar20 = prj_get_param(0x82e2cd08,0,0);
    iVar25 = (uVar20 & 0xff) * 0x10;
    if (iVar10 == -1) {
      iVar8 = 0;
      do {
        while( true ) {
          iVar10 = FUN_6809e5c0(iVar25 + iVar8);
          sVar7 = (short)iVar8;
          if (iVar10 == 0) break;
          FUN_6809a3d0((int)sVar7,0,0x1f1000);
          FUN_6809a3d0((int)sVar7,2,0xff0033);
          iVar8 = iVar8 + 1;
          if (iVar8 == 0x10) {
            return;
          }
        }
        FUN_6809a3d0((int)sVar7,0,0);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x10);
    }
    else {
      uVar9 = 0xff0033;
      if (iVar8 == 4) {
        iVar8 = 0;
        do {
          iVar12 = FUN_6809ef98(0x82e01144,0x5c,0);
          uVar21 = uVar9;
          if (((iVar25 - iVar10) + iVar8 == 0) && (iVar13 = FUN_680a6c50(), iVar12 == iVar13)) {
            uVar24 = 1;
          }
          else if ((iVar25 - iVar11) + iVar8 == 0) {
            uVar24 = 2;
          }
          else {
            iVar13 = FUN_680a6c50();
            if (iVar13 == iVar12) {
              iVar12 = FUN_6809e5c0(iVar25 + iVar8);
            }
            else {
              iVar12 = FUN_67ff6248(iVar25 + iVar8,iVar12);
            }
            if (iVar12 == 0) {
              uVar24 = 0;
              uVar21 = 0;
            }
            else {
              uVar24 = 1;
              uVar21 = 0x110008;
            }
          }
          FUN_6809a3d0((int)(short)iVar8,uVar24,uVar21);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x10);
      }
      else {
        iVar8 = 0;
        do {
          iVar12 = FUN_6809ef98(0x82e01144,0x5c,0);
          uVar21 = uVar9;
          if (((iVar25 - iVar10) + iVar8 == 0) && (iVar13 = FUN_680a6c50(), iVar12 == iVar13)) {
            uVar24 = 1;
          }
          else if ((iVar25 - iVar11) + iVar8 == 0) {
            uVar24 = 2;
          }
          else {
            iVar12 = FUN_6809e5c0(iVar25 + iVar8);
            if (iVar12 == 0) {
              uVar24 = 0;
              uVar21 = 0;
            }
            else {
              uVar24 = 1;
              uVar21 = 0x110008;
            }
          }
          FUN_6809a3d0((int)(short)iVar8,uVar24,uVar21);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x10);
      }
    }
    break;
  case 5:
    uVar20 = (uVar20 & 0xff) << 4;
    uVar9 = 0xff0033;
    iVar8 = FUN_6809e5c0(uVar20);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(0,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 1);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(1,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 2);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(2,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 3);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(3,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 4);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(4,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 5);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(5,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 6);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(6,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 7);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(7,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 8);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(8,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 9);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(9,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 10);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(10,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xb);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(0xb,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xc);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(0xc,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xd);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(0xd,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xe);
    if (iVar8 == 0) {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    else {
      uVar24 = 0;
      uVar21 = 0;
    }
    FUN_6809a3d0(0xe,uVar24,uVar21);
    iVar8 = FUN_6809e5c0(uVar20 | 0xf);
    if (iVar8 == 0) {
      uVar20 = 2;
      goto LAB_67febd16;
    }
    goto switchD_67fec7e6_caseD_0;
  case 6:
    cVar6 = FUN_6809ef98(0x82e01144,0x17,0);
    uVar9 = 0x16;
    if (cVar6 == '\0') {
      uVar9 = 0x15;
    }
    iVar8 = FUN_6809ef98(0x82e01144,uVar9,0);
    if (iVar8 != -1) {
      iVar10 = 0;
      do {
        iVar12 = iVar8 * 0x10 + iVar10;
        iVar11 = FUN_6809ef98(0x82e01144,0x5c,0);
        iVar25 = FUN_680a6c50();
        if (cVar6 == '\0' || iVar11 == iVar25) {
          iVar11 = FUN_6809e5c0(iVar12);
        }
        else {
          iVar11 = FUN_67ff6248(iVar12,iVar11);
        }
        uVar9 = 0x1f1000;
        if (iVar11 == 0) {
          uVar9 = 0;
        }
        FUN_6809a3d0((int)(short)iVar10,0,uVar9);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x10);
      return;
    }
  case 0x29:
  case 0x3d:
    FUN_6809a3d0(0,0,0);
    FUN_6809a3d0(1,0,0);
    FUN_6809a3d0(2,0,0);
    FUN_6809a3d0(3,0,0);
    FUN_6809a3d0(4,0,0);
    FUN_6809a3d0(5,0,0);
    FUN_6809a3d0(6,0,0);
    FUN_6809a3d0(7,0,0);
    FUN_6809a3d0(8,0,0);
    FUN_6809a3d0(9,0,0);
    FUN_6809a3d0(10,0,0);
    FUN_6809a3d0(0xb,0,0);
    FUN_6809a3d0(0xc,0,0);
    FUN_6809a3d0(0xd,0,0);
    FUN_6809a3d0(0xe,0,0);
switchD_67fec7e6_caseD_0:
    uVar20 = 0;
    uVar9 = 0;
    goto LAB_67febd16;
  case 7:
    iVar8 = prm_get(&DAT_82e009d0,0x86,0xffffffff);
    iVar10 = (uVar20 & 0xff) * 0x10;
    iVar11 = 0;
    do {
      iVar12 = iVar10 + iVar11;
      iVar13 = (iVar10 - iVar8) + iVar11;
      local_54 = (short)iVar12;
      iVar25 = FUN_6809f890(0x82e02518,&local_58);
      if (iVar25 == 0) {
        if (iVar13 == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
        }
        iVar25 = 0xffff00;
      }
      else if (iVar13 == 0) {
        iVar25 = FUN_6809e6c8(iVar8);
        if (iVar25 == 0) {
          uVar9 = 1;
          iVar25 = 0xff0000;
        }
        else {
          uVar9 = 2;
          iVar25 = 0xff0000;
        }
      }
      else {
        FUN_67ff7af0(iVar25,iVar12,&local_5c,&local_60);
        iVar25 = FUN_6809e6c8(iVar12);
        if (iVar25 == 0) {
          uVar9 = 0;
          iVar25 = local_60;
        }
        else {
          uVar9 = 1;
          iVar25 = local_5c;
        }
      }
      FUN_6809a3d0((int)(short)iVar11,uVar9,iVar25);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    break;
  case 8:
  case 0x12:
    iVar8 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
    iVar10 = 0;
    do {
      iVar11 = FUN_68096450(0x82e1d0f8,iVar10);
      if (iVar11 == 0) {
        if (iVar8 == iVar10) {
          uVar9 = 2;
          goto LAB_67fec326;
        }
        iVar11 = (int)(short)iVar10;
        uVar9 = 2;
        uVar21 = 0xffff00;
      }
      else if (iVar8 == iVar10) {
        uVar9 = 1;
LAB_67fec326:
        iVar11 = (int)(short)iVar8;
        uVar21 = 0xff0000;
      }
      else {
        iVar11 = (int)(short)iVar10;
        uVar9 = 1;
        uVar21 = 0x1f1000;
      }
      FUN_6809a3d0(iVar11,uVar9,uVar21);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
    break;
  case 9:
    iVar8 = prm_get(&DAT_82e009d0,0x85,0xffffffff);
    iVar10 = 0;
    do {
      iVar11 = FUN_67ff6ff0(0x82e1d0f8,iVar10);
      if (iVar11 == 0) {
        if (iVar8 == iVar10) {
          uVar9 = 2;
          goto LAB_67fedaaa;
        }
        iVar11 = (int)(short)iVar10;
        uVar9 = 2;
        uVar21 = 0xffff00;
      }
      else if (iVar8 == iVar10) {
        uVar9 = 1;
LAB_67fedaaa:
        iVar11 = (int)(short)iVar8;
        uVar21 = 0xff0000;
      }
      else {
        iVar11 = (int)(short)iVar10;
        uVar9 = 1;
        uVar21 = 0x1f1000;
      }
      FUN_6809a3d0(iVar11,uVar9,uVar21);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
    break;
  case 10:
    iVar8 = 0;
    do {
      sVar7 = ((ushort)(uVar20 << 4) & 0xff0) + (short)iVar8;
      local_54 = sVar7;
      iVar10 = FUN_6809f890(0x82e02518,&local_58);
      if (iVar10 == 0) {
        uVar21 = 1;
        uVar9 = 0x1f1000;
      }
      else {
        iVar10 = FUN_6809ef98(0x82e01144,0xb,(int)sVar7);
        uVar9 = 0xff5500;
        if (iVar10 == 0) {
          uVar21 = 2;
        }
        else {
          uVar21 = 1;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0xb:
    iVar8 = 0;
    do {
      while( true ) {
        iVar10 = FUN_68096450(0x82e1d0f8,iVar8);
        sVar7 = (short)iVar8;
        if (iVar10 == 0) break;
        iVar10 = FUN_6809ef98(0x82e01144,0xc,(int)sVar7);
        if (iVar10 == 0) {
          uVar9 = 2;
        }
        else {
          uVar9 = 1;
        }
        FUN_6809a3d0((int)sVar7,uVar9,0xff5500);
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      }
      FUN_6809a3d0((int)sVar7,1,0x1f1000);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0xc:
    uVar20 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    iVar8 = FUN_6809ef98(0x82e01144,0xd,0);
    sVar7 = (short)(uVar20 & 0xff) * 0x10;
    uVar9 = 0x3300ff;
    if (iVar8 == -1) {
      iVar8 = 0;
      do {
        sVar1 = (short)iVar8;
        uVar24 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)(sVar7 + sVar1));
        uVar21 = uVar9;
        switch(uVar24) {
        case 0:
          uVar24 = 0;
          uVar21 = 0;
          break;
        case 1:
        case 3:
        case 4:
        case 5:
          uVar24 = 1;
          break;
        case 2:
          FUN_6809a3d0((int)sVar1,0,0x1f1000);
          uVar24 = 2;
          break;
        default:
          goto switchD_67fef63e_default;
        }
        FUN_6809a3d0((int)sVar1,uVar24,uVar21);
switchD_67fef63e_default:
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x10);
    }
    else {
      iVar10 = 0;
      do {
        sVar1 = (short)iVar10;
        uVar24 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)(sVar7 + sVar1));
        uVar21 = uVar9;
        switch(uVar24) {
        case 0:
          uVar24 = 0;
          uVar21 = 0;
          break;
        case 1:
        case 3:
        case 4:
        case 5:
          uVar24 = 1;
          break;
        case 2:
          FUN_6809a3d0((int)sVar1,0,0x1f1000);
          uVar24 = 2;
          break;
        default:
          goto switchD_67fee788_default;
        }
        FUN_6809a3d0((int)sVar1,uVar24,uVar21);
switchD_67fee788_default:
        if (iVar8 + (uVar20 & 0xff) * -0x10 == iVar10) {
          FUN_6809a3d0((int)sVar1,1,0xffffff);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x10);
    }
    break;
  case 0xd:
    iVar8 = 0;
    do {
      sVar7 = ((ushort)(uVar20 << 4) & 0xff0) + (short)iVar8;
      local_54 = sVar7;
      iVar10 = FUN_6809f890(0x82e02518,&local_58);
      if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        iVar10 = FUN_6809ef98(0x82e01144,0xb,(int)sVar7);
        uVar9 = 0xff5500;
        if (iVar10 == 0) {
          uVar21 = 2;
        }
        else {
          uVar21 = 1;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0xe:
    iVar8 = 0;
    do {
      iVar11 = (uVar20 & 0xff) * 0x10 + iVar8;
      local_54 = (short)iVar11;
      iVar10 = FUN_6809f890(0x82e02518,&local_58);
      if (iVar11 == _DAT_82e100c0) {
        if (iVar10 == 0) {
          uVar21 = 2;
          uVar9 = 0xff00;
        }
        else {
          uVar21 = 2;
          uVar9 = 0xff0000;
        }
      }
      else if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_6806a0c8(0x82dfd310,0xff5500,8);
        uVar21 = 1;
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0xf:
    iVar8 = 0;
    do {
      while( true ) {
        iVar10 = FUN_6809ef98(0x82e01144,0x85,0);
        iVar11 = FUN_6809ef98(0x82e01144,0x84,0);
        iVar25 = FUN_67ff6fb0(0x82e1d0f8,iVar8);
        iVar12 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
        if (iVar25 != 0) break;
        if (iVar12 != iVar8 || iVar10 != iVar11) {
          uVar21 = 0;
          if (iVar10 == 0) {
            uVar9 = 0x1f1000;
          }
          else {
            uVar9 = 0x11;
          }
        }
        else if (iVar10 == 0) {
          uVar21 = 1;
          uVar9 = 0xffff00;
        }
        else {
          uVar9 = 0x2222cc;
LAB_67fed086:
          uVar21 = 1;
        }
LAB_67fed08a:
        FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      }
      if (iVar12 != iVar8 || iVar10 != iVar11) {
        if (iVar10 != 0) {
          uVar9 = 0x2222ff;
          goto LAB_67fed086;
        }
        uVar21 = 1;
        uVar9 = 0xff5500;
        goto LAB_67fed08a;
      }
      iVar11 = (int)(short)iVar8;
      if (iVar10 == 0) {
        FUN_6809a3d0(iVar11,0,0x1f1000);
        uVar9 = 0xffff00;
      }
      else {
        FUN_6809a3d0(iVar11,0,0x11);
        uVar9 = 0x4444ff;
      }
      FUN_6809a3d0(iVar11,2,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x10:
    uVar9 = 0xffff00;
    FUN_6809a3d0(0,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 0) {
      FUN_6809a3d0(0,1,0xffff00);
    }
    FUN_6809a3d0(1,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 1) {
      FUN_6809a3d0(1,1,0xffff00);
    }
    FUN_6809a3d0(2,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 2) {
      FUN_6809a3d0(2,1,0xffff00);
    }
    FUN_6809a3d0(3,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 3) {
      FUN_6809a3d0(3,1,0xffff00);
    }
    FUN_6809a3d0(4,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 4) {
      FUN_6809a3d0(4,1,0xffff00);
    }
    FUN_6809a3d0(5,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 5) {
      FUN_6809a3d0(5,1,0xffff00);
    }
    FUN_6809a3d0(6,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 6) {
      FUN_6809a3d0(6,1,0xffff00);
    }
    FUN_6809a3d0(7,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 7) {
      FUN_6809a3d0(7,1,0xffff00);
    }
    FUN_6809a3d0(8,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 8) {
      FUN_6809a3d0(8,1,0xffff00);
    }
    FUN_6809a3d0(9,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 9) {
      FUN_6809a3d0(9,1,0xffff00);
    }
    FUN_6809a3d0(10,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 10) {
      FUN_6809a3d0(10,1,0xffff00);
    }
    FUN_6809a3d0(0xb,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 0xb) {
      FUN_6809a3d0(0xb,1,0xffff00);
    }
    FUN_6809a3d0(0xc,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 0xc) {
      FUN_6809a3d0(0xc,1,0xffff00);
    }
    FUN_6809a3d0(0xd,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 0xd) {
      FUN_6809a3d0(0xd,1,0xffff00);
    }
    FUN_6809a3d0(0xe,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 == 0xe) {
      FUN_6809a3d0(0xe,1,0xffff00);
    }
    FUN_6809a3d0(0xf,1,0x1f1000);
    iVar8 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    if (iVar8 != 0xf) {
      return;
    }
    goto LAB_67fef574;
  case 0x11:
    uVar9 = 0xff0033;
    iVar8 = FUN_6809ef98(0x82e01144,0xe,0);
    iVar10 = FUN_6809ef98(0x82e01144,0xf,0);
    if (iVar8 != -1) {
      iVar11 = 0;
      do {
        if (iVar8 == iVar11) {
          uVar21 = 1;
          sVar7 = (short)iVar8;
LAB_67fed238:
          iVar25 = (int)sVar7;
          uVar24 = uVar9;
        }
        else {
          if (iVar10 == iVar11) {
            uVar21 = 2;
            sVar7 = (short)iVar10;
            goto LAB_67fed238;
          }
          iVar25 = FUN_68096450(0x82e1d0f8,iVar11);
          if (iVar25 == 0) {
            iVar25 = (int)(short)iVar11;
            uVar21 = 0;
            uVar24 = 0;
          }
          else {
            iVar25 = (int)(short)iVar11;
            uVar21 = 1;
            uVar24 = 0x110008;
          }
        }
        FUN_6809a3d0(iVar25,uVar21,uVar24);
        iVar11 = iVar11 + 1;
        if (iVar11 == 0x10) {
          return;
        }
      } while( true );
    }
    iVar8 = FUN_68096450(0x82e1d0f8,0);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(0,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,1);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(1,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,2);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(2,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,3);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(3,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,4);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(4,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,5);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(5,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,6);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(6,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,7);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(7,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,8);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(8,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,9);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(9,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,10);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(10,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,0xb);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(0xb,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,0xc);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(0xc,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,0xd);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(0xd,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,0xe);
    if (iVar8 == 0) {
      uVar24 = 0;
      uVar21 = 0;
    }
    else {
      uVar24 = 2;
      uVar21 = uVar9;
    }
    FUN_6809a3d0(0xe,uVar24,uVar21);
    iVar8 = FUN_68096450(0x82e1d0f8,0xf);
    if (iVar8 != 0) {
      uVar20 = 2;
      goto LAB_67febd16;
    }
    goto switchD_67fec7e6_caseD_0;
  case 0x13:
    iVar8 = 0;
    do {
      iVar10 = FUN_68096450(0x82e1d0f8,iVar8);
      if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        iVar10 = FUN_6809ef98(0x82e01144,0x10,0);
        if (iVar8 == iVar10) {
          uVar21 = 2;
          uVar9 = 0xff0033;
        }
        else {
          uVar21 = 1;
          uVar9 = 0x110008;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x14:
    iVar8 = 0;
    do {
      while( true ) {
        sVar7 = (short)iVar8;
        local_54 = ((ushort)(uVar20 << 4) & 0xff0) + sVar7;
        iVar10 = FUN_6809f890(0x82e02518,&local_58);
        if (iVar10 == 0) break;
        FUN_6809a3d0((int)sVar7,1,0x100000);
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      }
      FUN_6809a3d0((int)sVar7,0,0x100000);
      FUN_6809a3d0((int)sVar7,2,0x880000);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x15:
    iVar10 = (uVar20 & 0xff) * 0x10;
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    uVar21 = 0x100000;
    if (iVar8 == iVar10) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(0,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 1) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(1,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 2) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(2,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 3) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(3,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 4) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(4,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 5) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(5,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 6) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(6,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 7) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(7,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 8) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(8,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 9) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(9,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 10) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(10,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xb) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(0xb,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xc) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(0xc,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xd) {
      uVar9 = 0x880000;
    }
    FUN_6809a3d0(0xd,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar8 == iVar10 + 0xe) {
      uVar21 = 0x880000;
    }
    FUN_6809a3d0(0xe,1,uVar21);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar8 == iVar10 + 0xf) {
      uVar20 = 1;
      uVar9 = 0x880000;
      goto LAB_67febd16;
    }
    goto LAB_67feecbc;
  case 0x16:
    iVar10 = (uVar20 & 0xff) * 0x10;
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    uVar21 = 0x100000;
    if (iVar8 == iVar10) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(0,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 1) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(1,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 2) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(2,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 3) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(3,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 4) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(4,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 5) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(5,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 6) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(6,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 7) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(7,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 8) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(8,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 9) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(9,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 10) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(10,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xb) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(0xb,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xc) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(0xc,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    uVar9 = 0x100000;
    if (iVar8 == iVar10 + 0xd) {
      uVar9 = 0xff0000;
    }
    FUN_6809a3d0(0xd,1,uVar9);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar8 == iVar10 + 0xe) {
      uVar21 = 0xff0000;
    }
    FUN_6809a3d0(0xe,1,uVar21);
    iVar8 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar8 == iVar10 + 0xf) {
      uVar20 = 1;
      uVar9 = 0xff0000;
      goto LAB_67febd16;
    }
LAB_67feecbc:
    uVar20 = 1;
    uVar9 = 0x100000;
    goto LAB_67febd16;
  case 0x17:
    iVar8 = 0;
    do {
      while( true ) {
        iVar11 = (uVar20 & 0xff) * 0x10 + iVar8;
        local_54 = (short)iVar11;
        iVar10 = FUN_6809f890(0x82e02518,&local_58);
        sVar7 = (short)iVar8;
        if (iVar10 == 0) break;
        FUN_6809a330(iVar11,4,0xffffffff);
        FUN_6809a3d0((int)sVar7,1,0x100000);
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      }
      FUN_6809a3d0((int)sVar7,0,0x100000);
      FUN_6809a3d0((int)sVar7,2,0x880000);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x18:
    iVar8 = 0;
    do {
      iVar11 = (uVar20 & 0xff) * 0x10 + iVar8;
      sVar7 = (short)iVar11;
      local_54 = sVar7;
      iVar10 = FUN_6809f890(0x82e02518,&local_58);
      sVar1 = (short)iVar8;
      if (iVar10 == 0) {
        uVar21 = 1;
        uVar9 = 0x1f1000;
      }
      else {
        iVar10 = prm_get(&DAT_82e009d0,0xf8,(int)sVar7);
        if (iVar10 == 0) {
          FUN_6809a3d0((int)sVar1,0,0x1f1000);
          uVar21 = 2;
          uVar9 = 0xff5500;
        }
        else {
          FUN_6809a3d0((int)sVar1,0,0x220000);
          uVar21 = 2;
          uVar9 = 0xff0000;
        }
      }
      FUN_6809a3d0((int)sVar1,uVar21,uVar9);
      iVar10 = FUN_6809ef98(0x82e01144,0x1a,0);
      if (iVar11 == iVar10) {
        FUN_6809a3d0((int)sVar1,1,0xff5500);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x1a:
  case 0x1b:
  case 0x2c:
    iVar8 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    uVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    iVar25 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
    uVar4 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    bVar5 = prj_get_param(0x82e2cd08,0,0);
    uVar21 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar10 == 6) {
      iVar8 = FUN_67ff6770();
      if (iVar8 != 0) {
        iVar10 = 0;
        iVar8 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
        iVar8 = (uint)bVar5 * 0x10 - iVar8;
        iVar11 = iVar8 + 0x2f;
        do {
          iVar25 = (uint)bVar5 * 0x10 + iVar10;
          FUN_67ff7af0(iVar8,iVar25,&local_5c,&local_60);
          if (iVar11 + iVar10 == 0) {
            FUN_6809a3d0((int)(short)iVar10,0,local_60);
            uVar9 = 2;
            iVar8 = local_5c;
          }
          else {
            iVar12 = (int)(short)((short)iVar25 + 0x2f);
            iVar8 = FUN_68052e28(0,iVar12);
            if ((((((iVar8 == 0) && (iVar8 = FUN_68052e28(1,iVar12), iVar8 == 0)) &&
                  (iVar8 = FUN_68052e28(2,iVar12), iVar8 == 0)) &&
                 ((iVar8 = FUN_68052e28(3,iVar12), iVar8 == 0 &&
                  (iVar8 = FUN_68052e28(4,iVar12), iVar8 == 0)))) &&
                (((iVar8 = FUN_68052e28(5,iVar12), iVar8 == 0 &&
                  ((iVar8 = FUN_68052e28(6,iVar12), iVar8 == 0 &&
                   (iVar8 = FUN_68052e28(7,iVar12), iVar8 == 0)))) &&
                 (iVar8 = FUN_68052e28(8,iVar12), iVar8 == 0)))) &&
               ((((iVar8 = FUN_68052e28(9,iVar12), iVar8 == 0 &&
                  (iVar8 = FUN_68052e28(10,iVar12), iVar8 == 0)) &&
                 (iVar8 = FUN_68052e28(0xb,iVar12), iVar8 == 0)) &&
                (((iVar8 = FUN_68052e28(0xc,iVar12), iVar8 == 0 &&
                  (iVar8 = FUN_68052e28(0xd,iVar12), iVar8 == 0)) &&
                 ((iVar8 = FUN_68052e28(0xe,iVar12), iVar8 == 0 &&
                  (iVar8 = FUN_68052e28(0xf,iVar12), iVar8 == 0)))))))) {
              iVar8 = FUN_6809e5c0(iVar25);
              if (iVar8 == 0) {
                uVar9 = 0;
                iVar8 = 0;
              }
              else {
                uVar9 = 0;
                iVar8 = local_60;
              }
            }
            else {
              FUN_6809e5c0(iVar25);
              uVar9 = 1;
              iVar8 = local_5c;
            }
          }
          iVar8 = FUN_6809a3d0((int)(short)iVar10,uVar9,iVar8);
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x10);
        return;
      }
      iVar8 = 0;
      do {
        iVar10 = (int)(short)iVar8;
        uVar9 = FUN_680a8190(&DAT_82dffc88,0x4c,iVar10);
        switch(uVar9) {
        case 0:
          uVar9 = 1;
          uVar21 = 0x110000;
          break;
        case 1:
          uVar9 = 1;
          uVar21 = 0x110011;
          break;
        case 2:
        case 3:
          uVar9 = 1;
          uVar21 = 0xff00;
          break;
        case 4:
          uVar9 = 1;
          uVar21 = 0xff0000;
          break;
        case 5:
          uVar9 = 1;
          uVar21 = 0xff00ff;
          break;
        case 6:
          FUN_6809a3d0(iVar10,0,0x110000);
          uVar9 = 2;
          uVar21 = 0x880000;
          break;
        case 7:
          FUN_6809a3d0(iVar10,0,0x110011);
          uVar9 = 2;
          uVar21 = 0x880088;
          break;
        case 0xffffffff:
          uVar9 = 0;
          uVar21 = 0;
          break;
        default:
          goto switchD_67fef0d2_default;
        }
        FUN_6809a3d0(iVar10,uVar9,uVar21);
switchD_67fef0d2_default:
        iVar11 = FUN_6809be40();
        if ((iVar11 == 0x2a) && (iVar11 = FUN_680a8190(&DAT_82dffc88,0x9f,0), iVar8 == iVar11)) {
          FUN_6809a3d0(iVar10,2,0xffff00);
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      } while( true );
    }
    iVar10 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
    uVar20 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
    iVar12 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
    if (((iVar10 != 4) && (iVar8 != 5 && iVar10 != 3)) &&
       (iVar12 != 3 || (iVar10 != 2 || 0x7fffffff < uVar20))) {
      FUN_6805cf98(0,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(1,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(2,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(3,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(4,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(5,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(6,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(7,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(8,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(9,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(10,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xb,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xc,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xd,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xe,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
LAB_67fef826:
      FUN_6805cf98(0xf,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      return;
    }
    iVar10 = iVar25 + ((uint)(iVar25 >> 0x1f) >> 0x1c);
    bVar27 = (uint)bVar5 != iVar10 >> 4;
    if (iVar8 != 5) goto switchD_67febf84_caseD_0;
    FUN_68060298(iVar10,0,0xffffffff,4);
    if (iVar11 == 4) {
      uVar20 = (uint)bVar5 << 4;
      iVar8 = FUN_68066b70(uVar20);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(0,1,0xffffff);
      }
      FUN_68060298(uVar9,1,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 1);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(1,1,0xffffff);
      }
      FUN_68060298(uVar9,2,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 2);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(2,1,0xffffff);
      }
      FUN_68060298(uVar9,3,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 3);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(3,1,0xffffff);
      }
      FUN_68060298(uVar9,4,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 4);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(4,1,0xffffff);
      }
      FUN_68060298(uVar9,5,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 5);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(5,1,0xffffff);
      }
      FUN_68060298(uVar9,6,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 6);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(6,1,0xffffff);
      }
      FUN_68060298(uVar9,7,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 7);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(7,1,0xffffff);
      }
      FUN_68060298(uVar9,8,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 8);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(8,1,0xffffff);
      }
      FUN_68060298(uVar9,9,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 9);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(9,1,0xffffff);
      }
      FUN_68060298(uVar9,10,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 10);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(10,1,0xffffff);
      }
      FUN_68060298(uVar9,0xb,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 0xb);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(0xb,1,0xffffff);
      }
      FUN_68060298(uVar9,0xc,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 0xc);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(0xc,1,0xffffff);
      }
      FUN_68060298(uVar9,0xd,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 0xd);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(0xd,1,0xffffff);
      }
      FUN_68060298(uVar9,0xe,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 0xe);
      uVar9 = 0;
      if (iVar8 != 0) {
        uVar9 = FUN_6809a3d0(0xe,1,0xffffff);
      }
      FUN_68060298(uVar9,0xf,0xffffffff,4);
      iVar8 = FUN_68066b70(uVar20 | 0xf);
      if (iVar8 == 0) {
        return;
      }
      uVar20 = 1;
LAB_67fefa62:
      uVar9 = 0xffffff;
      goto LAB_67febd16;
    }
    if (iVar11 != 2) goto LAB_67fec020;
    iVar25 = iVar25 % 0x10;
    if (iVar25 == 0 && !bVar27) {
      iVar11 = FUN_6809a3d0(0,2,0xffffff);
      goto LAB_67fec020;
    }
    FUN_68060298(iVar25 != 0 || bVar27,1,0xffffffff,4);
    if (iVar25 == 1 && !bVar27) {
      uVar9 = FUN_6809a3d0(1,2,0xffffff);
      goto LAB_67fec02c;
    }
    FUN_68060298(iVar25 != 1 || bVar27,2,0xffffffff,4);
    if (iVar25 == 2 && !bVar27) {
      uVar9 = FUN_6809a3d0(2,2,0xffffff);
      goto LAB_67fec038;
    }
    FUN_68060298(iVar25 != 2 || bVar27,3,0xffffffff,4);
    if (iVar25 == 3 && !bVar27) {
      uVar9 = FUN_6809a3d0(3,2,0xffffff);
      goto LAB_67fec044;
    }
    FUN_68060298(iVar25 != 3 || bVar27,4,0xffffffff,4);
    if (iVar25 == 4 && !bVar27) {
      uVar9 = FUN_6809a3d0(4,2,0xffffff);
      goto LAB_67fec050;
    }
    FUN_68060298(iVar25 != 4 || bVar27,5,0xffffffff,4);
    if (iVar25 == 5 && !bVar27) {
      uVar9 = FUN_6809a3d0(5,2,0xffffff);
      goto LAB_67fec05c;
    }
    FUN_68060298(iVar25 != 5 || bVar27,6,0xffffffff,4);
    if (iVar25 == 6 && !bVar27) {
      uVar9 = FUN_6809a3d0(6,2,0xffffff);
      goto LAB_67fec068;
    }
    FUN_68060298(iVar25 != 6 || bVar27,7,0xffffffff,4);
    if (iVar25 == 7 && !bVar27) {
      uVar9 = FUN_6809a3d0(7,2,0xffffff);
      goto LAB_67fec074;
    }
    FUN_68060298(iVar25 != 7 || bVar27,8,0xffffffff,4);
    if (iVar25 == 8 && !bVar27) {
      uVar9 = FUN_6809a3d0(8,2,0xffffff);
      goto LAB_67fec080;
    }
    FUN_68060298(iVar25 != 8 || bVar27,9,0xffffffff,4);
    if (iVar25 == 9 && !bVar27) {
      uVar9 = FUN_6809a3d0(9,2,0xffffff);
      goto LAB_67fec08c;
    }
    FUN_68060298(iVar25 != 9 || bVar27,10,0xffffffff,4);
    if (iVar25 == 10 && !bVar27) {
      uVar9 = FUN_6809a3d0(10,2,0xffffff);
      goto LAB_67fec098;
    }
    FUN_68060298(iVar25 != 10 || bVar27,0xb,0xffffffff,4);
    if (iVar25 == 0xb && !bVar27) {
      uVar9 = FUN_6809a3d0(0xb,2,0xffffff);
      goto LAB_67fec0a4;
    }
    FUN_68060298(iVar25 != 0xb || bVar27,0xc,0xffffffff,4);
    if (iVar25 == 0xc && !bVar27) {
      uVar9 = FUN_6809a3d0(0xc,2,0xffffff);
      goto LAB_67fec0b0;
    }
    FUN_68060298(iVar25 != 0xc || bVar27,0xd,0xffffffff,4);
    if (iVar25 != 0xd || bVar27) {
      FUN_68060298(1,0xe,0xffffffff,4);
      if (iVar25 == 0xe && !bVar27) {
        uVar9 = FUN_6809a3d0(0xe,2,0xffffff);
        goto LAB_67fec0c8;
      }
      FUN_68060298(iVar25 != 0xe || bVar27,0xf,0xffffffff,4);
      if (iVar25 != 0xf || bVar27) {
        return;
      }
      uVar20 = 2;
      goto LAB_67fefa62;
    }
    uVar9 = FUN_6809a3d0(0xd,2,0xffffff);
    goto LAB_67fec0bc;
  case 0x1c:
    uVar9 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
    iVar8 = 0;
    do {
      iVar10 = FUN_67ff6580(uVar9,*(undefined4 *)(iVar8 * 4 + -0x7fde8968));
      if (iVar10 == 0) {
        iVar10 = FUN_6809e5c0(uVar9);
        uVar21 = 0x111100;
        if (iVar10 != 0) {
          uVar21 = 0x1f1000;
        }
      }
      else {
        uVar21 = 0xff5500;
      }
      FUN_6809a3d0((int)(short)iVar8,1,uVar21);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x1d:
    uVar9 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    iVar8 = 0;
    local_64 = 0x40405f;
    do {
      while( true ) {
        cVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar10 = _DAT_82e009fc;
        iVar11 = (&DAT_67feea24)[iVar8];
        sVar7 = (short)iVar8;
        if (cVar6 == '\x05') break;
        iVar10 = FUN_67ff6358(iVar8);
        if ((iVar10 == 0) && (iVar10 = FUN_67ff6568(uVar9,iVar11 - _DAT_82e009fc), iVar10 == 0)) {
          iVar25 = FUN_6809e5c0(uVar9);
          iVar10 = _DAT_82e009fc;
          if (iVar25 == 0) goto LAB_67fedd14;
          iVar25 = iVar11 - _DAT_82e009fc;
          FUN_680990b0(&DAT_82e009d0,0x9b,&local_60,&local_5c,0xffffffff);
          if (iVar25 < 1) {
            if (iVar11 == iVar10) {
              if ((_DAT_82e00ae8 - 1U < 6) &&
                 (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                           (((iVar11 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) == '\0'))
              goto LAB_67fedfe8;
              uVar24 = 1;
              uVar21 = 0xffffff;
            }
            else {
              if ((iVar25 < local_60) ||
                 ((_DAT_82e00ae8 - 1U < 6 &&
                  (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                            (((iVar11 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) == '\0'))))
              goto LAB_67fedfe8;
              uVar24 = 1;
              uVar21 = 0xff00ff;
            }
          }
          else {
            if ((local_5c < iVar25) ||
               ((_DAT_82e00ae8 - 1U < 6 &&
                (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                          (((iVar11 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) == '\0'))))
            goto LAB_67fedfe8;
            uVar24 = 1;
            uVar21 = 0xffff;
          }
        }
        else if ((_DAT_82e00ae8 - 1U < 6) &&
                (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                          (((iVar11 - _DAT_82e009fc) - _DAT_82e00aec) + 0x18) % 0xc) != '\x01')) {
          uVar24 = 1;
          uVar21 = 0x1f1000;
        }
        else {
          uVar24 = 1;
          uVar21 = 0xff5500;
        }
LAB_67fedd24:
        FUN_6809a3d0((int)sVar7,uVar24,uVar21);
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x10) {
          return;
        }
      }
      iVar25 = FUN_6809e5c0(uVar9);
      if (iVar25 == 0) {
LAB_67fedd14:
        uVar24 = 1;
        uVar21 = 0x111100;
        goto LAB_67fedd24;
      }
      iVar25 = iVar11 + 0x18;
      if ((_DAT_82e00ae8 - 1U < 6) &&
         (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                   ((iVar25 - _DAT_82e009fc) - _DAT_82e00aec) % 0xc) != '\x01')) goto LAB_67fedd14;
      iVar12 = iVar11 - iVar10;
      FUN_680a8190(&DAT_82dffc88,0x80,0);
      FUN_680990b0(&DAT_82e009d0,0x9b,&local_60,&local_5c,0xffffffff);
      if (iVar12 < 1) {
        if (iVar11 == iVar10) {
          if ((5 < _DAT_82e00ae8 - 1U) ||
             (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                       ((iVar25 - _DAT_82e009fc) - _DAT_82e00aec) % 0xc) != '\0')) {
            iVar10 = FUN_6809f9e0((int)sVar7);
            if (iVar10 == 0) {
              iVar10 = FUN_67ff6568(uVar9,iVar11 - _DAT_82e009fc);
              uVar24 = 1;
              uVar21 = local_64;
              if (iVar10 != 0) {
                uVar21 = 0xff;
              }
            }
            else {
              uVar24 = 1;
              uVar21 = 0xffffff;
            }
            goto LAB_67fedd24;
          }
        }
        else if ((local_60 <= iVar12) &&
                ((5 < _DAT_82e00ae8 - 1U ||
                 (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                           ((iVar25 - _DAT_82e009fc) - _DAT_82e00aec) % 0xc) != '\0')))) {
          iVar10 = FUN_6809f9e0((int)sVar7);
          if (iVar10 != 0) goto LAB_67fedf82;
          iVar10 = FUN_67ff6568(uVar9,iVar11 - _DAT_82e009fc);
          if (iVar10 != 0) goto LAB_67fee018;
          uVar21 = 0x30005f;
          goto LAB_67fee01e;
        }
LAB_67fedfe8:
        uVar24 = 0;
        uVar21 = 0;
        goto LAB_67fedd24;
      }
      if ((local_5c < iVar12) ||
         ((_DAT_82e00ae8 - 1U < 6 &&
          (*(char *)(*(int *)((_DAT_82e00ae8 - 1U) * 4 + -0x7fe54b44) +
                    ((iVar25 - _DAT_82e009fc) - _DAT_82e00aec) % 0xc) == '\0')))) goto LAB_67fedfe8;
      iVar10 = FUN_6809f9e0((int)sVar7);
      if (iVar10 == 0) {
        iVar10 = FUN_67ff6568(uVar9,iVar11 - _DAT_82e009fc);
        if (iVar10 == 0) {
          uVar21 = 0x305f;
        }
        else {
LAB_67fee018:
          uVar21 = 0xff;
        }
      }
      else {
LAB_67fedf82:
        uVar21 = 0xffffff;
      }
LAB_67fee01e:
      FUN_6809a3d0((int)sVar7,1,uVar21);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x1e:
    iVar8 = 0;
    do {
      iVar11 = (uVar20 & 0xff) * 0x10 + iVar8;
      iVar10 = FUN_6809a330(iVar11,0xd,0xffffffff);
      if (iVar10 == 0) {
        iVar10 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        iVar25 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        iVar12 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
        if ((iVar12 == 0) || (uVar9 = 0, iVar11 != iVar10 && iVar11 != iVar25)) {
          iVar10 = FUN_6809e5c0(iVar11);
          if ((iVar10 == 0) || (iVar10 = FUN_6809e6c8(iVar11), iVar10 != 0)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0x1100;
          }
        }
      }
      else {
        uVar9 = 0xff00;
      }
      FUN_6809a3d0((int)(short)iVar8,1,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x1f:
    iVar8 = prm_get(&DAT_82e009d0,0xdf,0xffffffff);
    iVar10 = 0;
    do {
      iVar25 = (uVar20 & 0xff) * 0x10 + iVar10;
      iVar11 = FUN_6809e5c0(iVar25);
      if (iVar11 == 0) {
        uVar21 = 1;
        uVar9 = 0;
      }
      else {
        iVar11 = prm_get(&DAT_82e009d0,0x6d,(int)(short)iVar25);
        if (iVar11 < 1) {
          uVar21 = 0;
          uVar9 = 0x1f1000;
        }
        else if (iVar11 + -1 == iVar8) {
          uVar21 = 2;
          uVar9 = *(undefined4 *)(iVar8 * 4 + -0x7fe0a53c);
        }
        else {
          uVar21 = 1;
          uVar9 = *(undefined4 *)((iVar11 + -1) * 4 + -0x7fe0a53c);
        }
      }
      FUN_6809a3d0((int)(short)iVar10,uVar21,uVar9);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
    break;
  case 0x20:
    iVar8 = prm_get(&DAT_82e009d0,0xe0,0xffffffff);
    iVar10 = 0;
    do {
      iVar25 = (uVar20 & 0xff) * 0x10 + iVar10;
      iVar11 = FUN_6809e5c0(iVar25);
      if (iVar11 == 0) {
        uVar21 = 1;
        uVar9 = 0;
      }
      else {
        iVar11 = prm_get(&DAT_82e009d0,0x79,(int)(short)iVar25);
        if (iVar11 < 1) {
          uVar21 = 0;
          uVar9 = 0x1f1000;
        }
        else if (iVar11 + -1 == iVar8) {
          uVar21 = 2;
          uVar9 = *(undefined4 *)(iVar8 * 4 + -0x7fe0a53c);
        }
        else {
          uVar21 = 1;
          uVar9 = *(undefined4 *)((iVar11 + -1) * 4 + -0x7fe0a53c);
        }
      }
      FUN_6809a3d0((int)(short)iVar10,uVar21,uVar9);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
    break;
  case 0x21:
    uVar20 = thunk_FUN_67ff8ff0(&local_5c);
    bVar5 = FUN_6809a320();
    iVar10 = prm_get(&DAT_82e009d0,0xd6);
    fVar3 = DAT_67fecda0;
    fVar2 = DAT_67fecd9c;
    uVar17 = 0;
    iVar11 = (int)(short)uVar20;
    iVar8 = iVar11;
    do {
      if (iVar10 != 0) {
        iVar8 = FUN_67ff7bc8(iVar8,uVar17);
        goto LAB_67feca7e;
      }
      iVar8 = FUN_67ff6458();
      if (((iVar8 != 0) || (iVar8 = FUN_67ff6448(), iVar8 != 0)) &&
         (iVar8 = FUN_6809f9e0(0x20), iVar8 == 0)) {
        iVar8 = FUN_67ff78a8(0,uVar17);
        goto LAB_67feca7e;
      }
      sVar7 = (short)uVar17;
      if (uVar17 < 4 && (bVar5 & uVar20 < 0x80000000) == 1) {
        if (uVar20 == uVar17) {
          if ((char)local_5c != '\0') {
            FUN_6809a3d0(iVar11,0,0x111111);
            uVar9 = 2;
            uVar21 = 0xffffff;
            iVar8 = iVar11;
            goto LAB_67fecc52;
          }
          iVar8 = FUN_6809a3d0(iVar11,1,0xffffff);
        }
        else {
          iVar8 = FUN_6809a3d0((int)sVar7,0,0x111111);
        }
        goto LAB_67feca7e;
      }
      iVar8 = prm_get(&DAT_82e009d0,0x101,1000);
      iVar12 = prm_get(&DAT_82e009d0,0x101,0x3e9);
      iVar25 = (int)*(char *)(uVar17 + 0x80245908);
      uVar9 = 0xc4;
      if (-1 < (int)(uVar17 << 0x1e)) {
        uVar9 = 0xc3;
      }
      iVar13 = prm_get(&DAT_82e009d0,uVar9,0xffffffff);
      iVar23 = (int)(short)iVar13;
      iVar22 = prm_get(&DAT_82e009d0,100,iVar23);
      iVar14 = prm_get(&DAT_82e009d0,2,iVar23);
      uVar26 = prm_get(&DAT_82e009d0,4,iVar23);
      iVar15 = prm_get(&DAT_82e009d0,0x6f,iVar23);
      iVar16 = prm_get(&DAT_82e009d0,3,iVar23);
      if (iVar14 == 0) {
        iVar15 = (iVar16 * 10000) / iVar15;
      }
      else {
        iVar15 = prm_get(&DAT_82e009d0,0x76,iVar23);
      }
      if (iVar13 < 0) {
        iVar8 = FUN_6809a3d0((int)sVar7,0,0x111100);
        if (uVar17 == 0xd) {
          iVar12 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
          iVar8 = 0xd;
          if (iVar12 == 0) {
            uVar9 = 0;
            uVar21 = *(undefined4 *)(iVar25 * 4 + -0x7fdba6b8);
          }
          else {
            uVar9 = 1;
            uVar21 = *(undefined4 *)(iVar25 * 4 + -0x7fdba6e8);
          }
LAB_67fecc52:
          iVar8 = FUN_6809a3d0(iVar8,uVar9,uVar21);
        }
        else if (uVar17 == 0xf) goto switchD_67fecbaa_caseD_f;
        goto LAB_67feca7e;
      }
      iVar13 = FUN_6809e5c0(iVar13);
      if (iVar13 == 0) {
        iVar8 = (int)sVar7;
        uVar9 = 0;
        uVar26 = 0;
        goto LAB_67fecd94;
      }
      iVar13 = 0;
      switch(uVar17) {
      case 0:
      case 2:
        if ((int)uVar26 < 1) break;
        iVar8 = uVar26 * 5;
LAB_67fecc88:
        fVar28 = (float)VectorSignedToFloat(iVar8 << 1,(byte)(in_fpscr >> 0x16) & 3);
        fVar28 = fVar28 / fVar2;
LAB_67feccb2:
        iVar25 = iVar25 * 4;
        uVar26 = *(int *)(iVar25 + -0x7fdba6c8) * (int)(fVar28 * 15.0) +
                 *(int *)(iVar25 + -0x7fdba6b8);
        if (*(uint *)(iVar25 + -0x7fdba6e8) < uVar26) {
          uVar26 = *(uint *)(iVar25 + -0x7fdba6e8);
        }
        goto LAB_67fecd90;
      case 1:
      case 3:
        if (10000 < iVar15) {
          iVar15 = iVar15 + -10000;
LAB_67fecca6:
          fVar28 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
          fVar28 = fVar28 / fVar3;
          goto LAB_67feccb2;
        }
        break;
      case 4:
      case 6:
        if (0x7fffffff < uVar26) {
          iVar8 = uVar26 * -5;
          goto LAB_67fecc88;
        }
        break;
      case 5:
      case 7:
        if (iVar15 < 10000) {
          iVar15 = 10000 - iVar15;
          goto LAB_67fecca6;
        }
        break;
      case 8:
      case 10:
        if (iVar22 == 1) goto switchD_67fecbaa_default;
        break;
      case 9:
      case 0xb:
        if (iVar14 == 2) {
          uVar26 = *(uint *)(iVar25 * 4 + -0x7fdba6d8);
          goto LAB_67fecd90;
        }
        if (iVar14 != 1) break;
      default:
switchD_67fecbaa_default:
        uVar26 = *(uint *)(iVar25 * 4 + -0x7fdba6e8);
LAB_67fecd90:
        iVar8 = (int)sVar7;
        uVar9 = 1;
        goto LAB_67fecd94;
      case 0xc:
        iVar13 = iVar8;
      case 0xe:
        if (uVar17 == 0xe) {
          iVar13 = iVar12;
        }
        uVar26 = *(uint *)(iVar25 * 4 + -0x7fdba6e8);
        if (iVar13 != 0) {
          uVar26 = 0xff5500;
        }
        uVar18 = *(uint *)(iVar25 * 4 + -0x7fdba6b8);
        if (iVar13 != 0) {
          uVar18 = 0x1f1000;
        }
        if (iVar22 != 4) {
          if (iVar22 == 3) {
            FUN_6809a3d0((int)sVar7,0,uVar18);
            uVar9 = 2;
            goto LAB_67fecdcc;
          }
          if (iVar22 == 2) {
            uVar9 = 1;
            goto LAB_67fecdcc;
          }
          goto LAB_67fecd08;
        }
        FUN_6809a3d0((int)sVar7,0,uVar18);
        FUN_6809a3d0((int)sVar7,1,uVar26);
        uVar9 = 5;
LAB_67fecdcc:
        iVar8 = (int)sVar7;
        goto LAB_67fecd94;
      case 0xd:
        iVar8 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
        if (iVar8 == 0) {
          uVar9 = 0;
          uVar26 = *(uint *)(iVar25 * 4 + -0x7fdba6b8);
          iVar8 = 0xd;
        }
        else {
          uVar9 = 1;
          uVar26 = *(uint *)(iVar25 * 4 + -0x7fdba6e8);
          iVar8 = 0xd;
        }
        goto LAB_67fecd94;
      case 0xf:
switchD_67fecbaa_caseD_f:
        iVar8 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
        if (iVar8 == 0) {
          puVar19 = (undefined4 *)(iVar25 * 4 + -0x7fdba6b8);
        }
        else {
          puVar19 = (undefined4 *)(iVar25 * 4 + -0x7fdba6e8);
        }
        uVar20 = (uint)(iVar8 != 0);
        uVar9 = *puVar19;
        goto LAB_67febd16;
      }
      uVar18 = *(uint *)(iVar25 * 4 + -0x7fdba6b8);
LAB_67fecd08:
      uVar26 = uVar18;
      iVar8 = (int)sVar7;
      uVar9 = 0;
LAB_67fecd94:
      iVar8 = FUN_6809a3d0(iVar8,uVar9,uVar26);
LAB_67feca7e:
      uVar17 = uVar17 + 1;
    } while (uVar17 != 0x10);
    break;
  case 0x22:
    sVar7 = FUN_67ff6778();
    iVar8 = prm_get(&DAT_82e009d0,(int)sVar7,0xffffffff);
    sVar7 = FUN_68066b38();
    iVar10 = prm_get(&DAT_82e009d0,(int)sVar7,0xffffffff);
    iVar11 = 0;
    iVar25 = (uVar20 & 0xff) * 0x10;
    do {
      if ((iVar25 - iVar8) + iVar11 == 0) {
LAB_67fec9bc:
        uVar21 = 1;
        uVar9 = 0xff0000;
      }
      else if ((iVar25 - iVar10) + iVar11 == 0) {
        uVar21 = 1;
        uVar9 = 0xff00ff;
      }
      else {
        iVar13 = iVar25 + iVar11;
        iVar12 = FUN_6809a330(iVar13,0xf,0x10);
        if (iVar12 == 0) {
          iVar12 = FUN_6809a330(iVar13,0xffffffff,0xffffffff);
          if (iVar12 != 0) goto LAB_67fec9bc;
          iVar12 = FUN_6809e5c0(iVar13);
          if (iVar12 == 0) {
            uVar21 = 0;
            uVar9 = 0;
          }
          else {
            uVar21 = 1;
            uVar9 = 0x1f1000;
          }
        }
        else {
          uVar21 = 1;
          uVar9 = 0xff5500;
        }
      }
      FUN_6809a3d0((int)(short)iVar11,uVar21,uVar9);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    break;
  case 0x23:
    sVar7 = FUN_68066b38();
    uVar9 = prm_get(&DAT_82e009d0,(int)sVar7,0xffffffff);
    iVar8 = prm_get(&DAT_82e009d0,100,(int)(short)uVar9);
    iVar10 = FUN_6809e5c0(uVar9);
    uVar20 = 0xffffffff;
    uVar17 = 0xffffffff;
    if (iVar10 != 0) {
      iVar10 = FUN_68099510();
      uVar17 = 0xffffffff;
      uVar20 = 0xffffffff;
      if (iVar10 == 0) {
        uVar20 = 0xc;
        uVar17 = 8;
      }
      iVar10 = FUN_68099510();
      if (iVar10 == 1) {
        uVar20 = 0xe;
        uVar17 = 10;
      }
    }
    uVar26 = 0;
    iVar11 = (int)(short)uVar17;
    iVar10 = (int)(short)uVar20;
    if (iVar8 == 2) {
      do {
        iVar8 = FUN_67ff6690();
        if ((uVar26 < 8) && (iVar8 != 0)) {
          uVar21 = FUN_68099510();
          FUN_67ff7f38(uVar21,uVar26,uVar9,uVar21);
        }
        else if (uVar17 == uVar26) {
          FUN_6809a3d0(iVar11,0,_DAT_80245950);
        }
        else if (uVar20 == uVar26) {
          FUN_6809a3d0(iVar10,1,_DAT_80245920);
        }
        else {
          FUN_6809a3d0((int)(short)uVar26,0,0);
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 != 0x10);
    }
    else {
      do {
        while ((iVar25 = FUN_67ff6690(), uVar26 < 8 && (iVar25 != 0))) {
          uVar21 = FUN_68099510();
          FUN_67ff7f38(uVar21,uVar26,uVar9,uVar21);
          uVar26 = uVar26 + 1;
          if (uVar26 == 0x10) {
            return;
          }
        }
        uVar21 = _DAT_80245920;
        if (uVar17 == uVar26) {
          iVar25 = iVar11;
          if (iVar8 == 1) {
            uVar24 = 1;
          }
          else {
            uVar24 = 0;
            uVar21 = _DAT_80245950;
          }
        }
        else if (uVar20 == uVar26) {
          iVar25 = iVar10;
          if (iVar8 == 3) {
            uVar24 = 2;
          }
          else {
            uVar24 = 0;
            uVar21 = _DAT_80245950;
          }
        }
        else {
          iVar25 = (int)(short)uVar26;
          uVar24 = 0;
          uVar21 = 0;
        }
        FUN_6809a3d0(iVar25,uVar24,uVar21);
        uVar26 = uVar26 + 1;
      } while (uVar26 != 0x10);
    }
    break;
  case 0x24:
    uVar9 = FUN_680527d8(iVar10,0,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,1,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,2,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,3,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,4,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,5,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,6,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,7,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,8,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,9,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,10,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,0xb,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,0xc,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,0xd,0xffffffff,4);
    uVar9 = FUN_680527d8(uVar9,0xe,0xffffffff,4);
    FUN_680527d8(uVar9,0xf,0xffffffff,4);
    return;
  case 0x25:
    uVar9 = prm_get(&DAT_82e009d0,0x82,0xffffffff);
    prj_get_param(0x82e2cd08,0,0);
    uVar21 = prj_get_param(0x82e2cd08,0x6d,uVar9);
    uVar24 = FUN_68052ff0(uVar21,0,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,1,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,2,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,3,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,4,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,5,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,6,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,7,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,8,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,9,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,10,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,0xb,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,0xc,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,0xd,uVar9,uVar21,0xffffffff,4);
    uVar24 = FUN_68052ff0(uVar24,0xe,uVar9,uVar21,0xffffffff,4);
    FUN_68052ff0(uVar24,0xf,uVar9,uVar21,0xffffffff,4);
    return;
  case 0x26:
    uVar9 = prm_get(&DAT_82e009d0,0x82,0xffffffff);
    iVar8 = FUN_68095910(&DAT_82e009d0,0xffffffff);
    iVar10 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    if (iVar8 == 0) {
      iVar11 = FUN_6809a330(uVar9,7,0xffffffff);
      if (iVar11 == 0) {
        uVar21 = 1;
      }
      else {
        FUN_6809a3d0(0,0,0x10);
        uVar21 = 2;
      }
      uVar24 = 0x80;
    }
    else if (iVar8 < 1) {
      uVar21 = 0;
      uVar24 = 0;
    }
    else if (iVar10 == 0) {
      iVar11 = FUN_6809a330(uVar9,7,0xffffffff);
      if (iVar11 == 0) {
        uVar21 = 1;
        uVar24 = 0xffffff;
      }
      else {
        FUN_6809a3d0(0,0,0x222222);
        uVar21 = 2;
        uVar24 = 0xffffff;
      }
    }
    else {
      uVar21 = 1;
      uVar24 = 0xff5500;
    }
    FUN_6809a3d0(0,uVar21,uVar24);
    iVar25 = 1;
    iVar11 = (int)(short)iVar8;
    do {
      if (iVar8 == iVar25) {
        iVar12 = iVar11;
        if ((iVar8 == iVar10 + 1) && (iVar13 = FUN_6809a330(uVar9,7,0xffffffff), iVar13 != 0)) {
          FUN_6809a3d0(iVar11,0,0x10);
          uVar24 = 2;
          uVar21 = 0x80;
        }
        else {
          uVar24 = 0;
          uVar21 = 0;
        }
      }
      else if (iVar25 < iVar8) {
        if (iVar10 == iVar25) {
          iVar12 = FUN_6809a330(uVar9,7,0xffffffff);
          if (iVar12 == 0) {
            uVar24 = 1;
          }
          else {
            FUN_6809a3d0((int)(short)iVar10,0,0x222222);
            uVar24 = 2;
          }
          iVar12 = (int)(short)iVar10;
          uVar21 = 0xffffff;
        }
        else {
          uVar24 = 1;
          iVar12 = (int)(short)iVar25;
          uVar21 = 0xff5500;
        }
      }
      else {
        uVar24 = 0;
        uVar21 = 0;
        iVar12 = (int)(short)iVar25;
      }
      FUN_6809a3d0(iVar12,uVar24,uVar21);
      iVar25 = iVar25 + 1;
    } while (iVar25 != 0x10);
    break;
  case 0x27:
    iVar8 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
    sVar7 = prm_get(&DAT_82e009d0,0xa7,0xffffffff);
    iVar10 = prm_get(&DAT_82e009d0,0xa6,(int)sVar7);
    iVar11 = 0;
    do {
      iVar12 = iVar8 * 0x10 + iVar11;
      iVar13 = (iVar8 * 0x10 - iVar10) + iVar11;
      iVar25 = FUN_67ff72d8(&DAT_82e009d0,iVar12);
      uVar9 = 1;
      if (iVar25 != 0) {
        uVar9 = 2;
      }
      if (iVar12 == _DAT_82e00a80) {
LAB_67fecf50:
        if (iVar13 == 0) {
          iVar25 = FUN_6809e5c0(iVar10);
          if (iVar25 == 0) {
            uVar20 = 0xffffff;
          }
          else {
            uVar20 = 0x8888;
LAB_67fecf7e:
            uVar20 = uVar20 | 0xff0000;
          }
        }
        else {
          iVar25 = FUN_6809e5c0(iVar12);
          if (iVar25 == 0) {
            uVar20 = 0xff00;
          }
          else {
            uVar20 = 0xff0000;
          }
        }
      }
      else {
        iVar25 = _DAT_82e00a84;
        if (iVar12 != _DAT_82e00a84) {
          iVar25 = _DAT_82e00a88;
        }
        if (iVar12 == _DAT_82e00a84 || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00a8c;
        if (iVar12 != _DAT_82e00a8c) {
          iVar25 = _DAT_82e00a90;
        }
        if (iVar12 == _DAT_82e00a8c || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00a94;
        if (iVar12 != _DAT_82e00a94) {
          iVar25 = _DAT_82e00a98;
        }
        if (iVar12 == _DAT_82e00a94 || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00a9c;
        if (iVar12 != _DAT_82e00a9c) {
          iVar25 = _DAT_82e00aa0;
        }
        if (iVar12 == _DAT_82e00a9c || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00aa4;
        if (iVar12 != _DAT_82e00aa4) {
          iVar25 = _DAT_82e00aa8;
        }
        if (iVar12 == _DAT_82e00aa4 || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00aac;
        if (iVar12 != _DAT_82e00aac) {
          iVar25 = _DAT_82e00ab0;
        }
        if (iVar12 == _DAT_82e00aac || iVar12 == iVar25) goto LAB_67fecf50;
        iVar25 = _DAT_82e00ab4;
        if (iVar12 != _DAT_82e00ab4) {
          iVar25 = _DAT_82e00ab8;
        }
        if ((iVar12 == _DAT_82e00ab4 || iVar12 == iVar25) || (iVar12 == _DAT_82e00abc))
        goto LAB_67fecf50;
        if (iVar13 == 0) {
          uVar20 = 0x5500;
          goto LAB_67fecf7e;
        }
        iVar25 = FUN_6809e5c0(iVar12);
        if (iVar25 == 0) {
          FUN_6809a3d0((int)(short)iVar11,0,0);
          uVar9 = 2;
          uVar20 = 0xff00;
          goto LAB_67fecf7e;
        }
        uVar9 = 1;
        uVar20 = 0x1f1000;
      }
      FUN_6809a3d0((int)(short)iVar11,uVar9,uVar20);
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    break;
  case 0x28:
  case 0x2a:
    FUN_6809a3d0(0,1,0xff);
    FUN_6809a3d0(1,1,0xff);
    FUN_6809a3d0(2,1,0xff);
    FUN_6809a3d0(3,1,0xff);
    FUN_6809a3d0(4,1,0xff);
    FUN_6809a3d0(5,1,0xff);
    FUN_6809a3d0(6,1,0xff);
    FUN_6809a3d0(7,1,0xff);
    FUN_6809a3d0(8,1,0xff);
    FUN_6809a3d0(9,1,0xff);
    uVar9 = 0x111111;
    FUN_6809a3d0(10,1,0x111111);
    FUN_6809a3d0(0xb,1,0x111111);
    FUN_6809a3d0(0xc,1,0x111111);
    FUN_6809a3d0(0xd,1,0x111111);
    FUN_6809a3d0(0xe,1,0x111111);
LAB_67fef574:
    uVar20 = 1;
LAB_67febd16:
    FUN_6809a3d0(0xf,uVar20,uVar9);
    return;
  case 0x2d:
    uVar26 = 0;
    uVar20 = prm_get(&DAT_82e009d0,0,0xffffffff);
    uVar17 = prm_get(&DAT_82e009d0,1,0xffffffff);
    FUN_6809ef98(0x82e01144,0x3a,0);
    FUN_6809ef98(0x82e01144,0x3b,0);
    uVar17 = uVar17 & 0xff;
    do {
      iVar10 = (uVar20 & 0xff) * 0x10 + uVar26;
      iVar8 = FUN_6809e5c0(iVar10);
      if (iVar8 == 0) {
        uVar18 = (uint)(short)uVar26;
        uVar21 = 0;
        uVar9 = 0;
LAB_67feef3a:
        FUN_6809a3d0(uVar18,uVar21,uVar9);
      }
      else {
        iVar8 = prm_get(&DAT_82e009d0,0x7a,(int)(short)iVar10);
        uVar9 = 0x47;
        if (iVar8 == 1) {
          uVar9 = 0x43;
        }
        if (iVar8 == 2) {
          uVar9 = 0x45;
        }
        uVar9 = FUN_6809ef98(0x82e01144,uVar9,0);
        FUN_6809a3d0((int)(short)uVar26,1,uVar9);
        if (uVar17 == uVar26) {
          if (iVar8 == 1) {
            uVar9 = FUN_6809ef98(0x82e01144,0x44,0);
            FUN_6809a3d0(uVar17,0,uVar9);
            uVar9 = 0x43;
          }
          else if (iVar8 == 2) {
            uVar9 = FUN_6809ef98(0x82e01144,0x46,0);
            FUN_6809a3d0(uVar17,0,uVar9);
            uVar9 = 0x45;
          }
          else {
            uVar9 = FUN_6809ef98(0x82e01144,0x48,0);
            FUN_6809a3d0(uVar17,0,uVar9);
            uVar9 = 0x47;
          }
          uVar9 = FUN_6809ef98(0x82e01144,uVar9,0);
          uVar21 = 2;
          uVar18 = uVar17;
          goto LAB_67feef3a;
        }
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x10);
    break;
  case 0x2e:
    uVar17 = 0;
    uVar20 = prm_get(&DAT_82e009d0,0,0xffffffff);
    bVar5 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar26 = (uint)bVar5;
    do {
      iVar10 = (uVar20 & 0xff) * 0x10 + uVar17;
      iVar8 = prm_get(&DAT_82e009d0,0x108,(int)(short)iVar10);
      uVar9 = FUN_68069d08(0x82dfd310,(0xf - iVar8) * 0x11);
      uVar21 = FUN_6806a0c8(0x82dfd310,uVar9,8);
      iVar8 = FUN_6809e5c0(iVar10);
      if (iVar8 != 0) {
        FUN_6809a3d0((int)(short)uVar17,1,uVar9);
        FUN_6809a3d0((int)(short)uVar17,0,uVar21);
      }
      if (uVar26 == uVar17) {
        FUN_6809a3d0(uVar26,0,uVar9);
        FUN_6809a3d0(uVar26,2,uVar21);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != 0x10);
    break;
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x34:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x40:
    break;
  case 0x30:
    goto LAB_67febf20;
  case 0x33:
    iVar8 = 0;
    do {
      iVar10 = prm_get(&DAT_82e009d0,0x7a,
                       (int)(short)(((ushort)(uVar20 << 4) & 0xff0) + (short)iVar8));
      if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        iVar11 = FUN_6809ef98(0x82e01144,0x3a,0);
        if (iVar10 == iVar11) {
          uVar21 = 1;
          uVar9 = 0xff00;
        }
        else {
          uVar21 = 1;
          uVar9 = 0xff0000;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x35:
    uVar17 = prm_get(&DAT_82e009d0,0xc,0xffffffff);
    if (uVar17 < 5) {
      uVar9 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b2c);
      uVar21 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b18);
      uVar24 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b04);
      FUN_6809a3d0(0,1,0xff);
      FUN_6809a3d0(1,1,uVar9);
      FUN_6809a3d0(2,1,uVar21);
      FUN_6809a3d0(3,1,uVar24);
    }
    uVar17 = prm_get(&DAT_82e009d0,0xc,0xffffffff);
    if (uVar17 < 5) {
      uVar9 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b2c);
      uVar21 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b18);
      uVar24 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b04);
      FUN_6809a3d0(0,1,0xff);
      FUN_6809a3d0(1,1,uVar9);
      FUN_6809a3d0(2,1,uVar21);
      FUN_6809a3d0(3,1,uVar24);
    }
    uVar17 = prm_get(&DAT_82e009d0,0xc,0xffffffff);
    if (uVar17 < 5) {
      uVar9 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b2c);
      uVar21 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b18);
      uVar24 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b04);
      FUN_6809a3d0(0,1,0xff);
      FUN_6809a3d0(1,1,uVar9);
      FUN_6809a3d0(2,1,uVar21);
      FUN_6809a3d0(3,1,uVar24);
    }
    uVar17 = prm_get(&DAT_82e009d0,0xc,0xffffffff);
    if (uVar17 < 5) {
      uVar9 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b2c);
      uVar21 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b18);
      uVar24 = *(undefined4 *)(uVar17 * 4 + -0x7fe54b04);
      FUN_6809a3d0(0,1,0xff);
      FUN_6809a3d0(1,1,uVar9);
      FUN_6809a3d0(2,1,uVar21);
      FUN_6809a3d0(3,1,uVar24);
    }
  case 0x36:
    uVar17 = FUN_6809be40();
    iVar8 = (uVar20 & 0xff) * 0x10;
    if (uVar17 == 0x10) {
      iVar10 = 0;
      uVar9 = 0x10;
      do {
        while( true ) {
          iVar11 = iVar8 + iVar10;
          FUN_67ff79f0(uVar9,iVar11,&local_5c,&local_60);
          iVar11 = FUN_6809e5c0(iVar11);
          if (iVar11 != 0) break;
          uVar9 = FUN_6809a3d0((int)(short)iVar10,0,0);
          iVar10 = iVar10 + 1;
          if (iVar10 == 0x10) {
            return;
          }
        }
        uVar9 = FUN_6809a3d0((int)(short)iVar10,1,local_60);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x10);
    }
    else {
      iVar10 = 0;
      do {
        if (((uVar17 & 0xffff) < 0x11) && (uVar20 = 1 << (uVar17 & 0xff), (uVar20 & 0x10032) != 0))
        {
          iVar11 = iVar8 + iVar10;
          FUN_67ff79f0(uVar20,iVar11,&local_5c,&local_60);
          iVar11 = FUN_6809e5c0(iVar11);
          if (iVar11 == 0) {
            uVar9 = 0;
            iVar11 = 0;
          }
          else {
            uVar9 = 1;
            iVar11 = local_60;
          }
        }
        else {
          uVar9 = 1;
          iVar11 = 0x1f1000;
        }
        FUN_6809a3d0((int)(short)iVar10,uVar9,iVar11);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x10);
    }
    break;
  case 0x39:
    iVar8 = FUN_6809ef98(0x82e01144,0x4a,0);
    if (iVar8 == 0) {
      uVar20 = 0;
LAB_67fef5a6:
      do {
        switch(uVar20 >> 1) {
        case 0:
          uVar9 = 0x43;
          break;
        case 1:
          uVar9 = 0x44;
          goto LAB_67fef5ce;
        case 2:
          uVar9 = 0x45;
          break;
        case 3:
          uVar9 = 0x46;
          goto LAB_67fef5ce;
        case 4:
          uVar9 = 0x47;
          break;
        case 5:
          uVar9 = 0x48;
LAB_67fef5ce:
          uVar9 = FUN_6809ef98(0x82e01144,uVar9,0);
          uVar21 = 0;
          goto LAB_67fef598;
        default:
          goto switchD_67fef5ac_default;
        }
        uVar9 = FUN_6809ef98(0x82e01144,uVar9,0);
        uVar21 = 1;
LAB_67fef598:
        FUN_6809a3d0((int)(short)uVar20,uVar21,uVar9);
        uVar20 = uVar20 + 1;
        if (uVar20 == 0x10) {
          return;
        }
      } while( true );
    }
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0);
    FUN_6809a3d0(0,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,1);
    FUN_6809a3d0(1,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,2);
    FUN_6809a3d0(2,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,3);
    FUN_6809a3d0(3,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,4);
    FUN_6809a3d0(4,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,5);
    FUN_6809a3d0(5,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,6);
    FUN_6809a3d0(6,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,7);
    FUN_6809a3d0(7,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,8);
    FUN_6809a3d0(8,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,9);
    FUN_6809a3d0(9,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,10);
    FUN_6809a3d0(10,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0xb);
    FUN_6809a3d0(0xb,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0xc);
    FUN_6809a3d0(0xc,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0xd);
    FUN_6809a3d0(0xd,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0xe);
    FUN_6809a3d0(0xe,1,uVar9);
    uVar9 = FUN_6809ef98(0x82e01144,0x49,0xf);
    uVar20 = 1;
    goto LAB_67febd16;
  case 0x3c:
    iVar10 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (0 < iVar10) {
      iVar8 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      uVar9 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
      iVar25 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
      uVar4 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      bVar5 = prj_get_param(0x82e2cd08,0,0);
      uVar21 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      FUN_6805cf98(0,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(1,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(2,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(3,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(4,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(5,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(6,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(7,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(8,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(9,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(10,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xb,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xc,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xd,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      FUN_6805cf98(0xe,iVar8,uVar9,iVar11,iVar25,uVar4,bVar5,uVar21);
      goto LAB_67fef826;
    }
    goto switchD_67febf84_caseD_0;
  case 0x3e:
    iVar8 = 0;
    do {
      iVar10 = FUN_6809ef98(0x82e01144,0x8b,0);
      iVar11 = iVar8 + iVar10 * 0x10;
      iVar10 = FUN_6809e5c0(iVar11);
      if (iVar10 == 0) {
        uVar21 = 0;
        uVar9 = 0;
      }
      else {
        iVar10 = FUN_6809e6c8(iVar11);
        if (iVar10 == 0) {
          uVar21 = 1;
          uVar9 = 0x1f1000;
        }
        else {
          uVar21 = 1;
          uVar9 = 0xff5500;
        }
      }
      FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
    break;
  case 0x3f:
    for (iVar8 = 0; iVar8 == 0xe; iVar8 = iVar8 + 1) {
      uVar9 = 0xffff00;
      switch(DAT_82e0b81d) {
      case 0:
        iVar10 = 0xe;
        uVar21 = 1;
        uVar9 = 0x330000;
        break;
      case 1:
        uVar21 = 2;
        goto LAB_67fec7c4;
      case 2:
        uVar21 = 1;
LAB_67fec7c4:
        iVar10 = 0xe;
        uVar9 = 0xff0000;
        break;
      default:
        goto switchD_67fec78c_caseD_3;
      case 5:
        iVar10 = 0xe;
        uVar21 = 0;
        uVar9 = 0x333300;
        break;
      case 6:
      case 9:
        iVar10 = 0xe;
        uVar21 = 1;
        uVar9 = 0x333300;
        break;
      case 7:
        iVar10 = 0xe;
        uVar21 = 2;
        break;
      case 8:
        iVar10 = 0xe;
        uVar21 = 1;
      }
LAB_67fec76c:
      FUN_6809a3d0(iVar10,uVar21,uVar9);
switchD_67fec78c_caseD_3:
    }
    if (iVar8 != 0xf) {
      iVar10 = (int)(short)iVar8;
      uVar21 = 0;
      uVar9 = 0;
      goto LAB_67fec76c;
    }
    switch(DAT_82e0b81d) {
    default:
      goto switchD_67fec7e6_caseD_0;
    case 4:
      return;
    case 5:
    case 8:
    case 9:
      uVar20 = 1;
      uVar9 = 0xff00;
      break;
    case 6:
    case 7:
      uVar20 = 0;
      uVar9 = 0x3300;
    }
    goto LAB_67febd16;
  case 0x41:
    iVar8 = 0;
    uVar20 = prj_get_param(0x82e2cd08,0,0);
    do {
      iVar10 = FUN_67ff6a48();
      if (iVar10 == 0) {
        FUN_68060298(0,iVar8,0xffffffff,4);
        if ((uVar20 & 0xff) * 0x10 + iVar8 == _DAT_8024997c) {
          iVar10 = FUN_6809e5c0();
          if (iVar10 == 0) {
            uVar21 = 2;
            uVar9 = 0xff00;
          }
          else {
            iVar10 = FUN_67fe0c98();
            if (iVar10 == 0) {
              uVar21 = 1;
              uVar9 = 0xff0000;
            }
            else {
              uVar21 = 2;
              uVar9 = 0xff0000;
            }
          }
          goto LAB_67fee62e;
        }
      }
      else {
        iVar10 = FUN_67ff6a68(iVar8);
        if ((iVar10 == 0) || (iVar10 = FUN_67ff6748(iVar8), 0x54 < iVar10 + 0x24U)) {
          uVar21 = 0;
          uVar9 = 0;
        }
        else {
          iVar11 = _DAT_8024999c;
          if (DAT_80249800 == '\0') {
            iVar11 = 1000;
          }
          iVar25 = FUN_67ff6958(iVar8);
          iVar12 = FUN_67ff6978();
          cVar6 = (char)iVar10 + '<';
          if (iVar12 == (char)(cVar6 + ((cVar6 / '\f' + (cVar6 >> 7)) -
                                       (char)((longlong)(int)cVar6 * 0x2aaaaaab >> 0x3f)) * -0xc)) {
            if (iVar10 == iVar11) {
              uVar21 = 1;
              uVar9 = 0xffffff;
            }
            else {
              uVar21 = 0;
              uVar9 = 0xaaaaaa;
            }
          }
          else if (iVar25 < 1) {
            if (iVar10 == iVar11) {
              uVar21 = 1;
              uVar9 = 0xff00ff;
            }
            else {
              uVar21 = 0;
              uVar9 = 0x440044;
            }
          }
          else if (iVar10 == iVar11) {
            uVar21 = 1;
            uVar9 = 0xffff;
          }
          else {
            uVar21 = 0;
            uVar9 = 0x4444;
          }
        }
LAB_67fee62e:
        FUN_6809a3d0((int)(short)iVar8,uVar21,uVar9);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x10);
  }
  return;
switchD_67fef5ac_default:
  FUN_6809a3d0((int)(short)uVar20,0,0);
  uVar20 = uVar20 + 1;
  if (uVar20 == 0x10) {
    return;
  }
  goto LAB_67fef5a6;
switchD_67febf84_caseD_0:
  iVar11 = FUN_68060298(iVar10,0,0xffffffff,4);
LAB_67fec020:
  uVar9 = FUN_68060298(iVar11,1,0xffffffff,4);
LAB_67fec02c:
  uVar9 = FUN_68060298(uVar9,2,0xffffffff,4);
LAB_67fec038:
  uVar9 = FUN_68060298(uVar9,3,0xffffffff,4);
LAB_67fec044:
  uVar9 = FUN_68060298(uVar9,4,0xffffffff,4);
LAB_67fec050:
  uVar9 = FUN_68060298(uVar9,5,0xffffffff,4);
LAB_67fec05c:
  uVar9 = FUN_68060298(uVar9,6,0xffffffff,4);
LAB_67fec068:
  uVar9 = FUN_68060298(uVar9,7,0xffffffff,4);
LAB_67fec074:
  uVar9 = FUN_68060298(uVar9,8,0xffffffff,4);
LAB_67fec080:
  uVar9 = FUN_68060298(uVar9,9,0xffffffff,4);
LAB_67fec08c:
  uVar9 = FUN_68060298(uVar9,10,0xffffffff,4);
LAB_67fec098:
  uVar9 = FUN_68060298(uVar9,0xb,0xffffffff,4);
LAB_67fec0a4:
  uVar9 = FUN_68060298(uVar9,0xc,0xffffffff,4);
LAB_67fec0b0:
  uVar9 = FUN_68060298(uVar9,0xd,0xffffffff,4);
LAB_67fec0bc:
  uVar9 = FUN_68060298(uVar9,0xe,0xffffffff,4);
LAB_67fec0c8:
  FUN_68060298(uVar9,0xf,0xffffffff,4);
  return;
}

