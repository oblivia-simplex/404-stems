// FUN_68046bc8 @ 0x68046bc8 (174 bytes)

/* WARNING: Removing unreachable block (ram,0x6809fc3c) */
/* WARNING: Removing unreachable block (ram,0x6809f542) */
/* WARNING: Removing unreachable block (ram,0x6809f54c) */
/* WARNING: Removing unreachable block (ram,0x6809f592) */
/* WARNING: Removing unreachable block (ram,0x6809f59c) */
/* WARNING: Removing unreachable block (ram,0x6809f5e2) */
/* WARNING: Removing unreachable block (ram,0x6809f5ec) */
/* WARNING: Removing unreachable block (ram,0x6809f632) */
/* WARNING: Removing unreachable block (ram,0x6809f63c) */
/* WARNING: Removing unreachable block (ram,0x6809f67e) */
/* WARNING: Removing unreachable block (ram,0x6809f686) */
/* WARNING: Removing unreachable block (ram,0x6809f6c6) */
/* WARNING: Removing unreachable block (ram,0x6809f6ce) */
/* WARNING: Removing unreachable block (ram,0x6809f70e) */
/* WARNING: Removing unreachable block (ram,0x6809f716) */
/* WARNING: Removing unreachable block (ram,0x6809f732) */
/* WARNING: Removing unreachable block (ram,0x6809f73a) */
/* WARNING: Removing unreachable block (ram,0x6809f6ea) */
/* WARNING: Removing unreachable block (ram,0x6809f6f2) */
/* WARNING: Removing unreachable block (ram,0x6809f6a2) */
/* WARNING: Removing unreachable block (ram,0x6809f6aa) */
/* WARNING: Removing unreachable block (ram,0x6809f65a) */
/* WARNING: Removing unreachable block (ram,0x6809f662) */
/* WARNING: Removing unreachable block (ram,0x6809f60a) */
/* WARNING: Removing unreachable block (ram,0x6809f614) */
/* WARNING: Removing unreachable block (ram,0x6809f5ba) */
/* WARNING: Removing unreachable block (ram,0x6809f5c4) */
/* WARNING: Removing unreachable block (ram,0x6809f56a) */
/* WARNING: Removing unreachable block (ram,0x6809f574) */
/* WARNING: Removing unreachable block (ram,0x6809fc46) */
/* WARNING: Removing unreachable block (ram,0x680a0a72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68046bc8(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ushort uVar7;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (param_2 == 3) {
    if (DAT_82e0b81d < 5) {
      iVar4 = 0x8a;
    }
    else {
      iVar4 = 0x8e;
    }
  }
  else if (param_2 == 2) {
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 != 0) {
      sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
      sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
      prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
      return (int)sRam82dfef36;
    }
    iVar4 = 0x87;
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    iVar4 = FUN_6809f9e0(0x2a);
    if (iVar4 == 0) {
      iVar4 = 0x86;
    }
    else {
      iVar4 = 0x89;
    }
  }
  switch(iVar4) {
  case 0:
    return (uint)DAT_80591aae;
  case 1:
    return (uint)DAT_80591aad;
  case 2:
    goto switchD_6809efae_caseD_2;
  case 3:
    uVar5 = FUN_67fe5df8(0x82dfeeb8);
    return uVar5;
  case 4:
    uVar5 = FUN_67fe5e00(0x82dfeeb8);
    return uVar5;
  case 5:
    iVar4 = FUN_67fe5e00(0x82dfeeb8);
    uVar5 = _DAT_80591a1c;
    if (iVar4 == 0) {
      uVar5 = 0xffffffff;
    }
    return uVar5;
  case 6:
    return (int)sRam82e01158;
  case 7:
    return (int)sRam82e0115a;
  case 8:
    return (int)sRam82e0115c;
  case 9:
    return (int)sRam82e0115e;
  case 10:
    return (uint)bRam82e011d8;
  case 0xb:
    return (uint)bRam82e01278;
  case 0xc:
    return (uint)bRam82e01318;
  case 0xd:
    return uRam82e01328;
  case 0xe:
    return uRam82e0132c;
  case 0xf:
    return uRam82e01330;
  case 0x10:
    return uRam82e01334;
  case 0x11:
    return uRam82e01338;
  case 0x12:
    return uRam82e0133c;
  case 0x13:
    return uRam82e01340;
  case 0x14:
    return uRam82e01344;
  case 0x15:
    return uRam82e015c4;
  case 0x16:
    return uRam82e015c8;
  case 0x17:
    return uRam82e015cc;
  case 0x18:
    return uRam82e015e4;
  case 0x19:
    return uRam82e0116c;
  case 0x1a:
    return uRam82e01174;
  case 0x1b:
    return uRam82e01178;
  case 0x1c:
    return uRam82e0117c;
  case 0x1d:
    return uRam82e01180;
  case 0x1e:
    return uRam82e01184;
  case 0x1f:
    return uRam82e01188;
  case 0x20:
    return uRam82e0118c;
  case 0x21:
    return uRam82e01190;
  case 0x22:
    return uRam82e01194;
  case 0x23:
    return uRam82e01198;
  case 0x24:
    return uRam82e0119c;
  case 0x25:
    return uRam82e011a0;
  case 0x26:
    return uRam82e011a4;
  case 0x27:
    return _DAT_82e011a8;
  case 0x28:
    return uRam82e011ac;
  case 0x29:
    return uRam82e011b0;
  case 0x2a:
    return uRam82e011b4;
  case 0x2b:
    return uRam82e011b8;
  case 0x2c:
    return uRam82e011bc;
  case 0x2d:
    return uRam82e011c0;
  default:
    return 0;
  case 0x30:
    return uRam82e01164;
  case 0x31:
    return uRam82e01168;
  case 0x32:
    return uRam82e015dc;
  case 0x33:
    return uRam82e015e0;
  case 0x34:
    return uRam82e011c4;
  case 0x35:
    return uRam82e011c8;
  case 0x36:
    return uRam82e011cc;
  case 0x37:
    return uRam82e011d0;
  case 0x38:
    return uRam82e015e8;
  case 0x3a:
    return uRam82e015ec;
  case 0x3b:
    return (uint)bRam82e015f0;
  case 0x3c:
    return (uint)bRam82e015f1;
  case 0x3d:
    return (uint)bRam82e015f2;
  case 0x3e:
    return uRam82e015f8;
  case 0x3f:
    return uRam82e01170;
  case 0x40:
    return (int)sRam82e015fe;
  case 0x41:
    return uRam82e01604;
  case 0x42:
    return uRam82e01608;
  case 0x43:
    return uRam82e0160c;
  case 0x44:
    return uRam82e01610;
  case 0x45:
    return uRam82e01614;
  case 0x46:
    return uRam82e01618;
  case 0x47:
    return uRam82e0161c;
  case 0x48:
    return uRam82e01620;
  case 0x49:
    return uRam82e01624;
  case 0x4a:
    return uRam82e01664;
  case 0x58:
    return (int)sRam82e01600;
  case 0x59:
    return uRam82e01668;
  case 0x5a:
    return (uint)bRam82e0166c;
  case 0x5b:
    return (uint)bRam82e015f7;
  case 0x5c:
    return uRam82e015d0;
  case 0x5d:
    return uRam82e01670;
  case 0x5e:
    return uRam82e01674;
  case 0x5f:
    return uRam82e01678;
  case 0x60:
    return uRam82e0167c;
  case 0x61:
    return uRam82e01680;
  case 0x62:
    return uRam82e01684;
  case 99:
    return uRam82e01688;
  case 100:
    return uRam82e0168c;
  case 0x65:
    return uRam82e01690;
  case 0x66:
    return uRam82e016a4;
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
    uVar5 = 0;
    switch(iVar4) {
    case 0x67:
      return (uint)DAT_82e10896;
    case 0x68:
      uVar5 = (uint)DAT_82e10912;
    default:
      return uVar5;
    case 0x72:
      return (uint)DAT_82e10895;
    case 0x73:
      return (uint)DAT_82e10830;
    case 0x74:
      return (uint)DAT_82e108a4;
    case 0x75:
      return (uint)DAT_82e1089c;
    case 0x76:
      return (uint)DAT_82e110dd;
    case 0x77:
      return (uint)DAT_82e110de;
    case 0x78:
      break;
    }
  case 0x79:
    return uRam82e016a8;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    switch(iVar4) {
    case 0x7a:
      return (uint)DAT_80249800;
    case 0x7b:
      return (uint)DAT_80249870;
    case 0x7c:
      if (DAT_80249870 < 0xf) {
        return _DAT_8024985c;
      }
      break;
    case 0x7d:
      return _DAT_80249998 / 100;
    case 0x7e:
      return _DAT_80249980;
    case 0x7f:
      if (DAT_80249870 - 10 < 5) {
        return _DAT_80249848;
      }
      break;
    case 0x80:
      return _DAT_80249808;
    case 0x81:
      return _DAT_80249860;
    case 0x82:
      return _DAT_80249810;
    }
    return 0;
  case 0x83:
    return uRam82e016b4;
  case 0x84:
    return uRam82e016ac;
  case 0x85:
    return uRam82e016b0;
  case 0x86:
    return (uint)DAT_82e0b7f8;
  case 0x87:
    return (uint)DAT_82e0b79c;
  case 0x88:
    return _DAT_82e0b820;
  case 0x89:
    return _DAT_82e0b824;
  case 0x8a:
    uVar5 = FUN_6809b100(0x82e0b71c);
    return uVar5;
  case 0x8b:
    return uRam82e015d4;
  case 0x8c:
    return uRam82e015d8;
  case 0x8d:
    return _DAT_82e0b7a8;
  case 0x8e:
    return (int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * DAT_6809f77c);
  case 0x8f:
    return _DAT_82e0b7ac;
  case 0x91:
    return uRam82e016b8;
  case 0x92:
    return uRam82e016bc;
  case 0x93:
    return uRam82e016c0;
  case 0x94:
    return uRam82e016c4;
  case 0x95:
    return uRam82e016c8;
  case 0x96:
    return uRam82e016cc;
  case 0x97:
    return uRam82e016d0;
  case 0x98:
    return uRam82e016d4;
  case 0x99:
    return uRam82e016d8;
  case 0x9a:
    return uRam82e016dc;
  case 0x9b:
    return uRam82e016e0;
  case 0x9c:
    return uRam82e016e4;
  case 0x9d:
    return uRam82e016e8;
  case 0x9e:
    return uRam82e016ec;
  case 0xa3:
    return uRam82e024b8;
  case 0xa4:
    return uRam82e024bc;
  case 0xa5:
    return uRam82e024c0;
  case 0xa6:
    return uRam82e024c4;
  case 0xa8:
    return uRam82e024c8;
  case 0xa9:
    return uRam82e024cc;
  case 0xaa:
    return uRam82e024d0;
  case 0xab:
    return uRam82e024d4;
  case 0xac:
    return uRam82e011d4;
  }
  if (DAT_82e110e9 != '\0') {
    iVar4 = FUN_6809fad0(0x82dfeed0,0x57,0xffffffff,iVar4 + -0x67,unaff_r7,unaff_lr);
    return iVar4 / 2;
  }
  return (uint)DAT_82e110e5;
switchD_6809efae_caseD_2:
  uVar7 = (ushort)DAT_80591acc;
  if (uVar7 == 0) {
    return 0;
  }
  uVar1 = 0;
  pbVar6 = &DAT_80591ad0;
  do {
    uVar1 = uVar1 + uVar7;
    if (pbVar6[-3] == 0) break;
    uVar1 = uVar1 + pbVar6[-3];
    if (pbVar6[-2] == 0) break;
    uVar1 = uVar1 + pbVar6[-2];
    if (pbVar6[-1] == 0) break;
    uVar7 = (ushort)*pbVar6;
    uVar1 = uVar1 + pbVar6[-1];
    pbVar6 = pbVar6 + 4;
  } while (uVar7 != 0);
  return (uint)uVar1;
}

