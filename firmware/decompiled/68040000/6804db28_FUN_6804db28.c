// FUN_6804db28 @ 0x6804db28 (270 bytes)

/* WARNING: Removing unreachable block (ram,0x680a31da) */
/* WARNING: Removing unreachable block (ram,0x680a31e4) */
/* WARNING: Removing unreachable block (ram,0x680a322a) */
/* WARNING: Removing unreachable block (ram,0x680a3234) */
/* WARNING: Removing unreachable block (ram,0x680a327a) */
/* WARNING: Removing unreachable block (ram,0x680a3284) */
/* WARNING: Removing unreachable block (ram,0x680a32ca) */
/* WARNING: Removing unreachable block (ram,0x680a32d4) */
/* WARNING: Removing unreachable block (ram,0x680a3316) */
/* WARNING: Removing unreachable block (ram,0x680a331e) */
/* WARNING: Removing unreachable block (ram,0x680a335e) */
/* WARNING: Removing unreachable block (ram,0x680a3366) */
/* WARNING: Removing unreachable block (ram,0x680a33a6) */
/* WARNING: Removing unreachable block (ram,0x680a33ae) */
/* WARNING: Removing unreachable block (ram,0x680a33ca) */
/* WARNING: Removing unreachable block (ram,0x680a33d2) */
/* WARNING: Removing unreachable block (ram,0x680a3382) */
/* WARNING: Removing unreachable block (ram,0x680a338a) */
/* WARNING: Removing unreachable block (ram,0x680a333a) */
/* WARNING: Removing unreachable block (ram,0x680a3342) */
/* WARNING: Removing unreachable block (ram,0x680a32f2) */
/* WARNING: Removing unreachable block (ram,0x680a32fa) */
/* WARNING: Removing unreachable block (ram,0x680a32a2) */
/* WARNING: Removing unreachable block (ram,0x680a32ac) */
/* WARNING: Removing unreachable block (ram,0x680a3252) */
/* WARNING: Removing unreachable block (ram,0x680a325c) */
/* WARNING: Removing unreachable block (ram,0x680a3202) */
/* WARNING: Removing unreachable block (ram,0x680a320c) */
/* WARNING: Removing unreachable block (ram,0x680a3d42) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6804db28(int param_1,uint param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint uStack_28;
  uint uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  int iStack_1c;
  
  if (param_3 != 3) {
    if (param_3 != 2) {
      if (param_3 != 1) {
        return;
      }
      if (*(char *)(param_1 + 0x1af8) != '\0') {
        return;
      }
      iVar14 = 0x1b;
      goto LAB_6804dc2a;
    }
    iVar14 = *(int *)(param_1 + 0x1a84);
    if (iVar14 == 0) {
      return;
    }
    iVar7 = FUN_6809f9e0(0x2a);
    iVar12 = 0x308;
    iVar8 = 0x310;
    if (iVar7 != 0) {
      iVar12 = 0x30c;
      iVar8 = 0x314;
    }
    iVar12 = *(int *)(iVar14 + iVar12);
    uVar9 = *(undefined4 *)(iVar14 + iVar8);
    *(undefined2 *)(param_1 + 0x1afc) = (short)iVar12;
    sVar5 = (short)uVar9;
    *(short *)(param_1 + 0x1afe) = sVar5;
    if (iVar12 == 0) goto LAB_6804dc22;
    if (iVar12 != 4) {
      return;
    }
    uVar13 = (uint)sVar5;
    sVar5 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar6 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar10 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar6 + sVar5 * 0x10));
    if (4 < uVar10) {
      uVar10 = 0;
    }
    iVar14 = uVar10 * 2;
    psVar1 = (short *)(iVar14 + -0x7d20106c);
    sVar5 = *psVar1;
    iVar12 = FUN_68096c48(0x82dfeed0,uVar13,param_2,uVar10);
    (**(code **)(iRam82dfeed0 + 0x1c))(0x82dfeed0,uVar13,&iStack_30,&iStack_34,0xffffffff);
    if (iVar12 < iStack_30) {
      iVar12 = iStack_30;
    }
    if (iStack_34 < iVar12) {
      iVar12 = iStack_34;
    }
    iVar7 = (**(code **)(iRam82dfeed0 + 8))(0x82dfeed0,uVar13,(int)(short)uVar10);
    if (iVar7 == iVar12) {
      return;
    }
    sVar6 = (short)iVar12;
    sVar2 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    switch(uVar13) {
    case 0x21:
      sRam82dfeee6 = sVar6;
      break;
    case 0x22:
      sVar3 = sVar6;
      if (iVar12 != 0) {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        sVar2 = sRam82dfeee4;
      }
      break;
    case 0x23:
      sRam82dfeeea = sVar6;
      break;
    case 0x24:
      sRam82dfeeec = sVar6;
      break;
    case 0x25:
      sRam82dfeeee = sVar6;
      break;
    case 0x26:
      sRam82dfeef0 = sVar6;
      break;
    case 0x27:
      sRam82dfeef2 = sVar6;
      break;
    case 0x28:
      sRam82dfeef4 = sVar6;
      break;
    case 0x29:
      sRam82dfeef6 = sVar6;
      break;
    case 0x2a:
      sRam82dfeef8 = sVar6;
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
      sRam82dfeefa = sVar6;
      break;
    case 0x31:
      sRam82dfef02 = sVar6;
      break;
    case 0x36:
      sRam82dfef0a = sVar6;
      break;
    case 0x3b:
      sRam82dfef12 = sVar6;
      break;
    case 0x4d:
      sRam82dfef1a = sVar6;
      break;
    case 0x4e:
      sRam82dfef1c = sVar6;
      break;
    case 0x4f:
      sRam82dfef1e = sVar6;
      break;
    case 0x50:
      sRam82dfef20 = sVar6;
      break;
    case 0x51:
      sRam82dfef22 = sVar6;
      break;
    case 0x52:
      sRam82dfef24 = sVar6;
      break;
    case 0x53:
      sRam82dfef26 = sVar6;
      break;
    case 0x55:
      sRam82dfef2a = sVar6;
      break;
    case 0x56:
      sRam82dfef28 = sVar6;
      break;
    case 0x57:
      sRam82dfef2c = sVar6;
      break;
    case 0x58:
      sRam82dfef2e = sVar6;
      break;
    case 0x59:
      sRam82dfef30 = sVar6;
      break;
    case 0x5a:
      sRam82dfef32 = sVar6;
      break;
    case 0x5b:
      sRam82dfef34 = sVar6;
      break;
    case 0x5c:
      if ((_DAT_82e0b824 != 3) && (DAT_82e0b81d - 7 < 3)) {
        return;
      }
      sRam82dfef36 = sVar6;
      FUN_67fdf328(0x82e0b71c);
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x5d:
      sRam82dfef38 = sVar6;
      break;
    case 0x5e:
      sRam82dfef3a = sVar6;
      break;
    case 0x5f:
      sRam82dfef3c = sVar6;
      break;
    case 0x7b:
      sRam82dfef3e = sVar6;
      break;
    case 0x7c:
      sRam82dfef40 = sVar6;
      break;
    case 0x7d:
      sRam82dfef42 = sVar6;
      break;
    case 0x7e:
      sRam82dfef44 = sVar6;
      break;
    case 0x7f:
      sRam82dfef46 = sVar6;
      break;
    case 0x80:
      sRam82dfef48 = sVar6;
      break;
    case 0x81:
      sRam82dfef4a = sVar6;
      break;
    case 0x82:
      sRam82dfef4c = sVar6;
      break;
    case 0x83:
      sRam82dfef4e = sVar6;
      break;
    case 0x84:
      sRam82dfef50 = sVar6;
      break;
    case 0x85:
      sRam82dfef52 = sVar6;
      break;
    case 0x86:
      sRam82dfef54 = sVar6;
      break;
    case 0x87:
      sRam82dfef56 = sVar6;
      break;
    case 0x88:
      sRam82dfef58 = sVar6;
      break;
    case 0x273:
      DAT_80592502 = iVar12 != 0;
      FUN_680a34b8();
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x274:
      DAT_80592501 = (undefined1)iVar12;
      if (iVar12 != 0) {
        DAT_80592501 = 1;
      }
      break;
    case 0x275:
      if (iVar12 != iRam82dfef5c) {
        FUN_67fdfc68(0x80592500,iVar12);
        sVar2 = sRam82dfeee4;
        sVar3 = sRam82dfeee8;
        iRam82dfef5c = iVar12;
      }
      break;
    case 0x276:
      *(short *)(iVar14 + -0x7d2010a0) = sVar6;
      FUN_67fde6b0(0x82dfeed0,uVar10);
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x277:
      *(short *)(iVar14 + -0x7d2010a0) = sVar6;
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x278:
      iVar12 = FUN_67fdfc18(0x80592500,0x7d,iVar12);
      uRam82dfef74 = (undefined2)iVar12;
      FUN_67fdfc78(0x80592500,iVar12);
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x279:
      iVar12 = FUN_67fdfc18(0x80592500,0x22,iVar12);
      uRam82dfef76 = (undefined2)iVar12;
      FUN_67fdfc88(0x80592500,iVar12);
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x27a:
      iVar12 = FUN_67fdfc18(0x80592500,0x29,iVar12);
      uRam82dfef78 = (undefined2)iVar12;
      FUN_67fdfcb8(0x80592500,iVar12);
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x27b:
      *(short *)(iVar14 + -0x7d201096) = sVar6;
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    case 0x27c:
      if ((iVar12 != *psVar1) &&
         (*psVar1 = sVar6, sVar2 = sRam82dfeee4, sVar3 = sRam82dfeee8, 1 < uVar10 - 1)) {
        FUN_680967b0(0x82dfeed0,uVar10);
        sVar2 = sRam82dfeee4;
        sVar3 = sRam82dfeee8;
      }
      break;
    case 0x27f:
    case 0x280:
    case 0x281:
    case 0x282:
    case 0x283:
    case 0x284:
      FUN_67fde558(0x82dfeed0,uVar13,iVar12,uVar10,(int)sVar5);
      bVar15 = true;
      goto LAB_680a42ca;
    case 0x285:
      bVar15 = iVar12 != 0;
LAB_680a42ca:
      *(bool *)(uVar10 * 0x31 + (int)sVar5 + -0x7d2004e6) = bVar15;
      sVar2 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      break;
    default:
      sVar2 = sVar6;
      if (uVar13 != 0) {
        return;
      }
    }
    sRam82dfeee8 = sVar3;
    sRam82dfeee4 = sVar2;
    uStack_2c = 2;
    uStack_2a = (**(code **)(iRam82dfeed0 + 100))(0x82dfeed0);
    uStack_28 = uVar13;
    iVar14 = FUN_680a6c30(0x82dfeed4);
    if (0 < iVar14) {
      iVar7 = 0;
      do {
        puVar11 = (undefined4 *)FUN_680a6bf8(0x82dfeed4,(int)(short)iVar7);
        if (puVar11 != (undefined4 *)0x0) {
          (**(code **)*puVar11)(puVar11,&uStack_2c);
        }
        iVar7 = iVar7 + 1;
      } while (iVar14 != iVar7);
    }
    if ((int)uVar13 < 0xa2) {
      if (uVar13 == 0x7b) {
        FUN_67fe3410(0x80592500,0x7b,0,iVar12);
        return;
      }
      FUN_6809dbd8(0x80592500,uVar13,0,iVar12);
    }
switchD_680a3de0_caseD_2b:
    return;
  }
  iVar14 = *(int *)(param_1 + 0x1a88);
  if (iVar14 == 0) {
    return;
  }
  iVar7 = FUN_6809f9e0(0x2a);
  iVar12 = 0x308;
  iVar8 = 0x310;
  if (iVar7 != 0) {
    iVar12 = 0x30c;
    iVar8 = 0x314;
  }
  iVar12 = *(int *)(iVar14 + iVar12);
  iVar14 = *(int *)(iVar14 + iVar8);
  *(undefined2 *)(param_1 + 0x1afc) = (short)iVar12;
  sVar5 = (short)iVar14;
  *(short *)(param_1 + 0x1afe) = sVar5;
  if (iVar12 != 0) {
    if (iVar12 == 4) {
      FUN_680a3d30(0x82dfeed0,(int)sVar5,param_2,0xffffffff);
    }
    if (iVar12 != 4 || iVar14 != 0x22) {
      return;
    }
    FUN_680a2b80(0x82e01144,0x25,1,0);
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    return;
  }
LAB_6804dc22:
  iVar14 = (int)sVar5;
LAB_6804dc2a:
  iStack_30 = 0;
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,iVar14,&uStack_24,&uStack_28);
  if ((int)uStack_28 < (int)param_2) {
    param_2 = uStack_28;
  }
  if ((int)param_2 < (int)uStack_24) {
    param_2 = uStack_24;
  }
  uVar4 = (undefined2)param_2;
  uVar10 = uRam82e01338;
  switch(iVar14) {
  case 0:
    DAT_80591aae = param_2 != 0;
    FUN_680a34b8();
    uVar10 = uRam82e01338;
    break;
  case 1:
    DAT_80591aad = param_2 != 0;
    break;
  default:
    goto switchD_680a2bba_caseD_2;
  case 6:
    uRam82e01158 = uVar4;
    break;
  case 7:
    uRam82e0115a = uVar4;
    break;
  case 8:
    uRam82e0115c = uVar4;
    break;
  case 9:
    uRam82e0115e = uVar4;
    break;
  case 10:
    uRam82e011d8 = (undefined1)param_2;
    break;
  case 0xb:
    uRam82e01278 = param_2 != 0;
    break;
  case 0xc:
    uRam82e01318 = param_2 != 0;
    break;
  case 0xd:
    uRam82e01328 = param_2;
    break;
  case 0xe:
    uRam82e0132c = param_2;
    break;
  case 0xf:
    uRam82e01330 = param_2;
    break;
  case 0x10:
    uRam82e01334 = param_2;
    break;
  case 0x11:
    uVar10 = param_2;
    if (param_2 != uRam82e01338) {
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x12,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x13,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x15,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x16,0xffffffff,0);
      (**(code **)(iRam82e01144 + 0x18))(0x82e01144,0x17,0,0);
    }
    break;
  case 0x12:
    uRam82e0133c = param_2;
    break;
  case 0x13:
    uRam82e01340 = param_2;
    break;
  case 0x14:
    uRam82e01344 = param_2;
    break;
  case 0x15:
    uRam82e015c4 = param_2;
    break;
  case 0x16:
    uRam82e015c8 = param_2;
    break;
  case 0x17:
    uRam82e015cc = param_2;
    break;
  case 0x18:
    uRam82e015e4 = param_2;
    break;
  case 0x19:
    uRam82e0116c = param_2;
    break;
  case 0x1a:
    uRam82e01174 = param_2;
    break;
  case 0x1b:
    iVar12 = FUN_6809b930(0x82e0b71c);
    if ((iVar12 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
      return;
    }
    uRam82e01178 = param_2;
    FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
    DAT_80592360 = 1;
    DAT_833b80f8 = 1;
    uVar10 = uRam82e01338;
    break;
  case 0x1c:
    uRam82e0117c = param_2;
    break;
  case 0x1d:
    uRam82e01180 = param_2;
    break;
  case 0x1e:
    uRam82e01184 = param_2;
    break;
  case 0x1f:
    uRam82e01188 = param_2;
    break;
  case 0x20:
    uRam82e0118c = param_2;
    break;
  case 0x21:
    uRam82e01190 = param_2;
    break;
  case 0x22:
    uRam82e01194 = param_2;
    break;
  case 0x23:
    uRam82e01198 = param_2;
    break;
  case 0x24:
    uRam82e0119c = param_2;
    break;
  case 0x25:
    iVar12 = prm_get(&DAT_82e009d0,0xf8,0xa0);
    if (iVar12 == 0) {
      uVar10 = uRam82e01338;
      if (uRam82e011a0 != param_2) {
        if (param_2 == 0) goto LAB_680a2f44;
        uRam82e011a0 = param_2;
        uVar9 = FUN_6809fad0(0x82dfeed0,0x22,0xffffffff);
        FUN_67fdfc88(0x80591aac,uVar9);
        uVar10 = uRam82e01338;
      }
    }
    else {
LAB_680a2f44:
      uRam82e011a0 = param_2;
      FUN_67fdfc88(0x80591aac,0);
      uVar10 = uRam82e01338;
    }
    break;
  case 0x26:
    uRam82e011a4 = param_2;
    break;
  case 0x27:
    _DAT_82e011a8 = param_2;
    break;
  case 0x28:
    uRam82e011ac = param_2;
    if (param_2 != 2) {
      uRam82e011b0 = 0xffffffff;
    }
    break;
  case 0x29:
    uRam82e011b0 = param_2;
    break;
  case 0x2a:
    uRam82e011b4 = param_2;
    break;
  case 0x2b:
    uVar9 = 0x2b;
    uRam82e011b8 = param_2;
    goto LAB_680a2f80;
  case 0x2c:
    uVar9 = 0x2c;
    uRam82e011bc = param_2;
LAB_680a2f80:
    FUN_67fdf158(0x82e024b8,uVar9,param_2);
    uVar10 = uRam82e01338;
    break;
  case 0x2d:
    uRam82e011c0 = param_2;
    break;
  case 0x30:
    uRam82e01164 = param_2;
    break;
  case 0x31:
    uRam82e01168 = param_2;
    break;
  case 0x32:
    uRam82e015dc = param_2;
    break;
  case 0x33:
    uRam82e015e0 = param_2;
    break;
  case 0x34:
    bVar15 = uRam82e011c4 != param_2;
    uRam82e011c4 = param_2;
    if (bVar15) {
      _DAT_802496f0 = _DAT_802496f0 | 0x10;
    }
    break;
  case 0x35:
    uRam82e011c8 = param_2;
    break;
  case 0x36:
    uRam82e011cc = param_2;
    break;
  case 0x37:
    uRam82e011d0 = param_2;
    break;
  case 0x38:
    uRam82e015e8 = param_2;
    break;
  case 0x39:
    uRam82e015fc = uVar4;
    break;
  case 0x3a:
    uRam82e015ec = param_2;
    break;
  case 0x3b:
    uRam82e015f0 = param_2 != 0;
    break;
  case 0x3c:
    uRam82e015f1 = param_2 != 0;
    break;
  case 0x3d:
    uRam82e015f2 = param_2 != 0;
    break;
  case 0x3e:
    uRam82e015f8 = param_2;
    break;
  case 0x3f:
    uRam82e01170 = param_2;
    break;
  case 0x40:
    uRam82e015fe = uVar4;
    break;
  case 0x41:
    uRam82e01604 = param_2;
    break;
  case 0x42:
    uRam82e01608 = param_2;
    break;
  case 0x43:
    uRam82e0160c = param_2;
    break;
  case 0x44:
    uRam82e01610 = param_2;
    break;
  case 0x45:
    uRam82e01614 = param_2;
    break;
  case 0x46:
    uRam82e01618 = param_2;
    break;
  case 0x47:
    uRam82e0161c = param_2;
    break;
  case 0x48:
    uRam82e01620 = param_2;
    break;
  case 0x49:
    uRam82e01624 = param_2;
    break;
  case 0x4a:
    uRam82e01664 = param_2;
    break;
  case 0x58:
    uRam82e01600 = uVar4;
    break;
  case 0x59:
    uRam82e01668 = param_2;
    break;
  case 0x5a:
    uRam82e0166c = param_2 != 0;
    break;
  case 0x5b:
    uRam82e015f7 = param_2 != 0;
    break;
  case 0x5c:
    uRam82e015d0 = param_2;
    break;
  case 0x5d:
    uRam82e01670 = param_2;
    break;
  case 0x5e:
    uRam82e01674 = param_2;
    break;
  case 0x5f:
    uRam82e01678 = param_2;
    break;
  case 0x60:
    uRam82e0167c = param_2;
    break;
  case 0x61:
    uRam82e01680 = param_2;
    break;
  case 0x62:
    uRam82e01684 = param_2;
    break;
  case 99:
    uRam82e01688 = param_2;
    break;
  case 100:
    uRam82e0168c = param_2;
    break;
  case 0x65:
    uRam82e01690 = param_2;
    break;
  case 0x66:
    uRam82e016a4 = param_2;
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
    FUN_67fdf5a0(0x82e10370,iVar14,param_2,0);
    uVar10 = uRam82e01338;
    break;
  case 0x79:
    uRam82e016a8 = param_2;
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
    FUN_67fdf8f0(&DAT_80249800,iVar14,param_2,0);
    uVar10 = uRam82e01338;
    break;
  case 0x83:
    uRam82e016b4 = param_2;
    break;
  case 0x84:
    uRam82e016ac = param_2;
    break;
  case 0x85:
    uRam82e016b0 = param_2;
    break;
  case 0x86:
    FUN_67fdf3a0(0x82e0b71c,param_2);
    uVar10 = uRam82e01338;
    break;
  case 0x87:
    FUN_67fdf240(0x82e0b71c,param_2 != 0);
    uVar10 = uRam82e01338;
    break;
  case 0x88:
    if (param_2 < 0x80) {
      _DAT_82e0b820 = param_2;
    }
    break;
  case 0x89:
    if (param_2 < 4) {
      _DAT_82e0b824 = param_2;
    }
    break;
  case 0x8a:
    FUN_67fdf2e0(0x82e0b71c,param_2);
    uVar10 = uRam82e01338;
    break;
  case 0x8b:
    uRam82e015d4 = param_2;
    break;
  case 0x8c:
    uRam82e015d8 = param_2;
    break;
  case 0x8d:
    if (param_2 < 0x65) {
      _DAT_82e0b7a8 = param_2;
    }
    break;
  case 0x8e:
    FUN_67fdf530(0x82e0b71c,param_2);
    uVar10 = uRam82e01338;
    break;
  case 0x8f:
    _DAT_82e0b7ac = param_2;
    break;
  case 0x91:
    uRam82e016b8 = param_2;
    break;
  case 0x92:
    uRam82e016bc = param_2;
    break;
  case 0x93:
    uRam82e016c0 = param_2;
    break;
  case 0x94:
    uRam82e016c4 = param_2;
    break;
  case 0x95:
    uRam82e016c8 = param_2;
    break;
  case 0x96:
    uRam82e016cc = param_2;
    break;
  case 0x97:
    uRam82e016d0 = param_2;
    break;
  case 0x98:
    uRam82e016d4 = param_2;
    break;
  case 0x99:
    uRam82e016d8 = param_2;
    break;
  case 0x9a:
    uRam82e016dc = param_2;
    break;
  case 0x9b:
    uRam82e016e0 = param_2;
    break;
  case 0x9c:
    uRam82e016e4 = param_2;
    break;
  case 0x9d:
    uRam82e016e8 = param_2;
    break;
  case 0x9e:
    uRam82e016ec = param_2;
    break;
  case 0xa3:
    uRam82e024b8 = param_2;
    break;
  case 0xa4:
    uRam82e024bc = param_2;
    break;
  case 0xa5:
    uRam82e024c0 = param_2;
    break;
  case 0xa6:
    uRam82e024c4 = param_2;
    break;
  case 0xa8:
    uRam82e024c8 = param_2;
    break;
  case 0xa9:
    uRam82e024cc = param_2;
    break;
  case 0xaa:
    uRam82e024d0 = param_2;
    break;
  case 0xab:
    uRam82e024d4 = param_2;
    break;
  case 0xac:
    uRam82e011d4 = param_2;
  }
  uRam82e01338 = uVar10;
  _uStack_20 = CONCAT22(uStack_1e,2);
  uVar4 = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  _uStack_20 = CONCAT22(uVar4,uStack_20);
  iStack_1c = iVar14;
  iVar14 = FUN_680a6c30(0x82e01148);
  if (0 < iVar14) {
    iVar12 = 0;
    do {
      puVar11 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar12);
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)*puVar11)(puVar11,&uStack_20);
      }
      iVar12 = iVar12 + 1;
    } while (iVar14 != iVar12);
  }
switchD_680a2bba_caseD_2:
  return;
}

