// FUN_6809ef98 @ 0x6809ef98 (1714 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6809ef98(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  ushort uVar5;
  
  if (0xac < param_2) {
    return 0;
  }
  switch(param_2) {
  case 0:
    return (uint)DAT_80591aae;
  case 1:
    return (uint)DAT_80591aad;
  case 2:
    uVar5 = (ushort)DAT_80591acc;
    if (uVar5 != 0) {
      uVar1 = 0;
      pbVar4 = &DAT_80591ad0;
      do {
        uVar1 = uVar1 + uVar5;
        if (pbVar4[-3] == 0) break;
        uVar1 = uVar1 + pbVar4[-3];
        if (pbVar4[-2] == 0) break;
        uVar1 = uVar1 + pbVar4[-2];
        if (pbVar4[-1] == 0) break;
        uVar5 = (ushort)*pbVar4;
        uVar1 = uVar1 + pbVar4[-1];
        pbVar4 = pbVar4 + 4;
      } while (uVar5 != 0);
      return (uint)uVar1;
    }
    break;
  case 3:
    uVar3 = FUN_67fe5df8(0x82dfeeb8);
    return uVar3;
  case 4:
    uVar3 = FUN_67fe5e00(0x82dfeeb8);
    return uVar3;
  case 5:
    iVar2 = FUN_67fe5e00(0x82dfeeb8);
    uVar3 = _DAT_80591a1c;
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  case 6:
    return (int)*(short *)(param_1 + 0x14);
  case 7:
    return (int)*(short *)(param_1 + 0x16);
  case 8:
    return (int)*(short *)(param_1 + 0x18);
  case 9:
    return (int)*(short *)(param_1 + 0x1a);
  case 10:
    return (uint)*(byte *)(param_1 + param_3 + 0x94);
  case 0xb:
    return (uint)*(byte *)(param_1 + param_3 + 0x134);
  case 0xc:
    return (uint)*(byte *)(param_1 + param_3 + 0x1d4);
  case 0xd:
    return *(uint *)(param_1 + 0x1e4);
  case 0xe:
    return *(uint *)(param_1 + 0x1e8);
  case 0xf:
    return *(uint *)(param_1 + 0x1ec);
  case 0x10:
    return *(uint *)(param_1 + 0x1f0);
  case 0x11:
    return *(uint *)(param_1 + 500);
  case 0x12:
    return *(uint *)(param_1 + 0x1f8);
  case 0x13:
    return *(uint *)(param_1 + 0x1fc);
  case 0x14:
    if ((param_3 & 0xffff) < 0xa0) {
      return *(uint *)(param_1 + (param_3 & 0xffff) * 4 + 0x200);
    }
    break;
  case 0x15:
    return *(uint *)(param_1 + 0x480);
  case 0x16:
    return *(uint *)(param_1 + 0x484);
  case 0x17:
    return *(uint *)(param_1 + 0x488);
  case 0x18:
    return *(uint *)(param_1 + 0x4a0);
  case 0x19:
    return *(uint *)(param_1 + 0x28);
  case 0x1a:
    return *(uint *)(param_1 + 0x30);
  case 0x1b:
    return *(uint *)(param_1 + 0x34);
  case 0x1c:
    return *(uint *)(param_1 + 0x38);
  case 0x1d:
    return *(uint *)(param_1 + 0x3c);
  case 0x1e:
    return *(uint *)(param_1 + 0x40);
  case 0x1f:
    return *(uint *)(param_1 + 0x44);
  case 0x20:
    return *(uint *)(param_1 + 0x48);
  case 0x21:
    return *(uint *)(param_1 + 0x4c);
  case 0x22:
    return *(uint *)(param_1 + 0x50);
  case 0x23:
    return *(uint *)(param_1 + 0x54);
  case 0x24:
    return *(uint *)(param_1 + 0x58);
  case 0x25:
    return *(uint *)(param_1 + 0x5c);
  case 0x26:
    return *(uint *)(param_1 + 0x60);
  case 0x27:
    return *(uint *)(param_1 + 100);
  case 0x28:
    return *(uint *)(param_1 + 0x68);
  case 0x29:
    return *(uint *)(param_1 + 0x6c);
  case 0x2a:
    return *(uint *)(param_1 + 0x70);
  case 0x2b:
    return *(uint *)(param_1 + 0x74);
  case 0x2c:
    return *(uint *)(param_1 + 0x78);
  case 0x2d:
    return *(uint *)(param_1 + 0x7c);
  default:
    return 0;
  case 0x30:
    return *(uint *)(param_1 + 0x20);
  case 0x31:
    return *(uint *)(param_1 + 0x24);
  case 0x32:
    return *(uint *)(param_1 + 0x498);
  case 0x33:
    return *(uint *)(param_1 + 0x49c);
  case 0x34:
    return *(uint *)(param_1 + 0x80);
  case 0x35:
    return *(uint *)(param_1 + 0x84);
  case 0x36:
    return *(uint *)(param_1 + 0x88);
  case 0x37:
    return *(uint *)(param_1 + 0x8c);
  case 0x38:
    return *(uint *)(param_1 + 0x4a4);
  case 0x3a:
    return *(uint *)(param_1 + 0x4a8);
  case 0x3b:
    return (uint)*(byte *)(param_1 + 0x4ac);
  case 0x3c:
    return (uint)*(byte *)(param_1 + 0x4ad);
  case 0x3d:
    return (uint)*(byte *)(param_1 + param_3 + 0x4ae);
  case 0x3e:
    return *(uint *)(param_1 + 0x4b4);
  case 0x3f:
    return *(uint *)(param_1 + 0x2c);
  case 0x40:
    return (int)*(short *)(param_1 + 0x4ba);
  case 0x41:
    return *(uint *)(param_1 + 0x4c0);
  case 0x42:
    return *(uint *)(param_1 + 0x4c4);
  case 0x43:
    return *(uint *)(param_1 + 0x4c8);
  case 0x44:
    return *(uint *)(param_1 + 0x4cc);
  case 0x45:
    return *(uint *)(param_1 + 0x4d0);
  case 0x46:
    return *(uint *)(param_1 + 0x4d4);
  case 0x47:
    return *(uint *)(param_1 + 0x4d8);
  case 0x48:
    return *(uint *)(param_1 + 0x4dc);
  case 0x49:
    return *(uint *)(param_1 + param_3 * 4 + 0x4e0);
  case 0x4a:
    return *(uint *)(param_1 + 0x520);
  case 0x58:
    return (int)*(short *)(param_1 + 0x4bc);
  case 0x59:
    return *(uint *)(param_1 + 0x524);
  case 0x5a:
    return (uint)*(byte *)(param_1 + 0x528);
  case 0x5b:
    return (uint)*(byte *)(param_1 + 0x4b3);
  case 0x5c:
    return *(uint *)(param_1 + 0x48c);
  case 0x5d:
    return *(uint *)(param_1 + 0x52c);
  case 0x5e:
    return *(uint *)(param_1 + 0x530);
  case 0x5f:
    return *(uint *)(param_1 + 0x534);
  case 0x60:
    return *(uint *)(param_1 + 0x538);
  case 0x61:
    return *(uint *)(param_1 + 0x53c);
  case 0x62:
    return *(uint *)(param_1 + 0x540);
  case 99:
    return *(uint *)(param_1 + 0x544);
  case 100:
    return *(uint *)(param_1 + 0x548);
  case 0x65:
    if ((param_3 & 0xffff) < 5) {
      return *(uint *)(param_1 + (param_3 & 0xffff) * 4 + 0x54c);
    }
    break;
  case 0x66:
    return *(uint *)(param_1 + 0x560);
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
    uVar3 = 0;
    switch(param_2) {
    case 0x67:
      return (uint)DAT_82e10896;
    case 0x68:
      uVar3 = (uint)DAT_82e10912;
    default:
      return uVar3;
    case 0x72:
      iVar2 = -0x7d1ef758;
      if (param_3 == 0) {
        iVar2 = -0x7d1ef7d4;
      }
      return (uint)*(byte *)(iVar2 + 0x69);
    case 0x73:
      iVar2 = -0x7d1ef758;
      if (param_3 == 0) {
        iVar2 = -0x7d1ef7d4;
      }
      return (uint)*(byte *)(iVar2 + 4);
    case 0x74:
      iVar2 = -0x7d1ef758;
      if (param_3 == 0) {
        iVar2 = -0x7d1ef7d4;
      }
      return (uint)*(byte *)(iVar2 + 0x78);
    case 0x75:
      iVar2 = -0x7d1ef758;
      if (param_3 == 0) {
        iVar2 = -0x7d1ef7d4;
      }
      return (uint)*(byte *)(iVar2 + 0x70);
    case 0x76:
      return (uint)DAT_82e110dd;
    case 0x77:
      return (uint)DAT_82e110de;
    case 0x78:
      goto switchD_67fe5e54_caseD_78;
    }
  case 0x79:
    return *(uint *)(param_1 + 0x564);
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    switch(param_2) {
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
    return *(uint *)(param_1 + 0x570);
  case 0x84:
    return *(uint *)(param_1 + 0x568);
  case 0x85:
    return *(uint *)(param_1 + 0x56c);
  case 0x86:
    return (uint)DAT_82e0b7f8;
  case 0x87:
    return (uint)DAT_82e0b79c;
  case 0x88:
    return _DAT_82e0b820;
  case 0x89:
    return _DAT_82e0b824;
  case 0x8a:
    uVar3 = FUN_6809b100(0x82e0b71c);
    return uVar3;
  case 0x8b:
    return *(uint *)(param_1 + 0x490);
  case 0x8c:
    return *(uint *)(param_1 + 0x494);
  case 0x8d:
    return _DAT_82e0b7a8;
  case 0x8e:
    return (int)((float)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4524_4_ * DAT_6809f77c);
  case 0x8f:
    return _DAT_82e0b7ac;
  case 0x91:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x574);
  case 0x92:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x578);
  case 0x93:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x57c);
  case 0x94:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x580);
  case 0x95:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x584);
  case 0x96:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x588);
  case 0x97:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x58c);
  case 0x98:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x590);
  case 0x99:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x594);
  case 0x9a:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x598);
  case 0x9b:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x59c);
  case 0x9c:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x5a0);
  case 0x9d:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x5a4);
  case 0x9e:
    if (0x7fffffff < param_3) {
      if (*(int *)(param_1 + 0x538) < 0) {
        return 0;
      }
      param_3 = *(int *)(param_1 + 0x538) + *(int *)(param_1 + 0x530) * 0x10;
    }
    return *(uint *)(param_1 + param_3 * 0x38 + 0x5a8);
  case 0xa3:
    return *(uint *)(param_1 + 0x1374);
  case 0xa4:
    return *(uint *)(param_1 + 0x1378);
  case 0xa5:
    return *(uint *)(param_1 + 0x137c);
  case 0xa6:
    return *(uint *)(param_1 + 0x1380);
  case 0xa8:
    return *(uint *)(param_1 + 0x1384);
  case 0xa9:
    return *(uint *)(param_1 + 5000);
  case 0xaa:
    return *(uint *)(param_1 + 0x138c);
  case 0xab:
    return *(uint *)(param_1 + 0x1390);
  case 0xac:
    return *(uint *)(param_1 + 0x90);
  }
  return 0;
switchD_67fe5e54_caseD_78:
  if (DAT_82e110e9 == '\0') {
    return (uint)DAT_82e110e5;
  }
  iVar2 = FUN_6809fad0(0x82dfeed0,0x57,0xffffffff);
  return iVar2 / 2;
}

