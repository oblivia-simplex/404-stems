// FUN_680a2b80 @ 0x680a2b80 (1798 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680a2b80(int *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  undefined2 local_1e;
  uint local_1c;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_4);
  if ((int)local_28 < (int)param_3) {
    param_3 = local_28;
  }
  if ((int)param_3 < (int)local_24) {
    param_3 = local_24;
  }
  if (0xac < param_2) {
    return;
  }
  uVar1 = (undefined2)param_3;
  switch(param_2) {
  case 0:
    DAT_80591aae = param_3 != 0;
    FUN_680a34b8();
    break;
  case 1:
    DAT_80591aad = param_3 != 0;
    break;
  default:
    goto switchD_680a2bba_caseD_2;
  case 6:
    *(undefined2 *)(param_1 + 5) = uVar1;
    break;
  case 7:
    *(undefined2 *)((int)param_1 + 0x16) = uVar1;
    break;
  case 8:
    *(undefined2 *)(param_1 + 6) = uVar1;
    break;
  case 9:
    *(undefined2 *)((int)param_1 + 0x1a) = uVar1;
    break;
  case 10:
    *(char *)((int)param_1 + param_4 + 0x94) = (char)param_3;
    break;
  case 0xb:
    *(bool *)((int)param_1 + param_4 + 0x134) = param_3 != 0;
    break;
  case 0xc:
    *(bool *)((int)param_1 + param_4 + 0x1d4) = param_3 != 0;
    break;
  case 0xd:
    param_1[0x79] = param_3;
    break;
  case 0xe:
    param_1[0x7a] = param_3;
    break;
  case 0xf:
    param_1[0x7b] = param_3;
    break;
  case 0x10:
    param_1[0x7c] = param_3;
    break;
  case 0x11:
    if (param_3 != param_1[0x7d]) {
      (**(code **)(*param_1 + 0x18))(param_1,0x12,0xffffffff,0);
      (**(code **)(*param_1 + 0x18))(param_1,0x13,0xffffffff,0);
      (**(code **)(*param_1 + 0x18))(param_1,0x15,0xffffffff,0);
      (**(code **)(*param_1 + 0x18))(param_1,0x16,0xffffffff,0);
      (**(code **)(*param_1 + 0x18))(param_1,0x17,0,0);
    }
    param_1[0x7d] = param_3;
    break;
  case 0x12:
    param_1[0x7e] = param_3;
    break;
  case 0x13:
    param_1[0x7f] = param_3;
    break;
  case 0x14:
    if (0x9f < (param_4 & 0xffff)) {
      return;
    }
    param_1[(param_4 & 0xffff) + 0x80] = param_3;
    break;
  case 0x15:
    param_1[0x120] = param_3;
    break;
  case 0x16:
    param_1[0x121] = param_3;
    break;
  case 0x17:
    param_1[0x122] = param_3;
    break;
  case 0x18:
    param_1[0x128] = param_3;
    break;
  case 0x19:
    param_1[10] = param_3;
    break;
  case 0x1a:
    param_1[0xc] = param_3;
    break;
  case 0x1b:
    iVar2 = FUN_6809b930(0x82e0b71c);
    if ((iVar2 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      return;
    }
    param_1[0xd] = param_3;
    FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
    DAT_80592360 = 1;
    DAT_833b80f8 = 1;
    break;
  case 0x1c:
    param_1[0xe] = param_3;
    break;
  case 0x1d:
    param_1[0xf] = param_3;
    break;
  case 0x1e:
    param_1[0x10] = param_3;
    break;
  case 0x1f:
    param_1[0x11] = param_3;
    break;
  case 0x20:
    param_1[0x12] = param_3;
    break;
  case 0x21:
    param_1[0x13] = param_3;
    break;
  case 0x22:
    param_1[0x14] = param_3;
    break;
  case 0x23:
    param_1[0x15] = param_3;
    break;
  case 0x24:
    param_1[0x16] = param_3;
    break;
  case 0x25:
    iVar2 = prm_get(&DAT_82e009d0,0xf8,0xa0);
    if (iVar2 == 0) {
      if ((param_4 == 100) || (param_1[0x17] != param_3)) {
        param_1[0x17] = param_3;
        if (param_3 == 0) goto LAB_680a2f44;
        uVar4 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
        FUN_67fdfc88(0x80591aac,uVar4);
      }
    }
    else {
      param_1[0x17] = param_3;
LAB_680a2f44:
      FUN_67fdfc88(0x80591aac,0);
    }
    break;
  case 0x26:
    param_1[0x18] = param_3;
    break;
  case 0x27:
    param_1[0x19] = param_3;
    break;
  case 0x28:
    param_1[0x1a] = param_3;
    if (param_3 != 2) {
      param_1[0x1b] = -1;
    }
    break;
  case 0x29:
    param_1[0x1b] = param_3;
    break;
  case 0x2a:
    param_1[0x1c] = param_3;
    break;
  case 0x2b:
    uVar4 = 0x2b;
    param_1[0x1d] = param_3;
    goto LAB_680a2f80;
  case 0x2c:
    param_1[0x1e] = param_3;
    uVar4 = 0x2c;
LAB_680a2f80:
    FUN_67fdf158(param_1 + 0x4dd,uVar4,param_3);
    break;
  case 0x2d:
    param_1[0x1f] = param_3;
    break;
  case 0x30:
    param_1[8] = param_3;
    break;
  case 0x31:
    param_1[9] = param_3;
    break;
  case 0x32:
    param_1[0x126] = param_3;
    break;
  case 0x33:
    param_1[0x127] = param_3;
    break;
  case 0x34:
    if (param_1[0x20] != param_3) {
      _DAT_802496f0 = _DAT_802496f0 | 0x10;
    }
    param_1[0x20] = param_3;
    break;
  case 0x35:
    param_1[0x21] = param_3;
    break;
  case 0x36:
    param_1[0x22] = param_3;
    break;
  case 0x37:
    param_1[0x23] = param_3;
    break;
  case 0x38:
    param_1[0x129] = param_3;
    break;
  case 0x39:
    *(undefined2 *)(param_1 + 0x12e) = uVar1;
    break;
  case 0x3a:
    param_1[0x12a] = param_3;
    break;
  case 0x3b:
    *(bool *)(param_1 + 299) = param_3 != 0;
    break;
  case 0x3c:
    *(bool *)((int)param_1 + 0x4ad) = param_3 != 0;
    break;
  case 0x3d:
    *(bool *)((int)param_1 + param_4 + 0x4ae) = param_3 != 0;
    break;
  case 0x3e:
    param_1[0x12d] = param_3;
    break;
  case 0x3f:
    param_1[0xb] = param_3;
    break;
  case 0x40:
    *(undefined2 *)((int)param_1 + 0x4ba) = uVar1;
    break;
  case 0x41:
    param_1[0x130] = param_3;
    break;
  case 0x42:
    param_1[0x131] = param_3;
    break;
  case 0x43:
    param_1[0x132] = param_3;
    break;
  case 0x44:
    param_1[0x133] = param_3;
    break;
  case 0x45:
    param_1[0x134] = param_3;
    break;
  case 0x46:
    param_1[0x135] = param_3;
    break;
  case 0x47:
    param_1[0x136] = param_3;
    break;
  case 0x48:
    param_1[0x137] = param_3;
    break;
  case 0x49:
    param_1[param_4 + 0x138] = param_3;
    break;
  case 0x4a:
    param_1[0x148] = param_3;
    break;
  case 0x58:
    *(undefined2 *)(param_1 + 0x12f) = uVar1;
    break;
  case 0x59:
    param_1[0x149] = param_3;
    break;
  case 0x5a:
    *(bool *)(param_1 + 0x14a) = param_3 != 0;
    break;
  case 0x5b:
    *(bool *)((int)param_1 + 0x4b3) = param_3 != 0;
    break;
  case 0x5c:
    param_1[0x123] = param_3;
    break;
  case 0x5d:
    param_1[0x14b] = param_3;
    break;
  case 0x5e:
    param_1[0x14c] = param_3;
    break;
  case 0x5f:
    param_1[0x14d] = param_3;
    break;
  case 0x60:
    param_1[0x14e] = param_3;
    break;
  case 0x61:
    param_1[0x14f] = param_3;
    break;
  case 0x62:
    param_1[0x150] = param_3;
    break;
  case 99:
    param_1[0x151] = param_3;
    break;
  case 100:
    param_1[0x152] = param_3;
    break;
  case 0x65:
    if (4 < (param_4 & 0xffff)) {
      return;
    }
    param_1[(param_4 & 0xffff) + 0x153] = param_3;
    break;
  case 0x66:
    param_1[0x158] = param_3;
    break;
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
    FUN_67fdf5a0(0x82e10370,param_2,param_3,param_4);
    break;
  case 0x79:
    param_1[0x159] = param_3;
    break;
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    FUN_67fdf8f0(&DAT_80249800,param_2,param_3,param_4);
    break;
  case 0x83:
    param_1[0x15c] = param_3;
    break;
  case 0x84:
    param_1[0x15a] = param_3;
    break;
  case 0x85:
    param_1[0x15b] = param_3;
    break;
  case 0x86:
    FUN_67fdf3a0(0x82e0b71c,param_3);
    break;
  case 0x87:
    FUN_67fdf240(0x82e0b71c,param_3 != 0);
    break;
  case 0x88:
    if (param_3 < 0x80) {
      _DAT_82e0b820 = param_3;
    }
    break;
  case 0x89:
    if (param_3 < 4) {
      _DAT_82e0b824 = param_3;
    }
    break;
  case 0x8a:
    FUN_67fdf2e0(0x82e0b71c,param_3);
    break;
  case 0x8b:
    param_1[0x124] = param_3;
    break;
  case 0x8c:
    param_1[0x125] = param_3;
    break;
  case 0x8d:
    if (param_3 < 0x65) {
      _DAT_82e0b7a8 = param_3;
    }
    break;
  case 0x8e:
    FUN_67fdf530(0x82e0b71c,param_3);
    break;
  case 0x8f:
    _DAT_82e0b7ac = param_3;
    break;
  case 0x91:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x15d] = param_3;
    break;
  case 0x92:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x15e] = param_3;
    break;
  case 0x93:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x15f] = param_3;
    break;
  case 0x94:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x160] = param_3;
    break;
  case 0x95:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x161] = param_3;
    break;
  case 0x96:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x162] = param_3;
    break;
  case 0x97:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x163] = param_3;
    break;
  case 0x98:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x164] = param_3;
    break;
  case 0x99:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x165] = param_3;
    break;
  case 0x9a:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x166] = param_3;
    break;
  case 0x9b:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x167] = param_3;
    break;
  case 0x9c:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x168] = param_3;
    break;
  case 0x9d:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x169] = param_3;
    break;
  case 0x9e:
    if (0x7fffffff < param_4) {
      if (param_1[0x14e] == -1) {
        return;
      }
      param_4 = param_1[0x14e] + param_1[0x14c] * 0x10;
    }
    param_1[param_4 * 0xe + 0x16a] = param_3;
    break;
  case 0xa3:
    param_1[0x4dd] = param_3;
    break;
  case 0xa4:
    param_1[0x4de] = param_3;
    break;
  case 0xa5:
    param_1[0x4df] = param_3;
    break;
  case 0xa6:
    param_1[0x4e0] = param_3;
    break;
  case 0xa8:
    param_1[0x4e1] = param_3;
    break;
  case 0xa9:
    param_1[0x4e2] = param_3;
    break;
  case 0xaa:
    param_1[0x4e3] = param_3;
    break;
  case 0xab:
    param_1[0x4e4] = param_3;
    break;
  case 0xac:
    param_1[0x24] = param_3;
  }
  local_20 = 2;
  local_1e = (**(code **)(*param_1 + 100))(param_1);
  local_1c = param_2;
  iVar2 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar5);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(puVar3,&local_20);
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
  }
switchD_680a2bba_caseD_2:
  return;
}

