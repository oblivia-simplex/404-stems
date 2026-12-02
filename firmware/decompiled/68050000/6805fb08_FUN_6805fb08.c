// FUN_6805fb08 @ 0x6805fb08 (1736 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6805fb08(uint param_1,int param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char local_28 [8];
  uint local_20;
  
  _DAT_83538e2c = 1;
  cVar2 = param_3[1];
  _DAT_80591de4 = param_1;
  _DAT_80591de8 = param_2;
  if (cVar2 < '\0') {
    switch(cVar2) {
    case -0x73:
      if (0x3f < (byte)param_3[2]) {
        if (*(short *)(_DAT_80591f60 + 0x20) == 2) {
          if ((short)*(ushort *)(_DAT_80591f60 + 0x28) < 0x32) goto LAB_680601d0;
          iVar3 = 0x1d;
          if (*(short *)(_DAT_80591f60 + 0x26) == 1) {
            iVar3 = 0x78;
          }
          iVar5 = 0x32;
          if (*(short *)(_DAT_80591f60 + 0x26) == 0) {
            iVar3 = 0x3c;
          }
          iVar3 = iVar3 * (*(ushort *)(_DAT_80591f60 + 0x28) - 0x32);
LAB_68060224:
          iVar3 = iVar3 / iVar5;
          iVar5 = iVar3;
          if (0x77 < iVar3) {
            iVar5 = 0x78;
          }
          if (iVar3 < 0x1d) {
            iVar5 = 0x1d;
          }
        }
        else {
          if (*(short *)(_DAT_80591f60 + 0x20) == 1) {
            if ((uint)(int)*(short *)(_DAT_80591f60 + 0x22) < 7) {
              iVar3 = *(int *)(*(short *)(_DAT_80591f60 + 0x22) * 4 + -0x7fe54cc8);
            }
            else {
              iVar3 = 0x1d;
            }
            iVar3 = *(short *)(_DAT_80591f60 + 0x24) * iVar3;
            iVar5 = 100;
            goto LAB_68060224;
          }
LAB_680601d0:
          iVar5 = 0x1d;
        }
        if ((*(int *)(_DAT_80591f60 + 0x30) - iVar5 <= param_2) &&
           (iVar3 = FUN_67fe7450(param_3), iVar3 == 1)) {
          return 1;
        }
      }
      break;
    case -0x72:
      bVar1 = param_3[2];
      iVar3 = FUN_680a4788();
      if (0x3f < bVar1) {
        if (iVar3 != 0) {
          return _DAT_83538e2c;
        }
        iVar3 = (int)((longlong)(int)_DAT_80591de4 * -0x77777777 +
                      ((ulonglong)_DAT_80591de4 << 0x20) >> 0x20);
        uVar6 = _DAT_80591de4;
        if (param_3[4] != '\x01') {
          uVar6 = ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0x78;
        }
        if ((int)uVar6 < (int)_DAT_80591df8) {
          local_20 = uVar6;
          FUN_68084f78((int)_DAT_80591dd8,&local_20);
          FUN_68084fd0((int)_DAT_80591dd8,local_28);
          cVar2 = local_28[0];
          local_28[0] = (char)uVar6 - (char)local_20;
          FUN_68084e00((int)_DAT_80591dd8,local_28,6);
          *param_3 = ((char)local_20 - (char)uVar6) + cVar2;
          FUN_68085038((int)_DAT_80591dd8,param_3,7);
          FUN_67fd5950((int)_DAT_80591dd8);
          return _DAT_83538e2c;
        }
        if (uVar6 == _DAT_80591df8) goto LAB_6805fdd8;
        if ((int)uVar6 <= (int)_DAT_80591df8) {
          return _DAT_83538e2c;
        }
        if ((int)uVar6 <= _DAT_80591de8) {
          FUN_6805f470(uVar6);
          goto LAB_6805fdd8;
        }
        iVar3 = (int)_DAT_80591de0;
        iVar5 = iVar3 + 1;
        if (0x3e < iVar3) {
          iVar5 = 0;
        }
        if (iVar5 == _DAT_80591dde) {
          return _DAT_83538e2c;
        }
        _DAT_80591dde = CONCAT22((short)iVar5,_DAT_80591dde);
        iVar5 = iVar3 * 0x10;
        iVar4 = iVar5 + -0x7cff56b8;
        uVar8 = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(iVar3 * 0x10 + -0x7cff56b8) = *(undefined4 *)param_3;
        *(undefined4 *)(iVar5 + -0x7cff56b4) = uVar8;
        *(uint *)(iVar5 + -0x7cff56b0) = uVar6;
        goto LAB_6805fc7c;
      }
      goto LAB_6805fc34;
    case -0x71:
    case -0x70:
    case -0x6f:
    case -0x6e:
      break;
    case -0x6d:
    case -0x6c:
    case -0x6b:
    case -0x6a:
    case -0x69:
    case -0x68:
    case -0x67:
    case -0x66:
    case -0x65:
    case -100:
    case -99:
    case -0x62:
    case -0x61:
    case -0x60:
    case -0x5f:
    case -0x5e:
    case -0x5d:
    case -0x5c:
    case -0x5b:
    case -0x5a:
    case -0x59:
    case -0x58:
    case -0x57:
    case -0x56:
    case -0x55:
    case -0x54:
    case -0x53:
    case -0x52:
    case -0x51:
    case -0x50:
    case -0x4f:
    case -0x4e:
    case -0x4d:
    case -0x4c:
    case -0x4b:
    case -0x4a:
    case -0x49:
    case -0x48:
    case -0x47:
    case -0x46:
    case -0x45:
    case -0x44:
    case -0x43:
    case -0x42:
    case -0x41:
    case -0x40:
    case -0x3f:
    case -0x3e:
    case -0x3d:
    case -0x3c:
    case -0x3b:
    case -0x3a:
    case -0x39:
    case -0x38:
    case -0x37:
    case -0x36:
    case -0x35:
    case -0x34:
    case -0x33:
    case -0x32:
    case -0x31:
      goto switchD_6805fba4_caseD_93;
    case -0x30:
      switch((byte)param_3[2] - 0x15) {
      case 0:
        thunk_EXT_FUN_0000f89e(&DAT_83009ff4,0x300);
        _DAT_80591dda = 0;
        _DAT_80591dfc = 0;
        _DAT_80591df0 = _DAT_8023318c;
        _DAT_80591dde = 0;
        _DAT_80591df4 = _DAT_80233190;
        _DAT_80591df8 = param_1;
        return _DAT_83538e2c;
      case 1:
        goto switchD_6805fea2_caseD_1;
      default:
        _DAT_83538e2c = 1;
        return 1;
      case 9:
        piVar9 = (int *)&DAT_83009ff4;
        do {
          iVar3 = piVar9[1];
          if ((((iVar3 != 0) && ((*(byte *)(iVar3 + 2) & 0xc0) == param_3[3])) &&
              ((param_3[4] == 0xff || ((*(byte *)(iVar3 + 2) & 0x3f) == param_3[4])))) &&
             (((byte)param_3[6] <= *(byte *)(iVar3 + 1) &&
              (*(byte *)(iVar3 + 1) <= (byte)param_3[5])))) {
            *(undefined1 *)(iVar3 + 5) = 0x40;
            uVar6 = param_1 - *piVar9;
            if (0xfffe < uVar6) {
              uVar6 = 0xffff;
            }
            if (uVar6 == 0) {
              uVar6 = 1;
            }
            *(short *)(iVar3 + 6) = (short)uVar6;
            if (piVar9[2] == 0) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
            }
            piVar9[1] = 0;
          }
          piVar9 = piVar9 + 3;
        } while (piVar9 < (int *)0x8300a2f4);
        return _DAT_83538e2c;
      case 0x14:
        thunk_EXT_FUN_0000f89e(&DAT_83009ff4,0x300);
        _DAT_80591de4 = 0;
        _DAT_80591dfc = 0;
        _DAT_80591df0 = _DAT_8023318c;
        _DAT_80591df4 = _DAT_80233190;
        _DAT_80591df8 = 0;
        return _DAT_83538e2c;
      }
    default:
      if (cVar2 != -0x10) {
        _DAT_83538e2c = 1;
        return 1;
      }
    }
    iVar3 = FUN_680a4788();
