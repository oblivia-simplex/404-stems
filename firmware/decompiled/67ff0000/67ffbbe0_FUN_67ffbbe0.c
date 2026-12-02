// FUN_67ffbbe0 @ 0x67ffbbe0 (2388 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67ffbbe0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar1 = _DAT_833b9034;
  switch(param_1) {
  case 0:
  case 1:
    uVar1 = FUN_67ffc4c8();
    return uVar1 / (((_DAT_400fc014 & 0x1fff) >> 10) + 1);
  case 2:
    if ((int)(_DAT_400fc014 << 0x19) < 0) {
      if ((int)(_DAT_400fc014 << 0x18) < 0) {
        if ((int)(_DAT_400d8010 << 0x12) < 0) {
          if ((_DAT_400d8010 & 0xc000) == 0) {
            uVar1 = _DAT_833b9034;
            if (_DAT_400d8270 << 0x1b < 0) {
              uVar1 = 24000000;
            }
          }
          else {
            uVar1 = 0;
          }
          if (-1 < (int)(_DAT_400d8010 << 0xf)) {
            uVar1 = ((_DAT_400d8010 & 2) + 0x14) * uVar1;
          }
        }
        else {
          uVar1 = 0;
        }
        uVar1 = (uVar1 / ((_DAT_400d80f0 & 0x3fff) >> 8)) * 0x12;
      }
      else {
        if ((int)(_DAT_400d8030 << 0x12) < 0) {
          if ((_DAT_400d8030 & 0xc000) == 0) {
            uVar1 = _DAT_833b9034;
            if (_DAT_400d8270 << 0x1b < 0) {
              uVar1 = 24000000;
            }
          }
          else {
            uVar1 = 0;
          }
          if (-1 < (int)(_DAT_400d8030 << 0xf)) {
            dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
            dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
            iVar4 = 0x16;
            if ((_DAT_400d8030 & 1) == 0) {
              iVar4 = 0x14;
            }
            iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
            uVar1 = iVar4 * uVar1 + iVar3;
          }
        }
        else {
          uVar1 = 0;
        }
        uVar1 = (uVar1 / ((_DAT_400d8100 & 0x3fffff) >> 0x10)) * 0x12;
      }
    }
    else {
      uVar1 = FUN_67ffc4c8();
    }
    return uVar1 / (((_DAT_400fc014 & 0x7ffff) >> 0x10) + 1);
  case 3:
    uVar1 = FUN_67ffc4c8();
    return (uint)(((ulonglong)uVar1 / (ulonglong)(((_DAT_400fc014 & 0x1fff) >> 10) + 1)) /
                 (ulonglong)(((_DAT_400fc014 & 0x3ff) >> 8) + 1));
  case 4:
    if ((int)(_DAT_400fc01c << 0x19) < 0) {
      uVar1 = _DAT_833b9034;
      if (_DAT_400d8270 << 0x1b < 0) {
        uVar1 = 24000000;
      }
    }
    else {
      uVar1 = FUN_67ffc4c8();
      uVar1 = (uint)(((ulonglong)uVar1 / (ulonglong)(((_DAT_400fc014 & 0x1fff) >> 10) + 1)) /
                    (ulonglong)(((_DAT_400fc014 & 0x3ff) >> 8) + 1));
    }
    return uVar1 / ((_DAT_400fc01c & 0x3f) + 1);
  case 5:
    if (_DAT_400d8270 << 0x1b < 0) {
      return 24000000;
    }
    return _DAT_833b9034;
  case 6:
    return 0x8000;
  case 7:
    if (-1 < (int)(_DAT_400d8000 << 0x12)) {
      return 0;
    }
    if ((_DAT_400d8000 & 0xc000) == 0) {
      uVar1 = _DAT_833b9034;
      if (_DAT_400d8270 << 0x1b < 0) {
        uVar1 = 24000000;
      }
    }
    else {
      uVar1 = 0;
    }
    if ((int)(_DAT_400d8000 << 0xf) < 0) {
      return uVar1;
    }
    return (_DAT_400d8000 & 0x7f) * uVar1 >> 1;
  case 8:
    if (-1 < (int)(_DAT_400d8010 << 0x12)) {
      return 0;
    }
    uVar2 = _DAT_400d8010;
    if ((_DAT_400d8010 & 0xc000) == 0) {
      if (_DAT_400d8270 << 0x1b < 0) {
        uVar1 = 24000000;
      }
    }
    else {
      uVar1 = 0;
    }
    goto joined_r0x67ffc118;
  case 9:
    uVar2 = _DAT_400d80f0;
    if ((int)(_DAT_400d8010 << 0x12) < 0) {
      if ((_DAT_400d8010 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8010 << 0xf)) {
        uVar1 = ((_DAT_400d8010 & 2) + 0x14) * uVar1;
      }
    }
    else {
      uVar1 = 0;
    }
    goto LAB_67ffc236;
  case 10:
    uVar2 = _DAT_400d80f0;
    if ((int)(_DAT_400d8010 << 0x12) < 0) {
      if ((_DAT_400d8010 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8010 << 0xf)) {
        uVar1 = ((_DAT_400d8010 & 2) + 0x14) * uVar1;
      }
    }
    else {
      uVar1 = 0;
    }
    goto LAB_67ffc41a;
  case 0xb:
    uVar2 = _DAT_400d80f0;
    if ((int)(_DAT_400d8010 << 0x12) < 0) {
      if ((_DAT_400d8010 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8010 << 0xf)) {
        uVar1 = ((_DAT_400d8010 & 2) + 0x14) * uVar1;
      }
    }
    else {
      uVar1 = 0;
    }
    goto LAB_67ffc292;
  case 0xc:
    uVar2 = _DAT_400d80f0;
    if ((int)(_DAT_400d8010 << 0x12) < 0) {
      if ((_DAT_400d8010 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8010 << 0xf)) {
        uVar1 = ((_DAT_400d8010 & 2) + 0x14) * uVar1;
      }
    }
    else {
      uVar1 = 0;
    }
    goto LAB_67ffc2ee;
  case 0xd:
    if (-1 < (int)(_DAT_400d8020 << 0x12)) {
      return 0;
    }
    uVar2 = _DAT_400d8020;
    if ((_DAT_400d8020 & 0xc000) == 0) {
      if (_DAT_400d8270 << 0x1b < 0) {
        uVar1 = 24000000;
      }
    }
    else {
      uVar1 = 0;
    }
joined_r0x67ffc118:
    if ((int)(uVar2 << 0xf) < 0) {
      return uVar1;
    }
    return ((uVar2 & 2) + 0x14) * uVar1;
  case 0xe:
    if ((int)(_DAT_400d8030 << 0x12) < 0) {
      if ((_DAT_400d8030 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if ((int)(_DAT_400d8030 << 0xf) < 0) {
        return uVar1;
      }
      dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = 0x16;
      if ((_DAT_400d8030 & 1) == 0) {
        iVar4 = 0x14;
      }
      iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
      return iVar4 * uVar1 + iVar3;
    }
    break;
  case 0xf:
    uVar2 = _DAT_400d8100;
    if ((int)(_DAT_400d8030 << 0x12) < 0) {
      if ((_DAT_400d8030 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8030 << 0xf)) {
        dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
        dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = 0x16;
        if ((_DAT_400d8030 & 1) == 0) {
          iVar4 = 0x14;
        }
        iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
        uVar1 = iVar4 * uVar1 + iVar3;
      }
    }
    else {
      uVar1 = 0;
    }
LAB_67ffc236:
    return (uVar1 / (uVar2 & 0x3f)) * 0x12;
  case 0x10:
    uVar2 = _DAT_400d8100;
    if ((int)(_DAT_400d8030 << 0x12) < 0) {
      if ((_DAT_400d8030 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8030 << 0xf)) {
        dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
        dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = 0x16;
        if ((_DAT_400d8030 & 1) == 0) {
          iVar4 = 0x14;
        }
        iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
        uVar1 = iVar4 * uVar1 + iVar3;
      }
    }
    else {
      uVar1 = 0;
    }
LAB_67ffc41a:
    return (uVar1 / ((uVar2 & 0x3fff) >> 8)) * 0x12;
  case 0x11:
    uVar2 = _DAT_400d8100;
    if ((int)(_DAT_400d8030 << 0x12) < 0) {
      if ((_DAT_400d8030 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8030 << 0xf)) {
        dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
        dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = 0x16;
        if ((_DAT_400d8030 & 1) == 0) {
          iVar4 = 0x14;
        }
        iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
        uVar1 = iVar4 * uVar1 + iVar3;
      }
    }
    else {
      uVar1 = 0;
    }
LAB_67ffc292:
    return (uVar1 / ((uVar2 & 0x3fffff) >> 0x10)) * 0x12;
  case 0x12:
    uVar2 = _DAT_400d8100;
    if ((int)(_DAT_400d8030 << 0x12) < 0) {
      if ((_DAT_400d8030 & 0xc000) == 0) {
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d8030 << 0xf)) {
        dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8050,(byte)(in_fpscr >> 0x16) & 3);
        dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8060,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = 0x16;
        if ((_DAT_400d8030 & 1) == 0) {
          iVar4 = 0x14;
        }
        iVar3 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
        uVar1 = iVar4 * uVar1 + iVar3;
      }
    }
    else {
      uVar1 = 0;
    }
LAB_67ffc2ee:
    return (uVar1 / ((uVar2 & 0x3fffffff) >> 0x18)) * 0x12;
  case 0x13:
    if ((int)(_DAT_400d80e0 << 0x12) < 0) {
      if ((_DAT_400d80e0 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if ((int)(_DAT_400d80e0 << 0xf) < 0) {
        return uVar1;
      }
                    /* "@x}" */
      return *(uint *)(s__x__8022dba0 + (_DAT_400d80e0 & 3) * 4);
    }
    break;
  case 0x14:
    if ((int)(_DAT_400d80e0 << 0xb) < 0) {
      if ((_DAT_400d80e0 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if ((int)(_DAT_400d80e0 << 0xf) < 0) {
        return uVar1;
      }
                    /* "@x}" */
      return *(uint *)(s__x__8022dba0 + (_DAT_400d80e0 & 0xc));
    }
    break;
  case 0x15:
    if ((int)(_DAT_400d80e0 << 10) < 0) {
      if ((_DAT_400d80e0 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d80e0 << 0xf)) {
        uVar1 = 25000000;
      }
      return uVar1;
    }
    break;
  case 0x16:
    if ((int)(_DAT_400d8070 << 0x12) < 0) {
      if ((_DAT_400d8070 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if ((int)(_DAT_400d8070 << 0xf) < 0) {
        return uVar1;
      }
      dVar6 = (double)VectorUnsignedToFloat(_DAT_400d8080,(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (double)VectorUnsignedToFloat(_DAT_400d8090,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
      uVar1 = (_DAT_400d8070 & 0x7f) * uVar1 + iVar4;
      if ((_DAT_400d8070 & 0x180000) == 0x80000) {
        uVar1 = uVar1 >> 1;
      }
      else if ((_DAT_400d8070 & 0x180000) == 0) {
        uVar1 = uVar1 >> 2;
      }
      uVar2 = _DAT_400d8170 & 0x808000;
      if (uVar2 < 0x800000) {
        if (uVar2 == 0) {
          return uVar1;
        }
        return uVar1 >> 1;
      }
      if (uVar2 == 0x800000) {
        return uVar1;
      }
      return uVar1 >> 2;
    }
    break;
  case 0x17:
    if ((int)(_DAT_400d80a0 << 0x12) < 0) {
      if ((_DAT_400d80a0 & 0xc000) == 0) {
        uVar1 = _DAT_833b9034;
        if (_DAT_400d8270 << 0x1b < 0) {
          uVar1 = 24000000;
        }
      }
      else {
        uVar1 = 0;
      }
      if (-1 < (int)(_DAT_400d80a0 << 0xf)) {
        dVar6 = (double)VectorUnsignedToFloat(_DAT_400d80b0,(byte)(in_fpscr >> 0x16) & 3);
        dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(_DAT_400d80c0,(byte)(in_fpscr >> 0x16) & 3);
        iVar4 = VectorFloatToUnsigned((dVar5 * dVar6) / dVar7,3);
        uVar1 = (_DAT_400d80a0 & 0x7f) * uVar1 + iVar4;
        if ((_DAT_400d80a0 & 0x180000) == 0x80000) {
          uVar1 = uVar1 >> 1;
        }
        else if ((_DAT_400d80a0 & 0x180000) == 0) {
          uVar1 = uVar1 >> 2;
        }
                    /* WARNING: Could not recover jumptable at 0x67ffc494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&DAT_67ffc498 +
                          (uint)(byte)(&DAT_67ffc498)[_DAT_400d8170 >> 0x1e ^ 2] * 2))(uVar1);
        return uVar1;
      }
      return uVar1;
    }
  }
  return 0;
}

