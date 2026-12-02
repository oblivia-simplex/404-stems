// FUN_67fe0030 @ 0x67fe0030 (950 bytes)

uint FUN_67fe0030(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 - 0x8e < 0x10) {
    return param_3;
  }
  if (0x8d < param_2) {
    return 0;
  }
  switch(param_2) {
  case 0:
    if (-1 < (int)param_3) {
      if (8 < (int)param_3) {
        param_3 = 9;
      }
      return param_3;
    }
    break;
  case 1:
    if ((int)param_3 < 0) {
      return 0;
    }
    if (param_3 == 0x10) {
      return 0x10;
    }
    goto LAB_67fe049c;
  case 2:
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
    if (1 < (int)param_3) {
      param_3 = 2;
    }
    return param_3;
  case 3:
    if ((param_4 < 0xa1) && (param_1 = param_4 * 0xac + param_1, *(int *)(param_1 + 0xd0) != 0)) {
      iVar2 = *(int *)(param_1 + 0xf4);
    }
    else {
      iVar2 = 0;
    }
    if (param_3 == 0) {
      return 9000;
    }
    if ((int)param_3 < iVar2 / 0x14) {
      return iVar2 / 0x14;
    }
    uVar4 = (iVar2 * 15000) / 10000;
    if ((int)uVar4 < (int)param_3) {
      return uVar4;
    }
    return param_3;
  case 4:
    if ((int)param_3 < -20000) {
      return 0xffffb1e0;
    }
    goto LAB_67fe04f4;
  case 5:
    goto joined_r0x67fe048a;
  case 6:
    goto joined_r0x67fe035e;
  case 7:
    goto joined_r0x67fe01ae;
  case 9:
    if (-1 < (int)param_3) goto LAB_67fe0462;
    break;
  case 10:
    if (param_4 == 1000) {
      if (0 < (int)param_3) {
        uVar4 = 40000;
        if ((int)param_3 < 40000) {
          uVar4 = param_3;
        }
        return uVar4;
      }
      return 1;
    }
    goto joined_r0x67fe0180;
  case 0xb:
    goto joined_r0x67fe027e;
  case 0xc:
    if (-1 < (int)param_3) {
      if (3 < (int)param_3) {
        param_3 = 4;
      }
      return param_3;
    }
    break;
  case 0xd:
    goto joined_r0x67fe049a;
  case 0xe:
  case 0xf:
  case 0x10:
joined_r0x67fe01ae:
    if ((int)param_3 < 0) {
      return 0;
    }
    goto LAB_67fe0362;
  case 0x11:
joined_r0x67fe027e:
    if ((int)param_3 < 0) {
      return 0;
    }
    goto LAB_67fe0172;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    if (-1 < (int)param_3) {
      if (0x1f < (int)param_3) {
        param_3 = 0x20;
      }
      return param_3;
    }
    break;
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
    goto joined_r0x67fe0456;
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
joined_r0x67fe0180:
    if ((int)param_3 < 4000) {
      return 4000;
    }
LAB_67fe04f4:
    uVar4 = 20000;
    if ((int)param_3 < 20000) {
      uVar4 = param_3;
    }
    return uVar4;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    goto joined_r0x67fe0456;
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
    goto joined_r0x67fe035e;
  case 0x3f:
  case 0x6c:
  case 0x80:
    return param_3;
  case 100:
    if (5 < param_3) {
      param_3 = 0;
    }
    return param_3;
  case 0x65:
    if (*(int *)(&DAT_82e495f4 + param_4 * 0x24) < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(&DAT_82e495ec + param_4 * 0x24);
    }
    return uVar4;
  case 0x66:
    if (0 < (int)*(uint *)(&DAT_82e495f4 + param_4 * 0x24)) {
      uVar4 = 0;
      if (0 < *(int *)(&DAT_82e495ec + param_4 * 0x24)) {
        uVar4 = *(uint *)(&DAT_82e495f4 + param_4 * 0x24);
      }
      return uVar4;
    }
    return 0;
  case 0x67:
    iVar2 = param_4 * 0x24;
    if ((0 < *(int *)(&DAT_82e495f4 + iVar2)) &&
       (iVar3 = *(int *)(&DAT_82e495ec + iVar2), 0 < iVar3)) {
      if (-1 < (int)param_3) {
        uVar1 = iVar3 * -2000 + *(int *)(&DAT_82e495f4 + iVar2);
        uVar4 = *(uint *)(&DAT_82e495f0 + iVar2) + param_3 * iVar3 * 2;
        if ((int)uVar1 < (int)uVar4) {
          uVar4 = uVar1;
        }
        return uVar4;
      }
      return *(uint *)(&DAT_82e495f0 + iVar2);
    }
    break;
  case 0x68:
    iVar2 = param_4 * 0x24;
    uVar4 = *(uint *)(&DAT_82e495f4 + iVar2);
    if ((0 < (int)uVar4) && (iVar3 = *(int *)(&DAT_82e495ec + iVar2), 0 < iVar3)) {
      uVar1 = *(int *)(&DAT_82e495f0 + iVar2) + param_3 * iVar3 * 2;
      if ((int)uVar1 <= (int)uVar4) {
        if ((int)(param_3 * iVar3 * 2) < iVar3 * 2000) {
          uVar1 = iVar3 * 2000 + *(int *)(&DAT_82e495f0 + iVar2);
        }
        return uVar1;
      }
      return uVar4;
    }
    break;
  case 0x69:
joined_r0x67fe035e:
    if (-1 < (int)param_3) {
LAB_67fe0362:
      if (0x7e < (int)param_3) {
        param_3 = 0x7f;
      }
      return param_3;
    }
    break;
  case 0x6a:
  case 0x72:
    return (uint)(param_3 != 0);
  case 0x6b:
    return param_3 & ~((int)param_3 >> 0x1f);
  case 0x6d:
    if ((int)param_3 < 0) {
      return 0;
    }
    goto LAB_67fe0448;
  case 0x6e:
    if (1 < param_3) {
      param_3 = 0;
    }
    return param_3;
  case 0x6f:
    if ((int)param_3 < 4000) {
      return 4000;
    }
    goto LAB_67fe04f4;
  case 0x70:
    if (0x3f < param_3) {
      param_3 = 0;
    }
    return param_3;
  case 0x71:
    iVar2 = param_4 * 0x24;
    uVar4 = *(uint *)(&DAT_82e495f4 + iVar2);
    if ((0 < (int)uVar4) && (0 < *(int *)(&DAT_82e495ec + iVar2))) {
      if ((int)param_3 < 0) {
        return *(uint *)(&DAT_82e495f0 + iVar2);
      }
      uVar1 = *(uint *)(&DAT_82e495f0 + iVar2) + *(int *)(&DAT_82e495ec + iVar2) * param_3 * 2;
      if ((int)uVar4 < (int)uVar1) {
        uVar1 = uVar4;
      }
      return uVar1;
    }
    return *(uint *)(&DAT_82e495fc + iVar2);
  case 0x73:
    if ((int)param_3 < -0xc) {
      return 0xfffffff4;
    }
    if (0xb < (int)param_3) {
      param_3 = 0xc;
    }
    return param_3;
  case 0x74:
    if ((int)param_3 < -100) {
      return 0xffffff9c;
    }
    goto LAB_67fe0462;
  case 0x75:
    if (3 < param_3) {
      param_3 = 0;
    }
    return param_3;
  case 0x76:
    if (param_3 == 0) {
      return 10000;
    }
    if ((int)param_3 < 500) {
      return 500;
    }
    uVar4 = 15000;
    if ((int)param_3 < 15000) {
      uVar4 = param_3;
    }
    return uVar4;
  case 0x77:
    goto joined_r0x67fe0456;
  case 0x78:
    if (0x66 < param_3 - 0xd) {
      param_3 = 0xd;
    }
    return param_3;
  case 0x79:
    goto joined_r0x67fe0446;
  case 0x7a:
    if (-1 < (int)param_3) {
      if (5 < (int)param_3) {
        param_3 = 6;
      }
      return param_3;
    }
    break;
  case 0x7b:
joined_r0x67fe0446:
    if (-1 < (int)param_3) {
LAB_67fe0448:
      if (9 < (int)param_3) {
        param_3 = 10;
      }
      return param_3;
    }
    break;
  case 0x7c:
joined_r0x67fe0456:
    if (-1 < (int)param_3) {
LAB_67fe0172:
      return (uint)(param_3 != 0);
    }
    break;
  case 0x7d:
  case 0x7f:
    uVar4 = UnsignedSaturate(param_3,7);
    UnsignedDoesSaturate(param_3,7);
    return uVar4;
  case 0x7e:
    if ((int)param_3 < 2) {
      param_3 = 1;
    }
LAB_67fe0462:
    if (99 < (int)param_3) {
      param_3 = 100;
    }
    return param_3;
  case 0x8a:
    if (-1 < (int)param_3) {
      if (7 < (int)param_3) {
        param_3 = 8;
      }
      return param_3;
    }
    break;
  case 0x8b:
    if ((int)param_3 < -7) {
      return 0xfffffff9;
    }
    if (6 < (int)param_3) {
      param_3 = 7;
    }
    return param_3;
  case 0x8c:
joined_r0x67fe048a:
    if (-1 < (int)param_3) {
      if (2 < (int)param_3) {
        param_3 = 3;
      }
      return param_3;
    }
    break;
  case 0x8d:
joined_r0x67fe049a:
    if (-1 < (int)param_3) {
LAB_67fe049c:
      if (0xe < (int)param_3) {
        param_3 = 0xf;
      }
      return param_3;
    }
  }
  return 0;
}

