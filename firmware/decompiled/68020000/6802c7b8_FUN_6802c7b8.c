// FUN_6802c7b8 @ 0x6802c7b8 (2064 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802c7b8(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  char cVar15;
  undefined2 local_28;
  undefined1 local_26 [2];
  byte local_24 [3];
  undefined2 local_21;
  undefined1 local_1f;
  undefined2 local_1d;
  undefined1 local_1b;
  
  if (-1 < _DAT_80245b18) {
    return;
  }
  if ((*(byte *)(param_1 + 1) & 0xf) != 0xf) {
LAB_6802c810:
    if ('\x05' < DAT_82e109f5) {
      uVar1 = *(undefined2 *)(param_1 + 2);
      pbVar14 = _DAT_80d3d974 + 4;
      *_DAT_80d3d974 = *(byte *)(param_1 + 1) & 0xf | 0xb0;
      _DAT_80d3d974[3] = 2;
      *(undefined2 *)(_DAT_80d3d974 + 1) = uVar1;
      DAT_80d3d96c = 1;
      if (pbVar14 == &DAT_80d3da78) {
        pbVar14 = (byte *)0x80d3d978;
      }
      _DAT_80d3d974 = pbVar14;
      FUN_680880f8(0x8300a3e4,0x80);
      return;
    }
    uVar5 = FUN_6809be40();
    if ((uVar5 - 0x33 < 7) && ((1 << (uVar5 - 0x33 & 0xff) & 0x61U) != 0)) {
      return;
    }
    if (uVar5 == 6) {
      return;
    }
    if (_DAT_82e011a8 != 0) {
      return;
    }
    iVar9 = FUN_68012738();
    if (0x1a < iVar9) {
      return;
    }
    iVar9 = FUN_6809ef98(0x82e01144,0x5d,0);
    uVar10 = *(byte *)(param_1 + 1) & 0xf;
    if (iVar9 != 0) {
      if ((*(byte *)(param_1 + 1) & 0xf) != 0) {
        return;
      }
      bVar2 = *(char *)(param_1 + 2) - 0x24;
      if (0xf < bVar2) {
        return;
      }
      (&DAT_80592607)[*(int *)((char)bVar2 * 4 + -0x7fe54c9c)] = *(undefined1 *)(param_1 + 3);
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar13 = FUN_68024710(uVar10,*(undefined1 *)(param_1 + 2));
    if (uVar10 == 0xf) {
      bVar2 = *(byte *)(param_1 + 2);
      cVar15 = *(char *)(param_1 + 3);
      iVar9 = FUN_6809be40();
      if (iVar9 == 0x1e) {
        FUN_680f7bd8(&DAT_80249800,bVar2,cVar15,0);
        return;
      }
      if (0x18 < bVar2 - 0x24) {
        return;
      }
      iVar9 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
      if (iVar9 != 0) {
        bVar3 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
        _local_26 = CONCAT12(bVar3,local_26);
        if (cVar15 == '\0') {
          local_21 = 0x40ff;
        }
        else {
          iVar9 = FUN_6809be40();
          if ((iVar9 == 0x18) || (iVar9 = FUN_6809be40(), iVar9 == 0xe)) {
            FUN_6809f990(0x7a);
          }
          local_21 = CONCAT11(0xff,cVar15);
        }
        local_24[1] = 0x16;
        local_1f = 0;
        local_24[2] = bVar2 - 0x23;
        iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
        if (iVar9 != 0) {
          iVar9 = FUN_6809ee20();
          if (iVar9 == 0) {
            return;
          }
          uVar10 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (uVar10 == bVar3) {
            return;
          }
          uVar10 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (uVar10 == bVar3) {
            return;
          }
        }
        FUN_680849d0(local_24);
        return;
      }
      iVar9 = prm_get(&DAT_82e009d0,0xfa,0xffffffff);
      if (iVar9 < 0) {
        return;
      }
      bVar3 = prm_get(&DAT_82e009d0,0xfa,0xffffffff);
      _local_26 = CONCAT12(bVar3,local_26);
      if (cVar15 == '\0') {
        local_21 = 0x40ff;
      }
      else {
        iVar9 = FUN_6809be40();
        if ((iVar9 == 0x18) || (iVar9 = FUN_6809be40(), iVar9 == 0xe)) {
          FUN_6809f990(0x7a);
        }
        local_21 = CONCAT11(0xff,cVar15);
      }
      local_24[1] = 0x16;
      local_1f = 0;
      local_24[2] = bVar2 - 0x23;
      iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar9 != 0) {
        iVar9 = FUN_6809ee20();
        if (iVar9 == 0) {
          return;
        }
        uVar10 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (uVar10 == bVar3) {
          return;
        }
        uVar10 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (uVar10 == bVar3) {
          return;
        }
      }
      FUN_680849d0(local_24);
      return;
    }
    if (9 < uVar10) {
LAB_6802c968:
      iVar9 = FUN_6809ee20();
      if (iVar9 != 0) {
        uVar12 = (uint)*(byte *)(param_1 + 2);
        iVar9 = uVar10 * 0x80 + -0x7f4ebd14;
        if (*(char *)(iVar9 + uVar12) != -1) {
          if (uVar13 != 0xffffffff) {
            FUN_68020c20(uVar13,*(undefined1 *)(param_1 + 3));
            uVar12 = (uint)*(byte *)(param_1 + 2);
          }
          *(undefined1 *)(iVar9 + uVar12) = 0xff;
          *(undefined1 *)(uVar10 * 0x80 + -0x7f4e7180 + uVar12) = 0;
          return;
        }
      }
      if (uVar13 == 0xffffffff) {
        return;
      }
      cVar15 = *(char *)(param_1 + 3);
      local_21 = CONCAT11((char)uVar13,(byte)local_21);
      if (cVar15 == '\0') {
        local_1d = 0x40ff;
      }
      else {
        local_1d = CONCAT11(0xff,cVar15);
      }
      local_1f = 2;
      _DAT_805968cc = (uint)(cVar15 != '\0');
      local_1b = 0;
      iVar9 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar9 != 0) {
        iVar9 = FUN_6809ee20();
        if (iVar9 == 0) {
          return;
        }
        uVar10 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (uVar10 == (uVar13 & 0xff)) {
          return;
        }
        uVar10 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (uVar10 == (uVar13 & 0xff)) {
          return;
        }
      }
      FUN_680849d0((int)&local_21 + 1);
      return;
    }
    cVar15 = *(char *)(param_1 + 2);
    iVar9 = sys_get(&DAT_80591adc,0x146,0);
    cVar4 = '\0';
    if (iVar9 != 1) {
      cVar4 = '#';
    }
    if (cVar4 != cVar15) goto LAB_6802c968;
    cVar15 = '\x7f';
    iVar9 = sys_get(&DAT_80591adc,0x1cb,0);
    if (iVar9 == 2) {
      return;
    }
    iVar9 = sys_get(&DAT_80591adc,0x1cb,0);
    if ((iVar9 != 1) && (iVar9 = FUN_6809ef98(0x82e01144,0x25,0), iVar9 != 0)) {
      cVar15 = '\0';
    }
    iVar9 = FUN_680861a0();
    if (iVar9 == 0) {
      if (cVar15 != '\0') {
        FUN_68085768(0xd);
        local_21 = (ushort)(byte)local_21;
        goto LAB_6801c276;
      }
      FUN_68085768(0xe);
      local_21 = (ushort)(byte)local_21;
    }
    else {
      local_21 = local_21 & 0xff;
      if (cVar15 != '\0') {
LAB_6801c276:
        local_1d = CONCAT11(0xff,cVar15);
        goto LAB_6801c2a2;
      }
    }
    local_1d = 0x40ff;
