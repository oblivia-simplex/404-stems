// FUN_680cc000 @ 0x680cc000 (2028 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cc000(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  
  iVar2 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
  if (0x21 < param_2 - 0x10U) {
    return 1;
  }
  piVar11 = (int *)(param_1 + 0x1a6c);
  sVar1 = -1;
  switch(param_2) {
  case 0x10:
    uVar6 = 0x10;
    break;
  default:
    return 1;
  case 0x12:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 1;
    }
    uVar6 = 0x12;
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x1a70) == 0) {
      iVar2 = FUN_6809e6c8(*(undefined4 *)(param_1 + 0x1a8c));
      if (iVar2 != 0) goto LAB_680cc0fc;
      if (0 < *(int *)(*piVar11 + 0x3fc)) {
        prm_set(&DAT_82e009d0,0xab,*(int *)(*piVar11 + 0x3fc),0xffffffff);
        prm_set(&DAT_82e009d0,0xa4,0xffffffff,0xffffffff);
        FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),100);
        *(undefined4 *)(param_1 + 0x1a84) = 100;
        return 1;
      }
    }
    return 1;
  case 0x19:
    if (*(int *)(param_1 + 0x1a78) == 0) {
      if (*(int *)(param_1 + 0x1a70) != 0) {
        return 1;
      }
      iVar2 = FUN_6809e6c8(*(undefined4 *)(param_1 + 0x1a8c));
      if (iVar2 != 0) {
        uVar6 = prm_get(&DAT_82e009d0,0x98,(int)*(short *)(param_1 + 0x1a8c));
        iVar2 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x1a8c));
        if (iVar2 < 0x10) {
          uVar10 = *(undefined4 *)(param_1 + 0x1a8c);
          uVar7 = FUN_68099b20(uVar10,uVar6);
          uVar6 = FUN_6801c858(uVar10,uVar6,uVar7);
          iVar2 = FUN_680d5540(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x1a8c),uVar6);
          if (-1 < iVar2) {
            iVar4 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
            prm_set(&DAT_82e009d0,0xa5,iVar2,0xffffffff);
            _DAT_802496f0 = 0xffff;
            iVar5 = 0;
            if (*piVar11 != 0) {
              FUN_68083ec0(*piVar11,iVar4 != iVar2,0);
              FUN_68095ad8(*piVar11);
              iVar5 = *piVar11;
            }
            FUN_68095ad8(iVar5);
            _DAT_802496f0 = 0xffff;
            return 1;
          }
          if ((iVar2 != -2) && (iVar2 != -1)) {
            return 1;
          }
        }
        uVar6 = FUN_68087d80(param_1,0);
                    /* "Cannot ADD" */
        FUN_68099ab0(s_Cannot_ADD_Cue_Point_80240518,uVar6);
        return 1;
      }
      iVar2 = FUN_68095910(&DAT_82e009d0,0xffffffff);
      if (iVar2 != 0x10) {
        if (*piVar11 == 0) {
          return 1;
        }
        iVar2 = FUN_680d4cc0(&DAT_82e009d0,*(undefined4 *)(*piVar11 + 0x3fc));
        if (-1 < iVar2) {
          iVar4 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
          prm_set(&DAT_82e009d0,0xa5,iVar2,0xffffffff);
          _DAT_802496f0 = 0xffff;
          iVar5 = 0;
          if (*piVar11 != 0) {
            FUN_68083ec0(*piVar11,iVar4 != iVar2,0);
            FUN_68095ad8(*piVar11);
            iVar5 = *piVar11;
          }
          FUN_68095ad8(iVar5);
          _DAT_802496f0 = 0xffff;
          return 1;
        }
        if (iVar2 == -2) {
          uVar6 = 0x15;
          goto LAB_680cc1ca;
        }
        if (iVar2 != -1) {
          return 1;
        }
      }
      uVar6 = 0x14;
    }
    else {
      uVar8 = (uint)(_DAT_82e00a80 != -1);
      if (_DAT_82e00a84 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a88 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a8c != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a90 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a94 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a98 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00a9c != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00aa0 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00aa4 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00aa8 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00aac != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00ab0 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00ab4 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00ab8 != -1) {
        uVar8 = uVar8 + 1;
      }
      if (_DAT_82e00abc != -1) {
        uVar8 = uVar8 + 1;
      }
      uVar3 = FUN_6809f9e0(0x2a);
      if (uVar8 == 0) {
        if (uVar3 == 0) {
          FUN_680cb668(param_1,1);
          return 1;
        }
        FUN_680cb668(param_1,0);
        return 1;
      }
      *(uint *)(param_1 + 0x1a88) = uVar3 ^ 1;
      uVar6 = 0x19;
    }
    goto LAB_680cc1ca;
  case 0x1a:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      FUN_680d4440(&DAT_82e009d0);
      prm_set(&DAT_82e009d0,0xa2,0,0);
      iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
      prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
      _DAT_802496f0 = 0xffff;
      if (*piVar11 != 0) {
        FUN_68083ec0(*piVar11,iVar2 != 0,1);
        FUN_68095ad8(*piVar11);
        if (*piVar11 != 0) {
          FUN_68095ad8();
        }
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if (*(int *)(param_1 + 0x1a78) != 0) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        sVar1 = prm_get(&DAT_82e009d0,0xa7,0xffffffff);
        uVar6 = 0xa6;
        uVar7 = 0xffffffff;
      }
      else {
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,1);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,2);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,3);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,4);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,5);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,6);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,7);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,8);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,9);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,10);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0xb);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0xc);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0xd);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0xe);
        prm_set(&DAT_82e009d0,0xa6,0xffffffff,0xf);
        uVar6 = 0xa7;
        uVar7 = 0;
      }
      prm_set(&DAT_82e009d0,uVar6,uVar7,(int)sVar1);
      _DAT_802496f0 = 0xffff;
      (**(code **)(**(int **)(param_1 + 0x1a78) + 0x60))();
      return 1;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    if (0 < iVar2) {
      FUN_680d4320(&DAT_82e009d0,iVar2);
      iVar5 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
      prm_set(&DAT_82e009d0,0xa5,iVar2 + -1,0xffffffff);
      _DAT_802496f0 = 0xffff;
      if (*piVar11 != 0) {
        FUN_68083ec0(*piVar11,iVar5 != iVar2 + -1,1);
        FUN_68095ad8(*piVar11);
        if (*piVar11 != 0) {
          FUN_68095ad8();
        }
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    uVar6 = 0x16;
LAB_680cc1ca:
    FUN_6809e748(0x82dfd314,uVar6,0);
    return 1;
  case 0x1c:
    iVar2 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
    if (iVar2 == 0) {
      prm_set(&DAT_82e009d0,0xfc,1,0xffffffff);
      if (*piVar11 != 0) {
        iVar2 = *(int *)(*piVar11 + 0x550);
        if (iVar2 == 3 || iVar2 == 2) {
          FUN_68111c28();
        }
        else if (iVar2 == 1) {
          FUN_681121c0();
        }
      }
                    /* "Zero-Cross SNAP" */
      pcVar9 = s_Zero_Cross_SNAP_ON_802404fc;
    }
    else {
      prm_set(&DAT_82e009d0,0xfc,0,0xffffffff);
                    /* "Zero-Cross SNAP" */
      pcVar9 = s_Zero_Cross_SNAP_OFF_680cc84c;
    }
    uVar6 = FUN_68087d80(param_1,0);
    FUN_68099ab0(pcVar9,uVar6);
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x1e:
    iVar2 = FUN_6809f9e0(0x12);
    if (iVar2 == 0) {
      return 1;
    }
    uVar6 = 0x1e;
    break;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    if (*(int *)(param_1 + 0x1a78) != 0) {
      FUN_6808a910(param_1 + 0x38,2,1);
      *(undefined4 *)(param_1 + 0x1a78) = 0;
      FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
      FUN_68094880(param_1,0x27);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    if (*(int *)(param_1 + 0x1a74) != 0) {
      FUN_6808a910(param_1 + 0x38,2,1);
      *(undefined4 *)(param_1 + 0x1a74) = 0;
      return 1;
    }
    if (*(int *)(param_1 + 0x1a70) != 0) {
      FUN_6808a910(param_1 + 0x38,1,1);
      *(undefined4 *)(param_1 + 0x1a70) = 0;
      FUN_680a34b8();
      return 1;
    }
    iVar2 = FUN_6809e6c8(*(undefined4 *)(param_1 + 0x1a8c));
    if (iVar2 == 0) {
      _DAT_80245a4c = 1;
      post_cmd(0xd,1,0);
      FUN_68096e48();
      return 1;
    }
LAB_680cc0fc:
    FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (*(int *)(param_1 + 0x1a78) != 0) {
      iVar5 = param_2 + -0x25;
      if (iVar2 == iVar5) {
        iVar5 = param_2 + -0x20;
      }
      prm_set(&DAT_82e009d0,0xa8,iVar5,0xffffffff);
      (**(code **)(**(int **)(param_1 + 0x1a78) + 0x60))();
    }
    _DAT_802496f0 = 0xffff;
    return 1;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x31:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      FUN_680ccd28(param_1);
      return 0;
    }
    uVar6 = 0x31;
  }
  bank_sync_gate_toggle(param_1,1,uVar6);
  return 1;
}

