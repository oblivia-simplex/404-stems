// FUN_68125628 @ 0x68125628 (1550 bytes)

undefined4 FUN_68125628(uint *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  if ((int)(uVar4 << 1) < 0) {
    FUN_680db878(0x82e10370,param_1 + 2,(short)param_1[1]);
    return 4000;
  }
  if ((uVar4 & 0x30000000) == 0x30000000) {
    if (uVar4 != 0x30000000) {
      thunk_EXT_FUN_0000e668(0x8024179d);
      uVar4 = (uint)*(byte *)((int)param_1 + 2);
      uVar2 = uVar4 * 0x10000;
      if (0x10ffff < uVar2) {
        if (0x12ffff < uVar2) {
          if (uVar4 == 0x13) {
            return 0x7d8;
          }
          if (uVar4 != 0x1a) {
            return 0xffffffff;
          }
          return 0x7d1;
        }
        if (uVar4 == 0x11) {
          return 0x7d5;
        }
        if (uVar4 != 0x12) {
          return 0xffffffff;
        }
        return 0x7d6;
      }
      if (0x2ffff < uVar2) {
        if (uVar4 == 3) {
          return 0x7d7;
        }
        if (uVar4 != 0xd) {
          return 0xffffffff;
        }
        return 0x7d4;
      }
      if (uVar4 == 1) {
        return 0x7d2;
      }
      if (uVar4 != 2) {
        return 0xffffffff;
      }
      return 0x7d3;
    }
    if ((char)param_1[2] != '\0') {
      if ((char)param_1[2] != '\x01') {
        return 0xffffffff;
      }
      if (*(char *)((int)param_1 + 9) != '\x01') {
        return 0xffffffff;
      }
      return 0x3ea;
    }
    cVar1 = *(char *)((int)param_1 + 9);
joined_r0x68125826:
    if (cVar1 != '\0') {
      return 0xffffffff;
    }
    return 1000;
  }
  if (0x10000aff < (int)uVar4) {
    if ((int)uVar4 < 0x10001400) {
      if (0x100010ff < (int)uVar4) {
        if (uVar4 + 0xefffee00 < 4) {
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 0x13;
          }
          return uVar3;
        }
        if (uVar4 == 0x10001100) {
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 0x12;
          }
          return uVar3;
        }
        if (uVar4 != 0x10001300) {
          return 0xffffffff;
        }
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0x14;
        }
        return uVar3;
      }
      if ((int)uVar4 < 0x10000e00) {
        if (uVar4 == 0x10000b00) {
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 0xc;
          }
          return uVar3;
        }
        if (uVar4 == 0x10000c00) {
          return 0xd;
        }
        if (uVar4 != 0x10000d00) {
          return 0xffffffff;
        }
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0xe;
        }
        return uVar3;
      }
      if (uVar4 == 0x10000e00) {
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0xf;
        }
        return uVar3;
      }
      if (uVar4 == 0x10000f00) {
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0x10;
        }
        return uVar3;
      }
      if (uVar4 != 0x10001000) {
        return 0xffffffff;
      }
      if ((char)param_1[2] != '\0') {
        return 0xffffffff;
      }
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x11;
      }
      return uVar3;
    }
    if ((int)uVar4 < 0x10001800) {
      if ((int)uVar4 < 0x10001501) {
        if (uVar4 == 0x10001400) {
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 0x15;
          }
          return uVar3;
        }
        if (uVar4 != 0x10001500) {
          return 0xffffffff;
        }
        cVar1 = (char)param_1[2];
      }
      else {
        if (uVar4 != 0x10001501) {
          if (uVar4 == 0x10001600) {
            if ((char)param_1[2] != '\0') {
              return 0xffffffff;
            }
            uVar3 = 0xffffffff;
            if (*(char *)((int)param_1 + 9) == '\0') {
              uVar3 = 0x17;
            }
            return uVar3;
          }
          if (uVar4 != 0x10001700) {
            return 0xffffffff;
          }
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 0x18;
          }
          return uVar3;
        }
        cVar1 = (char)param_1[2];
      }
      if (cVar1 != '\0') {
        return 0xffffffff;
      }
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x16;
      }
      return uVar3;
    }
    if ((int)uVar4 < 0x10001c00) {
      if (uVar4 == 0x10001800) {
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0x19;
        }
        return uVar3;
      }
      if (uVar4 != 0x10001900) {
        if (uVar4 != 0x10001a00) {
          return 0xffffffff;
        }
        return 0x1a;
      }
      if ((char)param_1[2] != '\0') {
        return 0xffffffff;
      }
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x1a;
      }
      return uVar3;
    }
    if (uVar4 == 0x10001c00) {
      if ((char)param_1[2] == '\0') {
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 0x1b;
        }
        return uVar3;
      }
      return 0xffffffff;
    }
    if (uVar4 == 0x20000000) {
      if ((char)param_1[2] != '\0') {
        if ((char)param_1[2] != '\x01') {
          return 0xffffffff;
        }
        if (*(char *)((int)param_1 + 9) != '\x01') {
          return 0xffffffff;
        }
        return 0x3e9;
      }
    }
    else {
      if (uVar4 != 0x30000000) {
        return 0xffffffff;
      }
      if ((char)param_1[2] != '\0') {
        if ((char)param_1[2] != '\x01') {
          return 0xffffffff;
        }
        if (*(char *)((int)param_1 + 9) != '\x01') {
          return 0xffffffff;
        }
        return 0x3ea;
      }
    }
    cVar1 = *(char *)((int)param_1 + 9);
    goto joined_r0x68125826;
  }
  if (0x100004ff < (int)uVar4) {
    if ((int)uVar4 < 0x10000700) {
      if ((int)uVar4 < 0x10000502) {
        if (uVar4 != 0x10000500) {
          if (uVar4 != 0x10000501) {
            return 0xffffffff;
          }
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          goto LAB_68125d54;
        }
        cVar1 = (char)param_1[2];
      }
      else {
        if (uVar4 != 0x10000502) {
          if (uVar4 != 0x10000600) {
            return 0xffffffff;
          }
          uVar3 = 0xffffffff;
          if ((char)param_1[2] != '\0') {
            return 0xffffffff;
          }
          if (*(char *)((int)param_1 + 9) == '\0') {
            uVar3 = 7;
          }
          return uVar3;
        }
        cVar1 = (char)param_1[2];
      }
      if (cVar1 != '\0') {
        return 0xffffffff;
      }
LAB_68125d54:
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 6;
      }
      return uVar3;
    }
    if (0x100007ff < (int)uVar4) {
      if (uVar4 == 0x10000800) {
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 9;
        }
        return uVar3;
      }
      if (uVar4 == 0x10000900) {
        if ((char)param_1[2] != '\0') {
          return 0xffffffff;
        }
        uVar3 = 0xffffffff;
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 10;
        }
        return uVar3;
      }
      if (uVar4 != 0x10000a00) {
        return 0xffffffff;
      }
      if ((char)param_1[2] != '\0') {
        return 0xffffffff;
      }
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0xb;
      }
      return uVar3;
    }
    switch(uVar4) {
    case 0x10000700:
      cVar1 = (char)param_1[2];
      break;
    case 0x10000701:
      cVar1 = (char)param_1[2];
      break;
    case 0x10000702:
      cVar1 = (char)param_1[2];
      goto joined_r0x68125bcc;
    case 0x10000703:
      cVar1 = (char)param_1[2];
joined_r0x68125bcc:
      if (cVar1 != '\0') {
        return 0xffffffff;
      }
      goto code_r0x68125bd0;
    default:
      return 0xffffffff;
    }
    if (cVar1 != '\0') {
      return 0xffffffff;
    }