LAB_6805fc34:
    if (iVar3 != 0) {
switchD_6805fba4_caseD_93:
      return _DAT_83538e2c;
    }
    if ((int)_DAT_80591de4 <= _DAT_80591de8) goto LAB_6805fdd0;
    FUN_6805f470(_DAT_80591de8);
    iVar3 = (int)_DAT_80591ddc;
    iVar5 = iVar3 + 1;
    if (0x3e < iVar3) {
      iVar5 = 0;
    }
    if (iVar5 == _DAT_80591dda) {
      return _DAT_83538e2c;
    }
    _DAT_80591dda = CONCAT22((short)iVar5,_DAT_80591dda);
    iVar5 = iVar3 * 0x10;
    uVar8 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(iVar3 * 0x10 + -0x7cff5ab8) = *(undefined4 *)param_3;
    *(undefined4 *)(iVar5 + -0x7cff5ab4) = uVar8;
  }
  else {
    if (0x3f < (byte)param_3[2]) {
      if (*(short *)(_DAT_80591f60 + 0x20) == 2) {
        if ((short)*(ushort *)(_DAT_80591f60 + 0x28) < 0x32) goto LAB_6805fdf0;
        iVar3 = 0x1d;
        if (*(short *)(_DAT_80591f60 + 0x26) == 1) {
          iVar3 = 0x78;
        }
        iVar5 = 0x32;
        if (*(short *)(_DAT_80591f60 + 0x26) == 0) {
          iVar3 = 0x3c;
        }
        iVar3 = iVar3 * (*(ushort *)(_DAT_80591f60 + 0x28) - 0x32);
LAB_6805fe2c:
        iVar3 = iVar3 / iVar5;
        iVar5 = iVar3;
        if (0x77 < iVar3) {
          iVar5 = 0x78;
        }
        if (iVar3 < 0x1d) {
          iVar5 = 0x1d;
        }
        iVar5 = *(int *)(_DAT_80591f60 + 0x30) - iVar5;
      }
      else {
        if (*(short *)(_DAT_80591f60 + 0x20) == 1) {
          if ((uint)(int)*(short *)(_DAT_80591f60 + 0x22) < 7) {
            iVar3 = *(int *)(*(short *)(_DAT_80591f60 + 0x22) * 4 + -0x7fe54cc8);
          }
          else {
            iVar3 = 0x1d;
          }
          iVar3 = *(short *)(_DAT_80591f60 + 0x24) * iVar3;
          iVar5 = 100;
          goto LAB_6805fe2c;
        }
LAB_6805fdf0:
        iVar5 = *(int *)(_DAT_80591f60 + 0x30) + -0x1d;
      }
      if ((iVar5 <= param_2) && (iVar3 = FUN_67fe7450(param_3), iVar3 == 1)) {
        return 1;
      }
    }
    if (param_3[4] < '\0') {
      piVar9 = (int *)&DAT_83009ff4;
      while ((((iVar3 = piVar9[1], iVar3 == 0 || (*(char *)(iVar3 + 1) != param_3[1])) ||
              (*(char *)(iVar3 + 2) != param_3[2])) || (*(char *)(iVar3 + 3) != param_3[3]))) {
        piVar9 = piVar9 + 3;
        if ((int *)0x8300a2f3 < piVar9) {
          return _DAT_83538e2c;
        }
      }
      *(char *)(iVar3 + 5) = param_3[5];
      uVar6 = 0xffff;
      if (_DAT_80591de4 - *piVar9 < 0xffff) {
        uVar6 = _DAT_80591de4 - *piVar9;
      }
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      *(short *)(iVar3 + 6) = (short)uVar6;
      if (piVar9[2] == 0) {
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      piVar9[1] = 0;
      return _DAT_83538e2c;
    }
    if (0x3f < (byte)param_3[2]) {
      iVar3 = 0xf;
      iVar5 = 0;
      uVar6 = 0;
      do {
        if (*(int *)(&DAT_83009ff8 + iVar5) == 0) {
          iVar3 = iVar3 + -0xf;
LAB_6806011c:
          piVar9 = (int *)(&DAT_83009ff8 + uVar6 * 0xc);
LAB_68060124:
          *(uint *)(&DAT_83009ff4 + iVar3 * 0xc) = _DAT_80591de4;
          *(undefined4 *)(&DAT_83009ffc + iVar3 * 0xc) = 0;
          iVar5 = FUN_680a4788();
          if (iVar5 != 0) {
            return _DAT_83538e2c;
          }
          if ((int)_DAT_80591de4 < _DAT_80591de8) {
            FUN_6805f470();
            iVar5 = _DAT_80591de8;
            iVar4 = (int)_DAT_80591ddc;
            iVar7 = iVar4 + 1;
            if (0x3e < iVar4) {
              iVar7 = 0;
            }
            if (iVar7 != _DAT_80591dda) {
              _DAT_80591dda = CONCAT22((short)iVar7,_DAT_80591dda);
              iVar7 = iVar4 * 0x10;
              uVar8 = *(undefined4 *)(param_3 + 4);
              *(undefined4 *)(iVar4 * 0x10 + -0x7cff5ab8) = *(undefined4 *)param_3;
              *(undefined4 *)(iVar7 + -0x7cff5ab4) = uVar8;
              *(int *)(iVar7 + -0x7cff5ab0) = iVar5;
              *(undefined1 **)(iVar7 + -0x7cff5aac) = &DAT_83009ff4 + iVar3 * 0xc;
              *piVar9 = iVar7 + -0x7cff5ab8;
            }
            FUN_68073460(param_3,0,0,(int)(short)iVar5);
            return _DAT_83538e2c;
          }
          FUN_6805f470(_DAT_80591de8);
          FUN_68073460(param_3,0,0,(int)_DAT_80591de8);
          FUN_6805e280(_DAT_80591de8,param_3,&DAT_83009ff4 + iVar3 * 0xc);
          return _DAT_83538e2c;
        }
        if (*(int *)(&DAT_8300a004 + iVar5) == 0) {
          uVar6 = uVar6 | 1;
          iVar3 = iVar3 + -0xe;
          goto LAB_6806011c;
        }
        if (*(int *)(&DAT_8300a010 + iVar5) == 0) {
          uVar6 = uVar6 | 2;
          iVar3 = iVar3 + -0xd;
          goto LAB_6806011c;
        }
        if (*(int *)(&DAT_8300a01c + iVar5) == 0) {
          uVar6 = uVar6 | 3;
          iVar3 = iVar3 + -0xc;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5fd8) == 0) {
          uVar6 = uVar6 | 4;
          iVar3 = iVar3 + -0xb;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5fcc) == 0) {
          uVar6 = uVar6 | 5;
          iVar3 = iVar3 + -10;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5fc0) == 0) {
          uVar6 = uVar6 | 6;
          iVar3 = iVar3 + -9;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5fb4) == 0) {
          uVar6 = uVar6 | 7;
          iVar3 = iVar3 + -8;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5fa8) == 0) {
          uVar6 = uVar6 | 8;
          iVar3 = iVar3 + -7;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f9c) == 0) {
          uVar6 = uVar6 | 9;
          iVar3 = iVar3 + -6;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f90) == 0) {
          uVar6 = uVar6 | 10;
          iVar3 = iVar3 + -5;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f84) == 0) {
          uVar6 = uVar6 | 0xb;
          iVar3 = iVar3 + -4;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f78) == 0) {
          uVar6 = uVar6 | 0xc;
          iVar3 = iVar3 + -3;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f6c) == 0) {
          uVar6 = uVar6 | 0xd;
          iVar3 = iVar3 + -2;
          goto LAB_6806011c;
        }
        if (*(int *)(iVar5 + -0x7cff5f60) == 0) {
          iVar3 = iVar3 + -1;
          piVar9 = (int *)(iVar5 + -0x7cff5f60);
          goto LAB_68060124;
        }
        if (*(int *)(iVar5 + -0x7cff5f54) == 0) {
          uVar6 = uVar6 | 0xf;
          goto LAB_6806011c;
        }
        iVar5 = iVar5 + 0xc0;
        uVar6 = uVar6 + 0x10;
        iVar3 = iVar3 + 0x10;
        if (iVar5 == 0x300) {
          return _DAT_83538e2c;
        }
      } while( true );
    }
    iVar3 = FUN_680a4788();
    if (iVar3 != 0) {
      return _DAT_83538e2c;
    }
    if ((int)_DAT_80591de4 <= _DAT_80591de8) {
LAB_6805fdd0:
      FUN_6805f470();
      uVar6 = _DAT_80591de4;
LAB_6805fdd8:
      FUN_6805e280(uVar6,param_3,0);
      return _DAT_83538e2c;
    }
    FUN_6805f470(_DAT_80591de8);
    iVar3 = (int)_DAT_80591ddc;
    iVar5 = iVar3 + 1;
    if (0x3e < iVar3) {
      iVar5 = 0;
    }
    if (iVar5 == _DAT_80591dda) {
      return _DAT_83538e2c;
    }
    _DAT_80591dda = CONCAT22((short)iVar5,_DAT_80591dda);
    iVar5 = iVar3 * 0x10;
    uVar8 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(iVar3 * 0x10 + -0x7cff5ab8) = *(undefined4 *)param_3;
    *(undefined4 *)(iVar5 + -0x7cff5ab4) = uVar8;
  }
  iVar4 = iVar5 + -0x7cff5ab8;
  *(uint *)(iVar5 + -0x7cff5ab0) = _DAT_80591de4;
LAB_6805fc7c:
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return _DAT_83538e2c;
switchD_6805fea2_caseD_1:
  iVar3 = FUN_680a4788((byte)param_3[2] - 0x15,&switchD_6805fea2::switchdataD_6805fea6);
  if (iVar3 == 0) {
    piVar9 = (int *)&DAT_83009ff4;
    iVar3 = _DAT_80591de4 + 1;
    do {
      iVar5 = piVar9[1];
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 5) = 0x40;
        uVar6 = iVar3 - *piVar9;
        if (0xfffe < uVar6) {
          uVar6 = 0xffff;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        *(short *)(iVar5 + 6) = (short)uVar6;
        if (piVar9[2] == 0) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
        }
        piVar9[1] = 0;
      }
      piVar9 = piVar9 + 3;
    } while (piVar9 < (int *)0x8300a2f4);
    FUN_6805f470();
    FUN_6805e280(iVar3,&DAT_8023318c,0);
    return _DAT_83538e2c;
  }
  return _DAT_83538e2c;
}

