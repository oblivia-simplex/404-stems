// FUN_68092378 @ 0x68092378 (1144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68092378(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint local_28;
  uint local_24;
  
  switch(param_2) {
  case 0xc:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,0xffffffff);
    if (iVar5 != 0) {
      param_5 = -1;
      iVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,0xffffffff);
      if ((iVar5 == 2) && (param_3 < 0x80000000)) {
        return 1;
      }
      pcVar8 = *(code **)(*param_1 + 0x18);
      local_24 = 0;
      goto LAB_68092824;
    }
    if ((int)param_3 < 1) {
      return 1;
    }
    local_24 = 2;
    pcVar8 = *(code **)(*param_1 + 0x18);
    goto LAB_6809250c;
  case 0xd:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,0xffffffff);
    param_3 = iVar5 + param_3;
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,0xffffffff);
    if ((int)local_24 <= (int)param_3) {
      local_24 = param_3;
    }
    if ((int)local_28 < (int)param_3) {
      local_24 = local_28;
    }
    pcVar8 = *(code **)(*param_1 + 0x18);
LAB_6809250c:
    param_5 = -1;
    goto LAB_68092824;
  default:
    uVar3 = FUN_68085388(param_1,param_2,param_3,param_4,param_5);
    return uVar3;
  case 0x67:
  case 0x68:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    iVar6 = 1;
    if (param_4 != 0) {
      iVar6 = 10;
    }
    uVar4 = iVar6 * param_3 * _DAT_80245978 + iVar5;
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
    if (uVar4 >> 0x1e < 3) {
      if (local_28 < uVar4) {
        uVar4 = local_28;
      }
    }
    else if ((int)uVar4 < (int)local_24) {
      uVar4 = local_24;
    }
    iVar5 = *param_1;
    break;
  case 0x6d:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
    uVar4 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if (param_3 == 0) {
      return 0;
    }
    if ((0x7fffffff < param_3) && (uVar4 == local_24)) {
      return 0;
    }
    if ((0 < (int)param_3) && (uVar4 == local_28)) {
      return 0;
    }
    uVar4 = uVar4 + param_3;
    if (uVar4 == local_24) {
      pcVar8 = *(code **)(*param_1 + 0x18);
    }
    else {
      if ((int)uVar4 < (int)local_24) {
        return 0;
      }
      if ((int)local_28 < (int)uVar4) {
        return 0;
      }
      while( true ) {
        iVar6 = 0;
        iVar5 = 0;
        do {
          if ((param_5 != iVar5) &&
             (uVar7 = (**(code **)(*param_1 + 8))(param_1,param_2,(int)(short)iVar5), uVar7 == uVar4
             )) {
            iVar6 = iVar6 + 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0xa0);
        if (iVar6 < 0x10) break;
        uVar4 = uVar4 + param_3;
        if ((int)uVar4 < (int)local_24) {
          return 0;
        }
        if ((int)local_28 < (int)uVar4) {
          return 0;
        }
      }
      pcVar8 = *(code **)(*param_1 + 0x18);
      local_24 = uVar4;
    }
    goto LAB_68092824;
  case 0x79:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
    uVar4 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if (param_3 == 0) {
      return 0;
    }
    if ((0x7fffffff < param_3) && (uVar4 == local_24)) {
      return 0;
    }
    if ((0 < (int)param_3) && (uVar4 == local_28)) {
      return 0;
    }
    uVar4 = uVar4 + param_3;
    if (uVar4 == local_24) {
      param_2 = 0x79;
      pcVar8 = *(code **)(*param_1 + 0x18);
    }
    else {
      if ((int)uVar4 < (int)local_24) {
        return 0;
      }
      if ((int)local_28 < (int)uVar4) {
        return 0;
      }
      while( true ) {
        iVar6 = 0;
        iVar5 = 0;
        do {
          if ((param_5 != iVar6) &&
             (uVar7 = (**(code **)(*param_1 + 8))(param_1,param_2,(int)(short)iVar6), uVar7 == uVar4
             )) {
            iVar5 = iVar5 + 1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0xa0);
        if (iVar5 < 4) break;
        uVar4 = uVar4 + param_3;
        if ((int)uVar4 < (int)local_24) {
          return 0;
        }
        if ((int)local_28 < (int)uVar4) {
          return 0;
        }
      }
      param_2 = 0x79;
      pcVar8 = *(code **)(*param_1 + 0x18);
      local_24 = uVar4;
    }
    goto LAB_68092824;
  case 0x88:
  case 0x89:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    uVar4 = iVar5 << (param_3 != 0);
    if ((int)param_3 < 0) {
      uVar4 = iVar5 / 2;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
    if ((int)local_24 <= (int)uVar4) {
      local_24 = uVar4;
    }
    if ((int)local_28 < (int)uVar4) {
      local_24 = local_28;
    }
    pcVar8 = *(code **)(*param_1 + 0x18);
    goto LAB_68092824;
  case 0x93:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,0x67,param_5);
    iVar6 = 1;
    if (param_4 != 0) {
      iVar6 = 10;
    }
    uVar4 = iVar6 * param_3 + iVar5;
    (**(code **)(*param_1 + 0x1c))(param_1,0x67,&local_24,&local_28,param_5);
    if (uVar4 >> 0x1e < 3) {
      if (local_28 < uVar4) {
        uVar4 = local_28;
      }
    }
    else if ((int)uVar4 < (int)local_24) {
      uVar4 = local_24;
    }
    iVar5 = *param_1;
    param_2 = 0x67;
    break;
  case 0x94:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,0x68,param_5);
    iVar6 = 1;
    if (param_4 != 0) {
      iVar6 = 10;
    }
    uVar4 = iVar6 * param_3 + iVar5;
    (**(code **)(*param_1 + 0x1c))(param_1,0x68,&local_24,&local_28,param_5);
    if (uVar4 >> 0x1e < 3) {
      if (local_28 < uVar4) {
        uVar4 = local_28;
      }
    }
    else if ((int)uVar4 < (int)local_24) {
      uVar4 = local_24;
    }
    iVar5 = *param_1;
    param_2 = 0x68;
    break;
  case 0x95:
    iVar5 = (**(code **)(*param_1 + 8))(param_1,0x71,param_5);
    iVar6 = 1;
    if (param_4 != 0) {
      iVar6 = 10;
    }
    uVar4 = iVar6 * param_3 + iVar5;
    (**(code **)(*param_1 + 0x1c))(param_1,0x71,&local_24,&local_28,param_5);
    if (uVar4 >> 0x1e < 3) {
      if (local_28 < uVar4) {
        uVar4 = local_28;
      }
    }
    else if ((int)uVar4 < (int)local_24) {
      uVar4 = local_24;
    }
    iVar5 = *param_1;
    param_2 = 0x71;
    break;
  case 0xa5:
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_24,&local_28,param_5);
    uVar4 = (**(code **)(*param_1 + 8))(param_1,param_2,param_5);
    if ((int)param_3 < 0) {
      if (uVar4 != local_24) {
        uVar3 = FUN_68085388(param_1,param_2,param_3,param_4,param_5);
        return uVar3;
      }
    }
    else if (uVar4 != local_28) {
      uVar4 = param_1[0x2b] + 1;
      if (param_5 == -1) {
        if (0xf < uVar4) {
          return 0;
        }
        uVar7 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
        if (0xa0 < uVar7) {
          return 0;
        }
        iVar5 = *(int *)(uVar7 * 0x80 + uVar4 * 4 + -0x7d1c3af8);
      }
      else {
        if (0xf < uVar4) {
          return 0;
        }
        sVar1 = (short)param_5;
        uVar2 = ((sVar1 >> 0xf & 0x7fffU) >> 0xb) + sVar1;
        uVar7 = (int)(short)(sVar1 - (uVar2 & 0xfff0)) + ((int)(short)uVar2 & 0xfffffff0U);
        if (0xa0 < uVar7) {
          return 0;
        }
        iVar5 = *(int *)(uVar7 * 0x80 + uVar4 * 4 + -0x7d1c3af8);
      }
      if (0 < iVar5) {
        return 1;
      }
    }
    return 0;
  }
  pcVar8 = *(code **)(iVar5 + 0x18);
  local_24 = uVar4;
LAB_68092824:
  (*pcVar8)(param_1,param_2,local_24,param_5);
  return 1;
}

