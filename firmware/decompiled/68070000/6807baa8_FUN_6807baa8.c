// FUN_6807baa8 @ 0x6807baa8 (566 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6807baa8(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  code *pcVar6;
  uint local_20;
  uint local_1c;
  
  switch(param_2) {
  case 9:
    uVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if (param_5 == 0) {
      uVar5 = (uint)((int)param_3 < 1) << 1;
    }
    else if ((int)param_3 < 1) {
      if (uVar5 < 3) {
        puVar4 = &DAT_6807bf48;
        goto LAB_6807bf26;
      }
    }
    else if (uVar5 < 3) {
      puVar4 = &DAT_6807bf54;
LAB_6807bf26:
      uVar5 = *(uint *)(puVar4 + uVar5 * 4);
    }
    break;
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x24:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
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
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
  case 0x102:
  case 0x103:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x107:
  case 0x108:
  case 0x109:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x115:
  case 0x116:
  case 0x117:
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x121:
  case 0x122:
  case 0x123:
  case 0x124:
  case 0x125:
  case 0x126:
  case 0x127:
  case 0x128:
  case 0x129:
  case 0x12a:
  case 299:
  case 300:
  case 0x12d:
  case 0x12e:
  case 0x12f:
  case 0x130:
  case 0x131:
  case 0x132:
  case 0x133:
  case 0x137:
    goto switchD_6807bac4_caseD_a;
  case 0xb:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    iVar3 = *param_1;
    uVar5 = iVar2 + param_3;
    goto LAB_6807bedc;
  case 0x14:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if ((int)param_3 < 1) {
      if (iVar2 != 5) {
        puVar4 = &DAT_6807bf60;
        goto LAB_6807bf2e;
      }
      uVar5 = 5;
    }
    else if (iVar2 == 2) {
      uVar5 = 2;
    }
    else {
      puVar4 = &DAT_6807bf78;
LAB_6807bf2e:
      uVar5 = *(uint *)(puVar4 + iVar2 * 4);
    }
    break;
  case 0x15:
  case 0x1a:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    iVar3 = -1;
    if ((int)param_3 < 1) {
      iVar3 = 1;
    }
    uVar5 = iVar2 + iVar3;
    pcVar6 = *(code **)(*param_1 + 0x1c);
    goto LAB_6807be1a;
  case 0x23:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,0);
    if (iVar2 == 0) {
      if ((int)param_3 < 1) {
        return 1;
      }
      iVar2 = *param_1;
      uVar1 = 5;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,0);
      if ((iVar2 == 5) && (param_3 < 0x80000000)) {
        return 1;
      }
      iVar2 = *param_1;
      uVar1 = 0;
    }
    (**(code **)(iVar2 + 0x18))(param_1,param_2,uVar1,0);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    uVar1 = FUN_680345c0(param_1,param_2,*(undefined4 *)(param_2 * 4 + -0x7c004c00),param_3);
LAB_6807bd86:
    (**(code **)(*param_1 + 0x18))(param_1,param_2,uVar1,param_5);
    return 1;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    (**(code **)(*param_1 + 0x1c))(param_1,0x25,&local_1c,&local_20,0xffffffff);
    uVar5 = iVar2 + param_3;
    if ((int)(iVar2 + param_3) < (int)local_1c) {
      uVar5 = local_1c;
    }
    if ((int)local_20 < (int)uVar5) {
      uVar5 = local_20;
    }
    (**(code **)(*param_1 + 0x18))(param_1,param_2,uVar5,param_5);
    return 1;
  case 0x134:
  case 0x135:
  case 0x136:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if (param_4 != 0) {
      param_3 = param_3 * 10;
    }
    iVar3 = *param_1;
    uVar5 = iVar2 + param_3;
    goto LAB_6807be12;
  case 0x138:
    iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if (param_4 != 0) {
      param_3 = param_3 * 10;
    }
    iVar3 = *param_1;
    uVar5 = iVar2 + param_3;
LAB_6807bedc:
    pcVar6 = *(code **)(iVar3 + 0x1c);
    iVar2 = param_5;
    goto LAB_6807be20;
  default:
    if (param_2 == 0x1c4) {
      uVar1 = FUN_68034800(0x83ffb400,_DAT_83ffbb10,param_3);
      goto LAB_6807bd86;
    }
    goto switchD_6807bac4_caseD_a;
  }
  pcVar6 = *(code **)(*param_1 + 0x1c);
  iVar2 = -1;
LAB_6807be20:
  (*pcVar6)(param_1,param_2,&local_1c,&local_20,iVar2);
  if ((int)uVar5 < (int)local_1c) {
    uVar5 = local_1c;
  }
  if ((int)local_20 < (int)uVar5) {
    uVar5 = local_20;
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2,uVar5,param_5);
  return 1;
switchD_6807bac4_caseD_a:
  iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
  iVar3 = *param_1;
  uVar5 = iVar2 + param_3;
LAB_6807be12:
  pcVar6 = *(code **)(iVar3 + 0x1c);
LAB_6807be1a:
  iVar2 = -1;
  goto LAB_6807be20;
}

