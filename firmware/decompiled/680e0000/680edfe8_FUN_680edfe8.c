// FUN_680edfe8 @ 0x680edfe8 (34 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680edfe8(int *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  int *piVar10;
  
  if (param_2 - 0x19U < 0x19) {
    piVar10 = param_1 + 0x69b;
    switch(param_2) {
    case 0x19:
      iVar4 = FUN_6809f9e0(0x2a);
      iVar3 = *piVar10;
      if (iVar4 == 0) {
        if (*(int *)(iVar3 + 0x478) == 1) {
          iVar4 = FUN_68095910(&DAT_82e009d0,param_1[0x69f]);
          if (iVar4 != 0x10) {
            iVar4 = FUN_6809e6c8(param_1[0x69f]);
            if (iVar4 == 0) {
              if (*piVar10 == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined4 *)(*piVar10 + 0x3fc);
              }
            }
            else {
              uVar8 = prm_get(&DAT_82e009d0,0x98,(int)(short)param_1[0x69f]);
              uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
              uVar6 = FUN_68099b20(param_1[0x69f],uVar8);
              uVar8 = FUN_6801c858(uVar5,uVar8,uVar6);
            }
            iVar4 = FUN_680d5540(&DAT_82e009d0,param_1[0x69f],uVar8);
            if (-1 < iVar4) {
              iVar3 = FUN_68099510();
              uVar8 = 0xd0;
              if (iVar3 == 0) {
                uVar8 = 0xcf;
              }
              prm_set(&DAT_82e009d0,uVar8,iVar4,0xffffffff);
              iVar3 = prm_get(&DAT_82e009d0,0xa5,(int)(short)param_1[0x69f]);
              prm_set(&DAT_82e009d0,0xa5,iVar4,(int)(short)param_1[0x69f]);
              _DAT_802496f0 = 0xffff;
              if (*piVar10 != 0) {
                FUN_68083ec0(*piVar10,iVar3 != iVar4,0);
                FUN_68095ad8(*piVar10);
                if (*piVar10 != 0) {
                  FUN_68095ad8();
                }
              }
              _DAT_802496f0 = 0xffff;
              return 1;
            }
            if (iVar4 == -2) {
              uVar8 = 0x15;
              goto code_r0x680ee328;
            }
            if (iVar4 != -1) {
              return 1;
            }
          }
          uVar8 = 0x14;
          goto code_r0x680ee328;
        }
      }
      else if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x478) == 0) {
          iVar4 = prm_get(&DAT_82e009d0,0x75,(int)(short)param_1[0x69f]);
          if (iVar4 != 0) {
            return 1;
          }
          iVar3 = *piVar10;
          if (*(int *)(iVar3 + 0x478) != 1) {
            uVar8 = prm_get(&DAT_82e009d0,0xa5,(int)*(short *)(iVar3 + 0x484));
            (**(code **)(*(int *)(iVar3 + 0xa0) + 0xc))((int *)(iVar3 + 0xa0),uVar8);
            *(undefined4 *)(iVar3 + 0x478) = 1;
            FUN_68095ad8(iVar3);
          }
          uVar8 = 1;
        }
        else {
          uVar8 = FUN_68110d08(iVar3);
          (**(code **)(*(int *)(iVar3 + 0xa0) + 0xc))((int *)(iVar3 + 0xa0),uVar8);
          uVar8 = 0;
          *(undefined4 *)(iVar3 + 0x478) = 0;
          FUN_68095ad8(iVar3);
        }
        *(undefined4 *)(iVar3 + 0x478) = uVar8;
        *(undefined1 *)((int)param_1 + 0x1a85) = 1;
        _DAT_802496f0 = 0xffff;
        _DAT_80bcd200 = uVar8;
        return 1;
      }
      break;
    case 0x1a:
      if (param_1[0x69d] != 0) {
        FUN_6813d258();
        return 1;
      }
      if (_DAT_80bcd200 == 0) {
        uVar7 = (**(code **)(*param_1 + 0x14c))(param_1);
        iVar4 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(uVar7 >> 4) + 0x17,0xffffffff);
        if (iVar4 == 0) {
          uVar8 = 0x22;
        }
        else {
          uVar8 = 0x71;
        }
