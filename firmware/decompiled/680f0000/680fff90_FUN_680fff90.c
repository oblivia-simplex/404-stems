// FUN_680fff90 @ 0x680fff90 (222 bytes)

/* WARNING: Removing unreachable block (ram,0x680a491a) */
/* WARNING: Removing unreachable block (ram,0x680a492a) */
/* WARNING: Removing unreachable block (ram,0x680a47f6) */
/* WARNING: Removing unreachable block (ram,0x680a48ac) */
/* WARNING: Removing unreachable block (ram,0x680a48ec) */
/* WARNING: Removing unreachable block (ram,0x680a48fa) */
/* WARNING: Removing unreachable block (ram,0x680a4906) */
/* WARNING: Removing unreachable block (ram,0x680a48f4) */
/* WARNING: Removing unreachable block (ram,0x680a4910) */
/* WARNING: Removing unreachable block (ram,0x680a3d42) */
/* WARNING: Removing unreachable block (ram,0x680a4878) */
/* WARNING: Removing unreachable block (ram,0x680a4880) */
/* WARNING: Removing unreachable block (ram,0x680a4888) */
/* WARNING: Removing unreachable block (ram,0x680a4b10) */
/* WARNING: Removing unreachable block (ram,0x680a4b16) */
/* WARNING: Removing unreachable block (ram,0x680a4b68) */
/* WARNING: Removing unreachable block (ram,0x680a4b1e) */
/* WARNING: Removing unreachable block (ram,0x680a4b40) */
/* WARNING: Removing unreachable block (ram,0x680a4b46) */
/* WARNING: Removing unreachable block (ram,0x680a4b4a) */
/* WARNING: Removing unreachable block (ram,0x680a4b4c) */
/* WARNING: Removing unreachable block (ram,0x680a4b56) */
/* WARNING: Removing unreachable block (ram,0x680a4b5a) */
/* WARNING: Removing unreachable block (ram,0x680a4b5e) */
/* WARNING: Removing unreachable block (ram,0x680a4b60) */
/* WARNING: Removing unreachable block (ram,0x680a4b7c) */
/* WARNING: Removing unreachable block (ram,0x680a4a94) */
/* WARNING: Removing unreachable block (ram,0x680a4aa0) */
/* WARNING: Removing unreachable block (ram,0x680a4aa6) */
/* WARNING: Removing unreachable block (ram,0x680a4aca) */
/* WARNING: Removing unreachable block (ram,0x680a4ada) */
/* WARNING: Removing unreachable block (ram,0x680a4ae6) */
/* WARNING: Removing unreachable block (ram,0x680a4ad4) */
/* WARNING: Removing unreachable block (ram,0x680a4af0) */
/* WARNING: Removing unreachable block (ram,0x680a4afa) */
/* WARNING: Removing unreachable block (ram,0x680a4b0a) */
/* WARNING: Removing unreachable block (ram,0x680a6814) */
/* WARNING: Removing unreachable block (ram,0x680a47fc) */
/* WARNING: Removing unreachable block (ram,0x680a482c) */
/* WARNING: Removing unreachable block (ram,0x680a483a) */
/* WARNING: Removing unreachable block (ram,0x680a4846) */
/* WARNING: Removing unreachable block (ram,0x680a4834) */
/* WARNING: Removing unreachable block (ram,0x680a488c) */
/* WARNING: Removing unreachable block (ram,0x680a4896) */
/* WARNING: Removing unreachable block (ram,0x680a48a6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fff90(undefined4 param_1,uint param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int in_stack_ffffffd0;
  
  if (param_3 != 3) {
    if (param_3 == 2) {
      prm_set(&DAT_82e009d0,0xe4,param_2,0xffffffff);
      uRam80245a64 = 0xffffffff;
      return;
    }
    if (param_3 != 1) {
      return;
    }
    iVar10 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
    if (iVar10 != 0) {
      prm_set(&DAT_82e009d0,0xe5,param_2,0xffffffff);
      uRam80245a68 = 0xffffffff;
      return;
    }
    prm_set(&DAT_82e009d0,0xe3,param_2,0xffffffff);
    uRam80245a60 = 0xffffffff;
    return;
  }
  if ((_DAT_805924e0 != 0) && (iVar10 = prm_get(&DAT_82e009d0,0xd6,0xffffffff), iVar10 == 0)) {
    iVar10 = (**(code **)(_DAT_82e009d0 + 0x38))(&DAT_82e009d0,0xff,0);
    if (iVar10 != 0) {
      return;
    }
    (**(code **)(_DAT_82e009d0 + 0x1c))(&DAT_82e009d0,0xff,&iStack_34,&iStack_38,0xffffffff);
    if (_DAT_82e01018 != param_2) {
      FUN_68099568(0,8,param_2 & 0xff);
    }
    _DAT_82e01018 = param_2;
    if (_DAT_82e00a24 != -1) {
      if ((int)param_2 < 0x3f) {
        iVar10 = 100;
      }
      else {
        if (DAT_802457bc == '\x02') {
          iVar10 = (0x7f - param_2) * 0x4f6;
          uVar6 = thunk_EXT_FUN_00016460((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        }
        else if (DAT_802457bc == '\x01') {
          iVar10 = (0x7f - param_2) * 0x4f6;
          uVar6 = thunk_EXT_FUN_00016488((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        }
        else {
          if (DAT_802457bc == '\0') {
            iVar10 = param_2 * 100 + -0x189c;
            iVar10 = 100 - ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
            goto LAB_680a6428;
          }
          iVar10 = (0x7f - param_2) * 0x4f6;
          uVar6 = thunk_EXT_FUN_000164b0((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x1a)) >> 6);
        }
        iVar10 = (int)((longlong)(int)uVar6 * -0x7efdfbf7 + ((ulonglong)uVar6 << 0x20) >> 0x20);
        iVar10 = (iVar10 >> 6) - (iVar10 >> 0x1f);
      }
LAB_680a6428:
      (**(code **)(_DAT_82e009d0 + 0x18))(&DAT_82e009d0,9,iVar10,(int)_DAT_82e00a24);
    }
    if (_DAT_82e00a28 == -1) goto switchD_680a493a_caseD_8c;
    if ((int)_DAT_82e01018 < 0x3c) {
      if (DAT_802457bc == '\x02') {
        uVar6 = thunk_EXT_FUN_00016460((int)(_DAT_82e01018 * 0x4f6) / 0x44);
LAB_680a64d0:
        iVar10 = (int)((longlong)(int)uVar6 * -0x7efdfbf7 + ((ulonglong)uVar6 << 0x20) >> 0x20);
        iVar11 = iVar10 >> 6;
      }
      else {
        if (DAT_802457bc == '\x01') {
          uVar6 = thunk_EXT_FUN_00016488((int)(_DAT_82e01018 * 0x4f6) / 0x44);
          goto LAB_680a64d0;
        }
        if (DAT_802457bc != '\0') {
          uVar6 = thunk_EXT_FUN_000164b0((int)(_DAT_82e01018 * 0x4f6) / 0x44);
          goto LAB_680a64d0;
        }
        iVar11 = _DAT_82e01018 * 100;
        iVar10 = (int)((ulonglong)((longlong)iVar11 * 0x22b63cbf) >> 0x20);
        iVar11 = iVar11 / 0x3b + (iVar11 >> 0x1f);
      }
      iVar11 = iVar11 - (iVar10 >> 0x1f);
    }
    else {
      iVar11 = 100;
    }
    (**(code **)(_DAT_82e009d0 + 0x18))(&DAT_82e009d0,9,iVar11,(int)_DAT_82e00a28);
switchD_680a493a_caseD_8c:
    uStack_48 = 2;
    uStack_46 = (**(code **)(_DAT_82e009d0 + 100))(&DAT_82e009d0);
    uStack_44 = 0xff;
    iVar10 = FUN_680a6c30(0x82e009d4);
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        puVar9 = (undefined4 *)FUN_680a6bf8(0x82e009d4,(int)(short)iVar11);
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)(puVar9,&uStack_48);
        }
        iVar11 = iVar11 + 1;
      } while (iVar10 != iVar11);
    }
    FUN_6809ee60();
    return;
  }
  iStack_38 = 0x57;
  sVar4 = prm_get(&DAT_82e009d0,0,0xffffffff);
  sVar5 = prm_get(&DAT_82e009d0,1,0xffffffff);
  uVar6 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar5 + sVar4 * 0x10));
  iVar10 = iStack_38;
  if (4 < uVar6) {
    uVar6 = 0;
  }
  iVar11 = uVar6 * 2;
  psVar1 = (short *)(iVar11 + -0x7d20106c);
  iStack_3c = (int)*psVar1;
  iVar7 = FUN_68096c48(0x82dfeed0,iStack_38,param_2,uVar6);
  iStack_40 = -1;
  (**(code **)(iRam82dfeed0 + 0x1c))(0x82dfeed0,iVar10,&stack0xffffffd0,&iStack_34);
  if (iVar7 < in_stack_ffffffd0) {
    iVar7 = in_stack_ffffffd0;
  }
  if (iStack_34 < iVar7) {
    iVar7 = iStack_34;
  }
  iVar8 = (**(code **)(iRam82dfeed0 + 8))(0x82dfeed0,iVar10,(int)(short)uVar6);
  iVar2 = iStack_3c;
  if (iVar8 == iVar7) {
    return;
  }
  sVar4 = (short)iVar7;
  sVar5 = sRam82dfeee4;
  sVar3 = sRam82dfeee8;
  switch(iVar10) {
  case 0x21:
    sRam82dfeee6 = sVar4;
    break;
  case 0x22:
    sVar3 = sVar4;
    if (iVar7 != 0) {
      prm_set(&DAT_82e009d0,0xf8,0,0xa0);
      sVar5 = sRam82dfeee4;
    }
    break;
  case 0x23:
    sRam82dfeeea = sVar4;
    break;
  case 0x24:
    sRam82dfeeec = sVar4;
    break;
  case 0x25:
    sRam82dfeeee = sVar4;
    break;
  case 0x26:
    sRam82dfeef0 = sVar4;
    break;
  case 0x27:
    sRam82dfeef2 = sVar4;
    break;
  case 0x28:
    sRam82dfeef4 = sVar4;
    break;
  case 0x29:
    sRam82dfeef6 = sVar4;
    break;
  case 0x2a:
    sRam82dfeef8 = sVar4;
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
    sRam82dfeefa = sVar4;
    break;
  case 0x31:
    sRam82dfef02 = sVar4;
    break;
  case 0x36:
    sRam82dfef0a = sVar4;
    break;
  case 0x3b:
    sRam82dfef12 = sVar4;
    break;
  case 0x4d:
    sRam82dfef1a = sVar4;
    break;
  case 0x4e:
    sRam82dfef1c = sVar4;
    break;
  case 0x4f:
    sRam82dfef1e = sVar4;
    break;
  case 0x50:
    sRam82dfef20 = sVar4;
    break;
  case 0x51:
    sRam82dfef22 = sVar4;
    break;
  case 0x52:
    sRam82dfef24 = sVar4;
    break;
  case 0x53:
    sRam82dfef26 = sVar4;
    break;
  case 0x55:
    sRam82dfef2a = sVar4;
    break;
  case 0x56:
    sRam82dfef28 = sVar4;
    break;
  case 0x57:
    sRam82dfef2c = sVar4;
    break;
  case 0x58:
    sRam82dfef2e = sVar4;
    break;
  case 0x59:
    sRam82dfef30 = sVar4;
    break;
  case 0x5a:
    sRam82dfef32 = sVar4;
    break;
  case 0x5b:
    sRam82dfef34 = sVar4;
    break;
  case 0x5c:
    if ((_DAT_82e0b824 != 3) && (DAT_82e0b81d - 7 < 3)) {
      return;
    }
    sRam82dfef36 = sVar4;
    FUN_67fdf328(0x82e0b71c);
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x5d:
    sRam82dfef38 = sVar4;
    break;
  case 0x5e:
    sRam82dfef3a = sVar4;
    break;
  case 0x5f:
    sRam82dfef3c = sVar4;
    break;
  case 0x7b:
    sRam82dfef3e = sVar4;
    break;
  case 0x7c:
    sRam82dfef40 = sVar4;
    break;
  case 0x7d:
    sRam82dfef42 = sVar4;
    break;
  case 0x7e:
    sRam82dfef44 = sVar4;
    break;
  case 0x7f:
    sRam82dfef46 = sVar4;
    break;
  case 0x80:
    sRam82dfef48 = sVar4;
    break;
  case 0x81:
    sRam82dfef4a = sVar4;
    break;
  case 0x82:
    sRam82dfef4c = sVar4;
    break;
  case 0x83:
    sRam82dfef4e = sVar4;
    break;
  case 0x84:
    sRam82dfef50 = sVar4;
    break;
  case 0x85:
    sRam82dfef52 = sVar4;
    break;
  case 0x86:
    sRam82dfef54 = sVar4;
    break;
  case 0x87:
    sRam82dfef56 = sVar4;
    break;
  case 0x88:
    sRam82dfef58 = sVar4;
    break;
  case 0x273:
    DAT_80592502 = iVar7 != 0;
    FUN_680a34b8();
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x274:
    DAT_80592501 = (undefined1)iVar7;
    if (iVar7 != 0) {
      DAT_80592501 = 1;
    }
    break;
  case 0x275:
    if (iVar7 != iRam82dfef5c) {
      FUN_67fdfc68(0x80592500,iVar7);
      sVar5 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
      iRam82dfef5c = iVar7;
    }
    break;
  case 0x276:
    *(short *)(iVar11 + -0x7d2010a0) = sVar4;
    FUN_67fde6b0(0x82dfeed0,uVar6);
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x277:
    *(short *)(iVar11 + -0x7d2010a0) = sVar4;
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x278:
    iVar7 = FUN_67fdfc18(0x80592500,0x7d,iVar7);
    uRam82dfef74 = (undefined2)iVar7;
    FUN_67fdfc78(0x80592500,iVar7);
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x279:
    iVar7 = FUN_67fdfc18(0x80592500,0x22,iVar7);
    uRam82dfef76 = (undefined2)iVar7;
    FUN_67fdfc88(0x80592500,iVar7);
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x27a:
    iVar7 = FUN_67fdfc18(0x80592500,0x29,iVar7);
    uRam82dfef78 = (undefined2)iVar7;
    FUN_67fdfcb8(0x80592500,iVar7);
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x27b:
    *(short *)(iVar11 + -0x7d201096) = sVar4;
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  case 0x27c:
    if ((iVar7 != *psVar1) &&
       (*psVar1 = sVar4, sVar5 = sRam82dfeee4, sVar3 = sRam82dfeee8, 1 < uVar6 - 1)) {
      FUN_680967b0(0x82dfeed0,uVar6);
      sVar5 = sRam82dfeee4;
      sVar3 = sRam82dfeee8;
    }
    break;
  case 0x27f:
  case 0x280:
  case 0x281:
  case 0x282:
  case 0x283:
  case 0x284:
    iStack_40 = iStack_3c;
    FUN_67fde558(0x82dfeed0,iVar10,iVar7,uVar6);
    bVar12 = true;
    goto LAB_680a42ca;
  case 0x285:
    bVar12 = iVar7 != 0;
LAB_680a42ca:
    *(bool *)(uVar6 * 0x31 + iVar2 + -0x7d2004e6) = bVar12;
    sVar5 = sRam82dfeee4;
    sVar3 = sRam82dfeee8;
    break;
  default:
    sVar5 = sVar4;
    if (iVar10 != 0) {
      return;
    }
  }
  sRam82dfeee8 = sVar3;
  sRam82dfeee4 = sVar5;
  (**(code **)(iRam82dfeed0 + 100))(0x82dfeed0);
  iVar10 = FUN_680a6c30(0x82dfeed4);
  if (0 < iVar10) {
    iVar11 = 0;
    do {
      puVar9 = (undefined4 *)FUN_680a6bf8(0x82dfeed4,(int)(short)iVar11);
      if (puVar9 != (undefined4 *)0x0) {
        (**(code **)*puVar9)(puVar9,&stack0xffffffd4);
      }
      iVar11 = iVar11 + 1;
    } while (iVar10 != iVar11);
  }
  if (iStack_38 < 0xa2) {
    if (iStack_38 == 0x7b) {
      FUN_67fe3410(0x80592500,0x7b,0,iVar7);
      return;
    }
    FUN_6809dbd8(0x80592500,iStack_38,0,iVar7);
  }
switchD_680a3de0_caseD_2b:
  return;
}

