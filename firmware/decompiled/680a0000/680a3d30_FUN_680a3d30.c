// FUN_680a3d30 @ 0x680a3d30 (932 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680a3d30(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  int local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  
  uVar4 = param_4;
  if (param_4 == 0xffffffff) {
    sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar4 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
    if (4 < uVar4) {
      uVar4 = 0;
    }
  }
  psVar1 = (short *)((int)param_1 + uVar4 * 2 + 0xc4);
  sVar2 = *psVar1;
  iVar5 = FUN_68096c48(param_1,param_2,param_3,uVar4);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_30,&local_34,param_4);
  if (iVar5 < local_30) {
    iVar5 = local_30;
  }
  if (local_34 < iVar5) {
    iVar5 = local_34;
  }
  iVar6 = (**(code **)(*param_1 + 8))(param_1,param_2,(int)(short)uVar4);
  if (iVar6 == iVar5) {
    return;
  }
  sVar3 = (short)iVar5;
  switch(param_2) {
  case 0x21:
    *(short *)((int)param_1 + 0x16) = sVar3;
    break;
  case 0x22:
    if (iVar5 != 0) {
      prm_set(&DAT_82e009d0,0xf8,0,0xa0);
    }
    *(short *)(param_1 + 6) = sVar3;
    break;
  case 0x23:
    *(short *)((int)param_1 + 0x1a) = sVar3;
    break;
  case 0x24:
    *(short *)(param_1 + 7) = sVar3;
    break;
  case 0x25:
    *(short *)((int)param_1 + 0x1e) = sVar3;
    break;
  case 0x26:
    *(short *)(param_1 + 8) = sVar3;
    break;
  case 0x27:
    *(short *)((int)param_1 + 0x22) = sVar3;
    break;
  case 0x28:
    *(short *)(param_1 + 9) = sVar3;
    break;
  case 0x29:
    *(short *)((int)param_1 + 0x26) = sVar3;
    break;
  case 0x2a:
    *(short *)(param_1 + 10) = sVar3;
    break;
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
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
  case 0x54:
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
  case 0x134:
  case 0x135:
  case 0x136:
  case 0x137:
  case 0x138:
  case 0x139:
  case 0x13a:
  case 0x13b:
  case 0x13c:
  case 0x13d:
  case 0x13e:
  case 0x13f:
  case 0x140:
  case 0x141:
  case 0x142:
  case 0x143:
  case 0x144:
  case 0x145:
  case 0x146:
  case 0x147:
  case 0x148:
  case 0x149:
  case 0x14a:
  case 0x14b:
  case 0x14c:
  case 0x14d:
  case 0x14e:
  case 0x14f:
  case 0x150:
  case 0x151:
  case 0x152:
  case 0x153:
  case 0x154:
  case 0x155:
  case 0x156:
  case 0x157:
  case 0x158:
  case 0x159:
  case 0x15a:
  case 0x15b:
  case 0x15c:
  case 0x15d:
  case 0x15e:
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
  case 0x167:
  case 0x168:
  case 0x169:
  case 0x16a:
  case 0x16b:
  case 0x16c:
  case 0x16d:
  case 0x16e:
  case 0x16f:
  case 0x170:
  case 0x171:
  case 0x172:
  case 0x173:
  case 0x174:
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
  case 0x179:
  case 0x17a:
  case 0x17b:
  case 0x17c:
  case 0x17d:
  case 0x17e:
  case 0x17f:
  case 0x180:
  case 0x181:
  case 0x182:
  case 0x183:
  case 0x184:
  case 0x185:
  case 0x186:
  case 0x187:
  case 0x188:
  case 0x189:
  case 0x18a:
  case 0x18b:
  case 0x18c:
  case 0x18d:
  case 0x18e:
  case 399:
  case 400:
  case 0x191:
  case 0x192:
  case 0x193:
  case 0x194:
  case 0x195:
  case 0x196:
  case 0x197:
  case 0x198:
  case 0x199:
  case 0x19a:
  case 0x19b:
  case 0x19c:
  case 0x19d:
  case 0x19e:
  case 0x19f:
  case 0x1a0:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
  case 0x1ab:
  case 0x1ac:
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b0:
  case 0x1b1:
  case 0x1b2:
  case 0x1b3:
  case 0x1b4:
  case 0x1b5:
  case 0x1b6:
  case 0x1b7:
  case 0x1b8:
  case 0x1b9:
  case 0x1ba:
  case 0x1bb:
  case 0x1bc:
  case 0x1bd:
  case 0x1be:
  case 0x1bf:
  case 0x1c0:
  case 0x1c1:
  case 0x1c2:
  case 0x1c3:
  case 0x1c4:
  case 0x1c5:
  case 0x1c6:
  case 0x1c7:
  case 0x1c8:
  case 0x1c9:
  case 0x1ca:
  case 0x1cb:
  case 0x1cc:
  case 0x1cd:
  case 0x1ce:
  case 0x1cf:
  case 0x1d0:
  case 0x1d1:
  case 0x1d2:
  case 0x1d3:
  case 0x1d4:
  case 0x1d5:
  case 0x1d6:
  case 0x1d7:
  case 0x1d8:
  case 0x1d9:
  case 0x1da:
  case 0x1db:
  case 0x1dc:
  case 0x1dd:
  case 0x1de:
  case 0x1df:
  case 0x1e0:
  case 0x1e1:
  case 0x1e2:
  case 0x1e3:
  case 0x1e4:
  case 0x1e5:
  case 0x1e6:
  case 0x1e7:
  case 0x1e8:
  case 0x1e9:
  case 0x1ea:
  case 0x1eb:
  case 0x1ec:
  case 0x1ed:
  case 0x1ee:
  case 0x1ef:
  case 0x1f0:
  case 0x1f1:
  case 0x1f2:
  case 499:
  case 500:
  case 0x1f5:
  case 0x1f6:
  case 0x1f7:
  case 0x1f8:
  case 0x1f9:
  case 0x1fa:
  case 0x1fb:
  case 0x1fc:
  case 0x1fd:
  case 0x1fe:
  case 0x1ff:
  case 0x200:
  case 0x201:
  case 0x202:
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x207:
  case 0x208:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
  case 0x20d:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
  case 0x215:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21b:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
  case 0x229:
  case 0x22a:
  case 0x22b:
  case 0x22c:
  case 0x22d:
  case 0x22e:
  case 0x22f:
  case 0x230:
  case 0x231:
  case 0x232:
  case 0x233:
  case 0x234:
  case 0x235:
  case 0x236:
  case 0x237:
  case 0x238:
  case 0x239:
  case 0x23a:
  case 0x23b:
  case 0x23c:
  case 0x23d:
  case 0x23e:
  case 0x23f:
  case 0x240:
  case 0x241:
  case 0x242:
  case 0x243:
  case 0x244:
  case 0x245:
  case 0x246:
  case 0x247:
  case 0x248:
  case 0x249:
  case 0x24a:
  case 0x24b:
  case 0x24c:
  case 0x24d:
  case 0x24e:
  case 0x24f:
  case 0x250:
  case 0x251:
  case 0x252:
  case 0x253:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
  case 600:
  case 0x259:
  case 0x25a:
  case 0x25b:
  case 0x25c:
  case 0x25d:
  case 0x25e:
  case 0x25f:
  case 0x260:
  case 0x261:
  case 0x262:
  case 0x263:
  case 0x264:
  case 0x265:
  case 0x266:
  case 0x267:
  case 0x268:
  case 0x269:
  case 0x26a:
  case 0x26b:
  case 0x26c:
  case 0x26d:
  case 0x26e:
  case 0x26f:
  case 0x270:
  case 0x271:
  case 0x272:
  case 0x27d:
  case 0x27e:
    goto switchD_680a3de0_caseD_2b;
  case 0x2c:
    *(short *)((int)param_1 + 0x2a) = sVar3;
    break;
  case 0x31:
    *(short *)((int)param_1 + 0x32) = sVar3;
    break;
  case 0x36:
    *(short *)((int)param_1 + 0x3a) = sVar3;
    break;
  case 0x3b:
    *(short *)((int)param_1 + 0x42) = sVar3;
    break;
  case 0x4d:
    *(short *)((int)param_1 + 0x4a) = sVar3;
    break;
  case 0x4e:
    *(short *)(param_1 + 0x13) = sVar3;
    break;
  case 0x4f:
    *(short *)((int)param_1 + 0x4e) = sVar3;
    break;
  case 0x50:
    *(short *)(param_1 + 0x14) = sVar3;
    break;
  case 0x51:
    *(short *)((int)param_1 + 0x52) = sVar3;
    break;
  case 0x52:
    *(short *)(param_1 + 0x15) = sVar3;
    break;
  case 0x53:
    *(short *)((int)param_1 + 0x56) = sVar3;
    break;
  case 0x55:
    *(short *)((int)param_1 + 0x5a) = sVar3;
    break;
  case 0x56:
    *(short *)(param_1 + 0x16) = sVar3;
    break;
  case 0x57:
    *(short *)(param_1 + 0x17) = sVar3;
    break;
  case 0x58:
    *(short *)((int)param_1 + 0x5e) = sVar3;
    break;
  case 0x59:
    *(short *)(param_1 + 0x18) = sVar3;
    break;
  case 0x5a:
    *(short *)((int)param_1 + 0x62) = sVar3;
    break;
  case 0x5b:
    *(short *)(param_1 + 0x19) = sVar3;
    break;
  case 0x5c:
    if ((_DAT_82e0b824 != 3) && (DAT_82e0b81d - 7 < 3)) {
      return;
    }
    *(short *)((int)param_1 + 0x66) = sVar3;
    FUN_67fdf328(0x82e0b71c);
    break;
  case 0x5d:
    *(short *)(param_1 + 0x1a) = sVar3;
    break;
  case 0x5e:
    *(short *)((int)param_1 + 0x6a) = sVar3;
    break;
  case 0x5f:
    *(short *)(param_1 + 0x1b) = sVar3;
    break;
  case 0x7b:
    *(short *)((int)param_1 + 0x6e) = sVar3;
    break;
  case 0x7c:
    *(short *)(param_1 + 0x1c) = sVar3;
    break;
  case 0x7d:
    *(short *)((int)param_1 + 0x72) = sVar3;
    break;
  case 0x7e:
    *(short *)(param_1 + 0x1d) = sVar3;
    break;
  case 0x7f:
    *(short *)((int)param_1 + 0x76) = sVar3;
    break;
  case 0x80:
    *(short *)(param_1 + 0x1e) = sVar3;
    break;
  case 0x81:
    *(short *)((int)param_1 + 0x7a) = sVar3;
    break;
  case 0x82:
    *(short *)(param_1 + 0x1f) = sVar3;
    break;
  case 0x83:
    *(short *)((int)param_1 + 0x7e) = sVar3;
    break;
  case 0x84:
    *(short *)(param_1 + 0x20) = sVar3;
    break;
  case 0x85:
    *(short *)((int)param_1 + 0x82) = sVar3;
    break;
  case 0x86:
    *(short *)(param_1 + 0x21) = sVar3;
    break;
  case 0x87:
    *(short *)((int)param_1 + 0x86) = sVar3;
    break;
  case 0x88:
    *(short *)(param_1 + 0x22) = sVar3;
    break;
  case 0x273:
    DAT_80592502 = iVar5 != 0;
    FUN_680a34b8();
    break;
  case 0x274:
    DAT_80592501 = (undefined1)iVar5;
    if (iVar5 != 0) {
      DAT_80592501 = 1;
    }
    break;
  case 0x275:
    if (iVar5 != param_1[0x23]) {
      FUN_67fdfc68(0x80592500,iVar5);
      param_1[0x23] = iVar5;
    }
    break;
  case 0x276:
    *(short *)((int)param_1 + uVar4 * 2 + 0x90) = sVar3;
    FUN_67fde6b0(param_1,uVar4);
    break;
  case 0x277:
    *(short *)((int)param_1 + uVar4 * 2 + 0x90) = sVar3;
    break;
  case 0x278:
    iVar5 = FUN_67fdfc18(0x80592500,0x7d,iVar5);
    *(short *)(param_1 + 0x29) = (short)iVar5;
    FUN_67fdfc78(0x80592500,iVar5);
    break;
  case 0x279:
    iVar5 = FUN_67fdfc18(0x80592500,0x22,iVar5);
    *(short *)((int)param_1 + 0xa6) = (short)iVar5;
    FUN_67fdfc88(0x80592500,iVar5);
    break;
  case 0x27a:
    iVar5 = FUN_67fdfc18(0x80592500,0x29,iVar5);
    *(short *)(param_1 + 0x2a) = (short)iVar5;
    FUN_67fdfcb8(0x80592500,iVar5);
    break;
  case 0x27b:
    *(short *)((int)param_1 + uVar4 * 2 + 0x9a) = sVar3;
    break;
  case 0x27c:
    if ((iVar5 != *psVar1) && (*psVar1 = sVar3, 1 < uVar4 - 1)) {
      FUN_680967b0(param_1,uVar4);
    }
    break;
  case 0x27f:
  case 0x280:
  case 0x281:
  case 0x282:
  case 0x283:
  case 0x284:
    FUN_67fde558(param_1,param_2,iVar5,uVar4,(int)sVar2);
    bVar9 = true;
    goto LAB_680a42ca;
  case 0x285:
    bVar9 = iVar5 != 0;
LAB_680a42ca:
    *(bool *)((int)param_1 + (int)sVar2 + uVar4 * 0x31 + 0xc4a) = bVar9;
    break;
  default:
    if (param_2 != 0) {
      return;
    }
    *(short *)(param_1 + 5) = sVar3;
  }
  local_2c = 2;
  local_2a = (**(code **)(*param_1 + 100))(param_1);
  local_28 = param_2;
  iVar6 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      puVar7 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar8);
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)*puVar7)(puVar7,&local_2c);
      }
      iVar8 = iVar8 + 1;
    } while (iVar6 != iVar8);
  }
  if (param_2 < 0xa2) {
    if (param_2 == 0x7b) {
      FUN_67fe3410(0x80592500,0x7b,0,iVar5);
      return;
    }
    FUN_6809dbd8(0x80592500,param_2,0,iVar5);
  }
switchD_680a3de0_caseD_2b:
  return;
}