code_r0x680ee328:
        FUN_6809e748(0x82dfd314,uVar8,0);
        return 1;
      }
      break;
    default:
      goto LAB_680ee094;
    case 0x1c:
      iVar4 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
      if (iVar4 == 0) {
        prm_set(&DAT_82e009d0,0xfb,1,
                (int)(short)((short)param_1[0x69f] + (short)(*(int *)(*piVar10 + 0x550) << 8)));
        iVar4 = *piVar10;
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x478) == 1)) {
          iVar4 = *(int *)(iVar4 + 0x550);
          if (iVar4 == 3 || iVar4 == 2) {
            FUN_68111c28();
          }
          else if (iVar4 == 1) {
            FUN_681121c0();
          }
        }
        pcVar2 = s_Zero_Cross_SNAP_ON_802404fc;
      }
      else {
        prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
        pcVar2 = s_Zero_Cross_SNAP_OFF_680ee584;
      }
      FUN_68099ab0(pcVar2,2000);
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x1f:
      if (*piVar10 != 0) {
        uVar8 = FUN_6809f9e0(0x2a);
        uVar7 = FUN_680ed710(param_1,0x1f,uVar8);
        FUN_6809b3e0(0x6b,uVar7 >> 2,param_1[0x69f]);
        uVar7 = uVar7 & 3;
code_r0x680ee1e0:
        FUN_6809b3e0(0x75,uVar7,param_1[0x69f]);
        _DAT_802496f0 = _DAT_802496f0 | 0x10;
        return 1;
      }
      break;
    case 0x20:
      iVar4 = *piVar10;
      if (iVar4 != 0) {
        if (_DAT_80bcd200 != 0) {
          _DAT_80bcd200 = 0;
          if (*(int *)(iVar4 + 0x478) != 0) {
            uVar8 = FUN_68110d08(iVar4);
            (**(code **)(*(int *)(iVar4 + 0xa0) + 0xc))((int *)(iVar4 + 0xa0),uVar8);
            *(undefined4 *)(iVar4 + 0x478) = 0;
            FUN_68095ad8(iVar4);
          }
          *(undefined4 *)(iVar4 + 0x478) = 0;
          _DAT_802496f0 = 0xffff;
          FUN_680a34b8();
        }
        bVar1 = prj_get_param(0x82e2cd08,0x75,param_1[0x69f]);
        bVar9 = bVar1 & 0xfe;
        iVar4 = param_1[0x69f];
        if ((bVar1 & 1) == 0) {
          bVar9 = bVar1 | 1;
        }
        if (iVar4 != -1) {
          iVar3 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
          if (iVar4 == iVar3) {
            prm_set(&DAT_82e009d0,0xcf,0,0xffffffff);
          }
          iVar3 = param_1[0x69f];
          iVar4 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
          if (iVar3 == iVar4) {
            prm_set(&DAT_82e009d0,0xd0,0,0xffffffff);
          }
        }
        uVar7 = (uint)bVar9;
        goto code_r0x680ee1e0;
      }
      break;
    case 0x21:
      FUN_680a6c40(0xffffffff,param_1[0x69f]);
      FUN_68083d30(param_1[0x69f],100);
      return 1;
    case 0x22:
      if (param_1[0x69d] != 0) {
        FUN_6808a910(param_1 + 0xe,2,1);
        param_1[0x69d] = 0;
        FUN_68094880(param_1,0x24);
        _DAT_802496f0 = 0xffff;
        FUN_680a34b8();
        return 1;
      }
      FUN_680a0058(0x1f);
      return 1;
    case 0x24:
      iVar4 = prm_get(&DAT_82e009d0,0xf4,0xffffffff);
      if (iVar4 == 0) {
        uVar8 = 1;
      }
      else {
        if (iVar4 != 1) {
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        uVar8 = 0;
      }
      prm_set(&DAT_82e009d0,0xf4,uVar8,0xffffffff);
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x2a:
      if (param_1[0x69d] == 0) {
        FUN_68095ad8(param_1[0x69e]);
        return 1;
      }
      break;
    case 0x31:
      if (param_1[0x69d] != 0) {
        FUN_680ee9b0(param_1);
        return 0;
      }
      iVar4 = FUN_6808a4d8(param_1 + 0xe,2,0x8005a311,s__d___d___d___d___d___d_680ee56c,0,0,0x80,
                           0x40,param_1[0x6a0],param_1[0x69f]);
      param_1[0x69d] = iVar4;
      FUN_68094880(param_1,0x29);
      _DAT_802496f0 = 0xffff;
      return 0;
    }
    return 1;
  }
LAB_680ee094:
  return 1;
}

