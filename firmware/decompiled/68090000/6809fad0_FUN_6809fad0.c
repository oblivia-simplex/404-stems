// FUN_6809fad0 @ 0x6809fad0 (812 bytes)

uint FUN_6809fad0(int param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
  sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
  if (4 < uVar3) {
    uVar3 = 0;
  }
  switch(param_2) {
  case 0:
    uVar6 = (int)*(short *)(param_1 + 0x14);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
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
    break;
  case 0x21:
    uVar6 = (int)*(short *)(param_1 + 0x16);
    break;
  case 0x22:
    uVar6 = (int)*(short *)(param_1 + 0x18);
    break;
  case 0x23:
    uVar6 = (int)*(short *)(param_1 + 0x1a);
    break;
  case 0x24:
    uVar6 = (int)*(short *)(param_1 + 0x1c);
    break;
  case 0x25:
    uVar6 = (int)*(short *)(param_1 + 0x1e);
    break;
  case 0x26:
    uVar6 = (int)*(short *)(param_1 + 0x20);
    break;
  case 0x27:
    uVar6 = (int)*(short *)(param_1 + 0x22);
    break;
  case 0x28:
    uVar6 = (int)*(short *)(param_1 + 0x24);
    break;
  case 0x29:
    uVar6 = (int)*(short *)(param_1 + 0x26);
    break;
  case 0x2a:
    uVar6 = (int)*(short *)(param_1 + 0x28);
    break;
  case 0x2c:
    uVar6 = (int)*(short *)(param_1 + 0x2a);
    break;
  case 0x31:
    uVar6 = (int)*(short *)(param_1 + 0x32);
    break;
  case 0x36:
    uVar6 = (int)*(short *)(param_1 + 0x3a);
    break;
  case 0x3b:
    uVar6 = (int)*(short *)(param_1 + 0x42);
    break;
  case 0x4d:
    uVar6 = (int)*(short *)(param_1 + 0x4a);
    break;
  case 0x4e:
    uVar6 = (int)*(short *)(param_1 + 0x4c);
    break;
  case 0x4f:
    uVar6 = (int)*(short *)(param_1 + 0x4e);
    break;
  case 0x50:
    uVar6 = (int)*(short *)(param_1 + 0x50);
    break;
  case 0x51:
    uVar6 = (int)*(short *)(param_1 + 0x52);
    break;
  case 0x52:
    uVar6 = (int)*(short *)(param_1 + 0x54);
    break;
  case 0x53:
    uVar6 = (int)*(short *)(param_1 + 0x56);
    break;
  case 0x55:
    uVar6 = (int)*(short *)(param_1 + 0x5a);
    break;
  case 0x56:
    uVar6 = (int)*(short *)(param_1 + 0x58);
    break;
  case 0x57:
    uVar6 = (int)*(short *)(param_1 + 0x5c);
    break;
  case 0x58:
    uVar6 = (int)*(short *)(param_1 + 0x5e);
    break;
  case 0x59:
    uVar6 = (int)*(short *)(param_1 + 0x60);
    break;
  case 0x5a:
    uVar6 = (int)*(short *)(param_1 + 0x62);
    break;
  case 0x5b:
    uVar6 = (int)*(short *)(param_1 + 100);
    break;
  case 0x5c:
    uVar6 = (int)*(short *)(param_1 + 0x66);
    break;
  case 0x5d:
    uVar6 = (int)*(short *)(param_1 + 0x68);
    break;
  case 0x5e:
    uVar6 = (int)*(short *)(param_1 + 0x6a);
    break;
  case 0x5f:
    uVar6 = (int)*(short *)(param_1 + 0x6c);
    break;
  case 0x7b:
    uVar6 = (int)*(short *)(param_1 + 0x6e);
    break;
  case 0x7c:
    uVar6 = (int)*(short *)(param_1 + 0x70);
    break;
  case 0x7d:
    uVar6 = (int)*(short *)(param_1 + 0x72);
    break;
  case 0x7e:
    uVar6 = (int)*(short *)(param_1 + 0x74);
    break;
  case 0x7f:
    uVar6 = (int)*(short *)(param_1 + 0x76);
    break;
  case 0x80:
    uVar6 = (int)*(short *)(param_1 + 0x78);
    break;
  case 0x81:
    uVar6 = (int)*(short *)(param_1 + 0x7a);
    break;
  case 0x82:
    uVar6 = (int)*(short *)(param_1 + 0x7c);
    break;
  case 0x83:
    uVar6 = (int)*(short *)(param_1 + 0x7e);
    break;
  case 0x84:
    uVar6 = (int)*(short *)(param_1 + 0x80);
    break;
  case 0x85:
    uVar6 = (int)*(short *)(param_1 + 0x82);
    break;
  case 0x86:
    uVar6 = (int)*(short *)(param_1 + 0x84);
    break;
  case 0x87:
    uVar6 = (int)*(short *)(param_1 + 0x86);
    break;
  case 0x88:
    uVar6 = (int)*(short *)(param_1 + 0x88);
    break;
  default:
    if (param_2 - 0x275U < 0x11) {
      iVar5 = param_1 + uVar3 * 2;
      uVar4 = (uint)*(short *)(iVar5 + 0xc4);
      sVar1 = (short)param_3;
      switch(param_2) {
      case 0x275:
        uVar6 = *(uint *)(param_1 + 0x8c);
        break;
      case 0x276:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (uint)*(short *)(param_1 + (param_3 & 0xffff) * 2 + 0x90);
        }
        else {
          uVar6 = (uint)*(short *)(iVar5 + 0x90);
        }
        break;
      case 0x278:
        uVar6 = (uint)*(short *)(param_1 + 0xa4);
        break;
      case 0x279:
        uVar6 = (uint)*(short *)(param_1 + 0xa6);
        break;
      case 0x27a:
        uVar6 = (uint)*(short *)(param_1 + 0xa8);
        break;
      case 0x27b:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (uint)*(short *)(param_1 + (param_3 & 0xffff) * 2 + 0x9a);
        }
        else {
          uVar6 = (uint)*(short *)(iVar5 + 0x9a);
        }
        break;
      case 0x27c:
        uVar6 = uVar4;
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (uint)*(short *)(param_1 + (param_3 & 0xffff) * 2 + 0xc4);
        }
        break;
      case 0x27f:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0xce);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0xce);
        }
        break;
      case 0x280:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0x2b8);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0x2b8);
        }
        break;
      case 0x281:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0x4a2);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0x4a2);
        }
        break;
      case 0x282:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0x68c);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0x68c);
        }
        break;
      case 0x283:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0x876);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0x876);
        }
        break;
      case 0x284:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (int)*(short *)(sVar1 * 0x62 + param_1 +
                                  *(short *)(param_1 + param_3 * 2 + 0xc4) * 2 + 0xa60);
        }
        else {
          uVar6 = (int)*(short *)(uVar3 * 0x62 + param_1 + uVar4 * 2 + 0xa60);
        }
        break;
      case 0x285:
        if ((param_3 & 0xffff) < 5) {
          uVar6 = (uint)*(byte *)((int)*(short *)(param_1 + param_3 * 2 + 0xc4) +
                                  sVar1 * 0x31 + param_1 + 0xc4a);
        }
        else {
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}

