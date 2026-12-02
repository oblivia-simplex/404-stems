// FUN_6807e78e @ 0x6807e78e (1184 bytes)

int FUN_6807e78e(ushort *param_1,uint param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  int *piVar11;
  
  cVar2 = *(char *)((int)param_1 + 0x2d);
  if (cVar2 == '\0') {
    if (param_3 < 0x1000) {
      if (param_1 == (ushort *)0x0) {
        iVar3 = 10;
      }
      else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0)) &&
              (param_2 != 1)) {
        iVar3 = 0xe;
      }
      else {
        uVar1 = param_1[0x17];
        iVar7 = *(int *)(param_1 + 0x1c);
        puVar10 = param_1;
        uVar4 = param_2;
        piVar11 = param_4;
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 + (param_2 >> 1) & 0xffff,0);
        iVar5 = *param_4;
        uVar8 = iVar7 + iVar3;
        uVar6 = *(uint *)(iVar5 + 0x1c);
        if ((uVar8 < uVar6) || (*(int *)(iVar5 + 0x14) + uVar6 <= uVar8)) {
          iVar3 = FUN_6807c7c8(param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar6 = (uint)param_1[0x14];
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
          while (iVar3 = FUN_680781f2(param_1,uVar8,param_4), iVar3 == 0x1000) {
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
              uVar8 = uVar8 + *(int *)(param_1 + 0xc);
            }
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else if ((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> (uint)(byte)uVar1) + uVar6 != uVar8)
        {
          *(uint *)(iVar5 + 8) = (uVar8 - uVar6 << (uint)(byte)uVar1) + *(int *)(iVar5 + 4);
        }
        if ((param_2 & 1) == 0) {
          iVar3 = FUN_68050304(param_1,param_2,param_3,param_4,uVar8,puVar10,uVar4,param_3,piVar11);
        }
        else {
          iVar3 = FUN_680501d8();
        }
      }
      return iVar3;
    }
  }
  else if (cVar2 == '\x01') {
    if (param_3 < 0x10000) {
      if (param_1 == (ushort *)0x0) {
        iVar3 = 10;
      }
      else if (((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) &&
              ((param_2 != 0 && (param_2 != 1)))) {
        iVar3 = 0xe;
      }
      else {
        uVar1 = param_1[0x17];
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 1,0);
        iVar5 = *param_4;
        uVar4 = *(uint *)(iVar5 + 0x1c);
        uVar6 = *(int *)(param_1 + 0x1c) + iVar3;
        uVar8 = *param_1 - 1 & param_2 << 1 & 0xffff;
        if ((uVar6 < uVar4) || (*(int *)(iVar5 + 0x14) + uVar4 <= uVar6)) {
          iVar3 = FUN_6807c7c8(param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar4 = (uint)param_1[0x14];
          if ((int)(uVar4 << 0x18) < 0) {
            if (*(char *)((int)param_1 + 0x2d) == '\x03') {
              uVar4 = uVar4 & 1;
            }
            else {
              uVar4 = uVar4 & 7;
            }
          }
          else {
            uVar4 = 1;
          }
          while (iVar3 = FUN_680781f2(param_1,uVar6,param_4), iVar3 == 0x1000) {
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
              uVar6 = uVar6 + *(int *)(param_1 + 0xc);
            }
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else if ((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> (uint)(byte)uVar1) + uVar4 != uVar6)
        {
          *(uint *)(iVar5 + 8) = *(int *)(iVar5 + 4) + (uVar6 - uVar4 << (uint)(byte)uVar1);
        }
        iVar3 = 0;
        *(char *)(*(int *)(*param_4 + 8) + uVar8) = (char)param_3;
        *(char *)(*(int *)(*param_4 + 8) + uVar8 + 1) = (char)(param_3 >> 8);
        FUN_68077d5c(param_1,*param_4,1);
      }
      return iVar3;
    }
  }
  else {
    if (cVar2 != '\x02') {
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
        iVar7 = *(int *)(param_1 + 0x1c);
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,uVar6,param_4,param_1,param_2,param_3,param_4)
        ;
        iVar5 = *param_4;
        uVar8 = iVar7 + iVar3;
        uVar1 = *param_1;
        uVar4 = *(uint *)(iVar5 + 0x1c);
        if ((uVar8 < uVar4) || (*(int *)(iVar5 + 0x14) + uVar4 <= uVar8)) {
          iVar3 = FUN_6807c7c8(param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          if (*(char *)((int)param_1 + 0x2d) == '\x03') {
            uVar4 = (byte)param_1[0x14] & 1;
          }
          else {
            uVar4 = (byte)param_1[0x14] & 7;
          }
          uVar4 = uVar4 + 1;
          while (iVar3 = FUN_680781f2(param_1,uVar8,param_4), iVar3 == 0x1000) {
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
              uVar8 = uVar8 + *(int *)(param_1 + 0xc);
            }
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else if ((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> uVar6) + uVar4 != uVar8) {
          *(uint *)(iVar5 + 8) = (uVar8 - uVar4 << uVar6) + *(int *)(iVar5 + 4);
        }
        iVar3 = 0;
        *(uint *)(*(int *)(*param_4 + 8) + (uVar1 - 1 & param_2 << 2 & 0xffff)) = param_3;
        FUN_68077d5c(param_1,*param_4,1);
      }
      return iVar3;
    }
    if (param_3 < 0x10000000) {
      if (param_1 == (ushort *)0x0) {
        iVar3 = 10;
      }
      else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0)) &&
              (param_2 != 1)) {
        iVar3 = 0xe;
      }
      else {
        uVar6 = (uint)(byte)param_1[0x17];
        iVar7 = *(int *)(param_1 + 0x1c);
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,uVar6,param_4,param_1,param_2,param_3,param_4)
        ;
        iVar5 = *param_4;
        uVar8 = iVar7 + iVar3;
        uVar4 = *(uint *)(iVar5 + 0x1c);
        uVar9 = *param_1 - 1 & param_2 << 2 & 0xffff;
        if ((uVar8 < uVar4) || (*(int *)(iVar5 + 0x14) + uVar4 <= uVar8)) {
          iVar3 = FUN_6807c7c8(param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar4 = (uint)param_1[0x14];
          if ((int)(uVar4 << 0x18) < 0) {
            if (*(char *)((int)param_1 + 0x2d) == '\x03') {
              uVar4 = uVar4 & 1;
            }
            else {
              uVar4 = uVar4 & 7;
            }
          }
          else {
            uVar4 = 1;
          }
          while (iVar3 = FUN_680781f2(param_1,uVar8,param_4), iVar3 == 0x1000) {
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
              uVar8 = uVar8 + *(int *)(param_1 + 0xc);
            }
          }
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else if ((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> uVar6) + uVar4 != uVar8) {
          *(uint *)(iVar5 + 8) = (uVar8 - uVar4 << uVar6) + *(int *)(iVar5 + 4);
        }
        iVar3 = 0;
        *(uint *)(*(int *)(*param_4 + 8) + uVar9) =
             *(uint *)(*(int *)(*param_4 + 8) + uVar9) & 0xf0000000 | param_3 & 0xfffffff;
        FUN_68077d5c(param_1,*param_4,1);
      }
      return iVar3;
    }
  }
  return 0x10;
}