code_r0x68125bd0:
    uVar3 = 0xffffffff;
    if (*(char *)((int)param_1 + 9) == '\0') {
      uVar3 = 8;
    }
    return uVar3;
  }
  if ((int)uVar4 < 0x10000200) {
    if (uVar4 == 0x10000000) {
      if ((char)param_1[2] == '\0') {
        uVar3 = 0;
        if (*(char *)((int)param_1 + 9) != '\0') {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      return 0xffffffff;
    }
    if (uVar4 == 0x10000100) {
      cVar1 = (char)param_1[2];
    }
    else {
      if (uVar4 != 0x10000101) {
        return 0xffffffff;
      }
      cVar1 = (char)param_1[2];
    }
    if (cVar1 != '\0') {
      return 0xffffffff;
    }
    uVar3 = 0xffffffff;
    if (*(char *)((int)param_1 + 9) == '\0') {
      uVar3 = 1;
    }
    return uVar3;
  }
  switch(uVar4) {
  case 0x10000200:
    func_0x68011f80(0);
    cVar1 = (char)param_1[2];
    goto joined_r0x68125b26;
  case 0x10000201:
    func_0x68011f80(1);
    cVar1 = (char)param_1[2];
joined_r0x68125b26:
    if (cVar1 == '\0') {
      uVar3 = 0xffffffff;
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 2;
      }
      return uVar3;
    }
    break;
  case 0x10000202:
    uVar3 = 0xffffffff;
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 3;
      }
      return uVar3;
    }
    break;
  case 0x10000203:
    uVar3 = 0xffffffff;
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 100;
      }
      return uVar3;
    }
    break;
  case 0x10000204:
    uVar3 = 0xffffffff;
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x65;
      }
      return uVar3;
    }
    break;
  case 0x10000205:
    uVar3 = 0xffffffff;
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x66;
      }
      return uVar3;
    }
    break;
  case 0x10000206:
    uVar3 = 0xffffffff;
    if ((char)param_1[2] == '\0') {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 0x67;
      }
      return uVar3;
    }
    break;
  default:
    if (uVar4 == 0x10000300) {
      uVar3 = 0xffffffff;
      if ((char)param_1[2] == '\0') {
        if (*(char *)((int)param_1 + 9) == '\0') {
          uVar3 = 4;
        }
        return uVar3;
      }
    }
    else if ((uVar4 == 0x10000400) && (uVar3 = 0xffffffff, (char)param_1[2] == '\0')) {
      if (*(char *)((int)param_1 + 9) == '\0') {
        uVar3 = 5;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}

