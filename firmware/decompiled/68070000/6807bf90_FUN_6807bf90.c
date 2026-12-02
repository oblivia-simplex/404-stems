// FUN_6807bf90 @ 0x6807bf90 (1300 bytes)

int FUN_6807bf90(ushort *param_1,uint param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  cVar2 = *(char *)((int)param_1 + 0x2d);
  if (cVar2 != '\0') {
    if (cVar2 != '\x01') {
      if (cVar2 == '\x02') {
        if (param_1 == (ushort *)0x0) {
          iVar3 = 10;
        }
        else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0))
                && (param_2 != 1)) {
          iVar3 = 0xe;
        }
        else {
          uVar9 = (uint)(byte)param_1[0x17];
          iVar8 = *(int *)(param_1 + 0x1c);
          iVar3 = thunk_EXT_FUN_0000e57e
                            (param_2 << 2,0,uVar9,param_4,param_1,param_2,param_3,param_4);
          uVar6 = (uint)param_1[0x14];
          uVar4 = iVar8 + iVar3;
          if ((int)(uVar6 << 0x18) < 0) {
            if (*(char *)((int)param_1 + 0x2d) == '\x03') {
              uVar6 = uVar6 & 1;
            }
            else {
              uVar6 = uVar6 & 7;
            }
          }
          else {
            uVar6 = 1;
          }
          iVar3 = *param_4;
          uVar5 = *(uint *)(iVar3 + 0x1c);
          if ((uVar4 < uVar5) || (*(int *)(iVar3 + 0x14) + uVar5 <= uVar4)) {
            if ((*(short *)(iVar3 + 2) == 1) && (iVar3 = FUN_6807c7c8(param_1), iVar3 != 0)) {
              return iVar3;
            }
            while (iVar3 = FUN_680781f2(param_1,uVar4,param_4), iVar3 == 0x1000) {
              if (*(int *)(param_1 + 0x5508c) == 0) {
                return 0x1000;
              }
              iVar3 = FUN_6807f36c((int)(char)param_1[0x55046]);
              iVar3 = (**(code **)(param_1 + 0x5508c))
                                (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar3 * 4 + 0x10e8));
              if (iVar3 != 0) {
                if (iVar3 != 1) {
                  return 0x1000;
                }
                if ((byte)param_1[0x18] < 2) {
                  return 0x1000;
                }
                if ((byte)param_1[0x18] <= uVar6) {
                  return 0x1000;
                }
                uVar6 = uVar6 + 1;
                uVar4 = uVar4 + *(int *)(param_1 + 0xc);
              }
            }
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          else if ((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> uVar9) + uVar5 != uVar4) {
            *(uint *)(iVar3 + 8) = (uVar4 - uVar5 << uVar9) + *(int *)(iVar3 + 4);
          }
          iVar3 = 0;
          *param_3 = *(uint *)(*(int *)(*param_4 + 8) + (*param_1 - 1 & param_2 << 2)) & 0xfffffff;
        }
        return iVar3;
      }
      if (cVar2 != '\x03') {
        return 0xf;
      }
      if (param_1 == (ushort *)0x0) {
        iVar3 = 10;
      }
      else if (((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) &&
              ((param_2 != 0 && (param_2 != 1)))) {
        iVar3 = 0xe;
      }
      else {
        uVar6 = (uint)(byte)param_1[0x17];
        iVar8 = *(int *)(param_1 + 0x1c);
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,uVar6,param_4,param_1,param_2,param_3,param_4)
        ;
        uVar9 = iVar8 + iVar3;
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          uVar4 = (byte)param_1[0x14] & 1;
        }
        else {
          uVar4 = (byte)param_1[0x14] & 7;
        }
        iVar3 = *param_4;
        uVar4 = uVar4 + 1;
        uVar5 = *(uint *)(iVar3 + 0x1c);
        if ((uVar9 < uVar5) || (*(int *)(iVar3 + 0x14) + uVar5 <= uVar9)) {
          if ((*(short *)(iVar3 + 2) == 1) && (iVar3 = FUN_6807c7c8(param_1), iVar3 != 0)) {
            return iVar3;
          }
          while (iVar3 = FUN_680781f2(param_1,uVar9,param_4), iVar3 == 0x1000) {
            if (*(int *)(param_1 + 0x5508c) == 0) {
              return 0x1000;
            }
            iVar3 = FUN_6807f36c((int)(char)param_1[0x55046]);
            iVar3 = (**(code **)(param_1 + 0x5508c))
                              (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar3 * 4 + 0x10e8));
            if (iVar3 != 0) {
              if (iVar3 != 1) {
                return 0x1000;
              }
              if ((byte)param_1[0x18] < 2) {
                return 0x1000;
              }
              if ((byte)param_1[0x18] <= uVar4) {
                return 0x1000;
              }
              uVar4 = uVar4 + 1;
              uVar9 = uVar9 + *(int *)(param_1 + 0xc);
            }
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else if ((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> uVar6) + uVar5 != uVar9) {
          *(uint *)(iVar3 + 8) = (uVar9 - uVar5 << uVar6) + *(int *)(iVar3 + 4);
        }
        iVar3 = 0;
        *param_3 = *(uint *)(*(int *)(*param_4 + 8) + (*param_1 - 1 & param_2 << 2));
      }
      return iVar3;
    }
    if (param_1 == (ushort *)0x0) {
      iVar3 = 10;
    }
    else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0)) &&
            (param_2 != 1)) {
      iVar3 = 0xe;
    }
    else {
      uVar9 = (uint)(byte)param_1[0x17];
      iVar8 = *(int *)(param_1 + 0x1c);
      iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 1,0,uVar9,param_4,param_1,param_2,param_3,param_4);
      uVar6 = (uint)param_1[0x14];
      uVar4 = iVar8 + iVar3;
      if ((int)(uVar6 << 0x18) < 0) {
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          uVar6 = uVar6 & 1;
        }
        else {
          uVar6 = uVar6 & 7;
        }
      }
      else {
        uVar6 = 1;
      }
      iVar3 = *param_4;
      uVar5 = *(uint *)(iVar3 + 0x1c);
      if ((uVar4 < uVar5) || (*(int *)(iVar3 + 0x14) + uVar5 <= uVar4)) {
        if ((*(short *)(iVar3 + 2) == 1) && (iVar3 = FUN_6807c7c8(param_1), iVar3 != 0)) {
          return iVar3;
        }
        while (iVar3 = FUN_680781f2(param_1,uVar4,param_4), iVar3 == 0x1000) {
          if (*(int *)(param_1 + 0x5508c) == 0) {
            return 0x1000;
          }
          iVar3 = FUN_6807f36c((int)(char)param_1[0x55046]);
          iVar3 = (**(code **)(param_1 + 0x5508c))
                            (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar3 * 4 + 0x10e8));
          if (iVar3 != 0) {
            if (iVar3 != 1) {
              return 0x1000;
            }
            if ((byte)param_1[0x18] < 2) {
              return 0x1000;
            }
            if ((byte)param_1[0x18] <= uVar6) {
              return 0x1000;
            }
            uVar6 = uVar6 + 1;
            uVar4 = uVar4 + *(int *)(param_1 + 0xc);
          }
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      else if ((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> uVar9) + uVar5 != uVar4) {
        *(uint *)(iVar3 + 8) = (uVar4 - uVar5 << uVar9) + *(int *)(iVar3 + 4);
      }
      iVar3 = 0;
      *param_3 = (uint)*(ushort *)(*(int *)(*param_4 + 8) + (*param_1 - 1 & param_2 << 1));
    }
    return iVar3;
  }
  iVar3 = 0;
  if (param_1 == (ushort *)0x0) {
    return 10;
  }
  if (((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) &&
     ((param_2 != 0 && (param_2 != 1)))) {
    return 0xe;
  }
  uVar6 = param_2 + (param_2 >> 1) & 0xffff;
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar8 = thunk_EXT_FUN_0000e57e(uVar6,0,(char)param_1[0x17],param_4,param_4);
  uVar9 = (uint)param_1[0x14];
  uVar4 = iVar7 + iVar8;
  if ((int)(uVar9 << 0x18) < 0) {
    if (*(char *)((int)param_1 + 0x2d) == '\x03') {
      uVar9 = uVar9 & 1;
    }
    else {
      uVar9 = uVar9 & 7;
    }
  }
  else {
    uVar9 = 1;
  }
  do {
    iVar8 = *param_4;
    uVar5 = *(uint *)(iVar8 + 0x1c);
    if ((uVar5 <= uVar4) && (uVar4 < *(int *)(iVar8 + 0x14) + uVar5)) {
      if ((*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> (sbyte)param_1[0x17]) + uVar5 == uVar4)
      goto LAB_68050676;
      *(uint *)(iVar8 + 8) = (uVar4 - uVar5 << (sbyte)param_1[0x17]) + *(int *)(iVar8 + 4);
      goto LAB_68050676;
    }
    if (*(short *)(iVar8 + 2) != 1) goto LAB_68050646;
    iVar8 = FUN_6807c7c8(param_1);
    bVar10 = iVar8 == 0;
LAB_68050644:
    if (!bVar10) {
      return iVar8;
    }
LAB_68050646:
    iVar3 = FUN_680781f2(param_1,uVar4,param_4);
    if (iVar3 == 0) {
LAB_68050676:
      uVar5 = *param_1 - 1 & uVar6;
      if (*param_1 - 1 == uVar5) {
        *param_3 = (uint)*(byte *)(*(int *)(*param_4 + 8) + uVar5);
        iVar8 = *param_4;
        uVar5 = *(uint *)(iVar8 + 0x1c);
        if ((uVar4 + 1 < uVar5) || (*(int *)(iVar8 + 0x14) + uVar5 <= uVar4 + 1)) {
          if (*(short *)(iVar8 + 2) == 1) break;
          goto LAB_680506ac;
        }
        if (((*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> (sbyte)param_1[0x17]) + uVar5) - uVar4 !=
            1) {
          *(uint *)(iVar8 + 8) = ((uVar4 - uVar5) + 1 << (sbyte)param_1[0x17]) + *(int *)(iVar8 + 4)
          ;
        }
        goto LAB_680506de;
      }
      iVar8 = *(int *)(*param_4 + 8);
      uVar6 = (uint)*(byte *)(iVar8 + uVar5);
      bVar1 = *(byte *)(iVar8 + uVar5 + 1);
      goto LAB_680506e8;
    }
    if ((iVar3 == 0x1000) && (*(int *)(param_1 + 0x5508c) != 0)) {
      iVar8 = FUN_6807f36c((int)(char)param_1[0x55046]);
      iVar8 = (**(code **)(param_1 + 0x5508c))
                        (*(undefined4 *)(*(int *)(param_1 + 0x55036) + iVar8 * 4 + 0x10e8));
      if (iVar8 == 0) {
        iVar3 = 0;
      }
      else {
        if (((iVar8 != 1) || ((byte)param_1[0x18] < 2)) || ((byte)param_1[0x18] <= uVar9)) {
LAB_680506f4:
          *param_3 = 0xffffffff;
          return iVar3;
        }
        iVar3 = 0;
        uVar4 = uVar4 + *(int *)(param_1 + 0xc);
        uVar9 = uVar9 + 1;
      }
    }
  } while( true );
  iVar8 = FUN_6807c7c8(param_1);
  bVar10 = false;
  if (iVar8 == 0) {
LAB_680506ac:
    iVar8 = FUN_680781f2(param_1,uVar4 + 1,param_4);
    bVar10 = false;
    iVar3 = 0;
    if (iVar8 == 0) {
LAB_680506de:
      uVar6 = *param_3;
      bVar1 = **(byte **)(*param_4 + 8);
LAB_680506e8:
      *param_3 = uVar6 + (uint)bVar1 * 0x100;
      if (iVar3 == 0) {
        if ((param_2 & 1) == 0) {
          uVar6 = (ushort)*param_3 & 0xfff;
        }
        else {
          uVar6 = *param_3 >> 4;
        }
        *param_3 = uVar6;
        return 0;
      }
      goto LAB_680506f4;
    }
  }
  goto LAB_68050644;
}