LAB_6801c2a2:
    local_1f = 0x1b;
    local_1b = 0;
    FUN_680849d0((int)&local_21 + 1);
    return;
  }
  iVar9 = FUN_6809be40();
  if (iVar9 == 0x1e) goto LAB_6802c810;
  uVar13 = (uint)*(byte *)(param_1 + 2);
  uVar10 = uVar13 - 0xc;
  if (uVar13 - 0x18 < 0xc) {
    if (uVar10 == 0xc) {
      uVar11 = 10;
LAB_6802c90e:
      FUN_6801e030(uVar11,0x7f,1);
      return;
    }
    uVar11 = *(undefined4 *)(uVar13 * 4 + 0x6802c984);
  }
  else {
    if (7 < uVar10) goto LAB_6802c810;
    if (uVar10 == 0) {
      uVar11 = 8;
      goto LAB_6802c90e;
    }
    uVar11 = *(undefined4 *)(&LAB_6802c9c4 + uVar10 * 4);
  }
  FUN_68067450(&DAT_82e009d0,uVar11,0x7f,2);
  iVar9 = 1;
  switch(uVar11) {
  case 0:
  case 2:
    goto switchD_6801fe3c_caseD_0;
  case 1:
    iVar9 = 1;
    break;
  case 3:
    goto switchD_6801fe3c_caseD_3;
  case 4:
    iVar9 = 2;
    break;
  case 5:
    iVar9 = 3;
    break;
  case 6:
    iVar9 = 2;
    goto switchD_6801fe3c_caseD_3;
  case 7:
    iVar9 = 3;
    goto switchD_6801fe3c_caseD_3;
  case 8:
    iVar9 = 4;
    break;
  case 9:
    iVar9 = 5;
    break;
  case 10:
    iVar9 = 4;
    goto switchD_6801fe3c_caseD_3;
  case 0xb:
    iVar9 = 5;
    goto switchD_6801fe3c_caseD_3;
  case 0xc:
    iVar9 = 6;
    break;
  case 0xd:
    iVar9 = 7;
    break;
  case 0xe:
    iVar9 = 6;
    goto switchD_6801fe3c_caseD_3;
  case 0xf:
    iVar9 = 7;
switchD_6801fe3c_caseD_3:
    iVar6 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    iVar7 = FUN_68088970(0x82e2cd08,iVar6,iVar9);
    if (iVar7 == 0) {
      if (iVar6 == -1) {
        return;
      }
      iVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      iVar6 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (iVar9 == -1 || iVar6 == 1) {
        return;
      }
      iVar6 = FUN_680845a8(&DAT_80591800,iVar9);
      if (iVar6 == 0) {
        return;
      }
      iVar9 = FUN_68095328(&DAT_80591800,0xe,iVar9);
      if (iVar9 != 0) {
        return;
      }
      uVar11 = 1;
      goto LAB_680200be;
    }
    iVar7 = FUN_68095780(0x82e2cd08,iVar6);
    iVar7 = iVar7 + iVar9;
    if (iVar6 != -1) {
      prm_set(&DAT_82e009d0,0xf0,1,0xffffffff);
    }
    iVar9 = prm_get(&DAT_82e009d0,0xd0,0xffffffff);
    uVar11 = 0xd0;
    goto LAB_6801ffd0;
  default:
    iVar9 = 0;
  }
  iVar6 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
  iVar7 = FUN_68088970(0x82e2cd08,iVar6,iVar9);
  if (iVar7 == 0) {
    if (iVar6 != -1) {
      iVar9 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      iVar6 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
      if (((iVar9 != -1 && iVar6 != 0) && (iVar6 = FUN_680845a8(&DAT_80591800,iVar9), iVar6 != 0))
         && (iVar9 = FUN_68095328(&DAT_80591800,0xe,iVar9), iVar9 == 0)) {
        uVar11 = 0;
LAB_680200be:
        prm_set(&DAT_82e009d0,0xf0,uVar11,0xffffffff);
        return;
      }
    }
  }
  else {
    iVar7 = FUN_68095780(0x82e2cd08,iVar6);
    iVar7 = iVar7 + iVar9;
    if (iVar6 != -1) {
      prm_set(&DAT_82e009d0,0xf0,0,0xffffffff);
    }
    iVar9 = prm_get(&DAT_82e009d0,0xcf,0xffffffff);
    uVar11 = 0xcf;
LAB_6801ffd0:
    prm_set(&DAT_82e009d0,uVar11,iVar7 + -1,0xffffffff);
    iVar8 = FUN_680845a8(&DAT_80591800,iVar6);
    uVar1 = (undefined2)iVar6;
    if (iVar8 == 0) {
      local_28 = 0xea9;
      _local_26 = CONCAT12(8,uVar1);
      local_24[2] = 0;
      FUN_680849d0(&local_28);
      return;
    }
    iVar8 = FUN_68095328(&DAT_80591800,0xe,iVar6);
    if (iVar9 != iVar7 + -1) {
      if (iVar8 != 0) {
        local_28 = 0xea9;
        _local_26 = CONCAT12(8,uVar1);
        local_24[2] = 1;
        FUN_680849d0(&local_28);
        return;
      }
      _local_26 = CONCAT21(0xff00,local_26[0]);
      local_28 = CONCAT11(0xe,(char)iVar6);
      local_24[1] = 0;
      FUN_680849d0(&local_28);
      _local_26 = CONCAT21(0xff7f,local_26[0]);
      local_28 = CONCAT11(0xe,(char)iVar6);
      local_24[1] = 0;
      FUN_680849d0(&local_28);
      FUN_67fdc2c8();
      FUN_68019e18();
      return;
    }
    local_28 = 0xea9;
    _local_26 = CONCAT12(8,uVar1);
    local_24[2] = 0;
    FUN_680849d0(&local_28);
    if (iVar8 == 0) {
      FUN_67fdc2c8();
      FUN_68019e18();
      return;
    }
  }
switchD_6801fe3c_caseD_0:
  return;
}

