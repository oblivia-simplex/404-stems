// FUN_680ccd28 @ 0x680ccd28 (902 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ccd28(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int *piVar6;
  int local_24;
  
  piVar6 = param_1 + 0x69b;
  if ((int *)param_1[0x69c] == (int *)0x0) {
                    /* "AUTO MARK" */
                    /* "%d, %d, %d, %d, "%s", %d" */
    local_24 = 0;
    iVar2 = FUN_6808a4d8(param_1 + 0xe,1,0x80058381,s__d___d___d___d____s____d_680cd030,0xffffffff,
                         0xffffffff,100,10,s_AUTO_MARK_ASSIGN_TO_PAD_DELETE_A_680cd000);
    param_1[0x69c] = iVar2;
    return;
  }
  if (param_1[0x69e] == 0) {
    if (param_1[0x69d] == 0) {
      iVar2 = (**(code **)(*(int *)param_1[0x69c] + 0x8c))();
      param_1[0x6a0] = iVar2;
      if (iVar2 == 2) {
        FUN_680d4440(&DAT_82e009d0);
        prm_set(&DAT_82e009d0,0xa2,0,0);
        iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
        prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
        _DAT_802496f0 = 0xffff;
        if (*piVar6 != 0) {
          FUN_68083ec0(*piVar6,iVar2 != 0,1);
          FUN_68095ad8(*piVar6);
          if (*piVar6 != 0) {
            FUN_68095ad8();
          }
        }
        _DAT_802496f0 = 0xffff;
      }
      else {
        if (iVar2 == 1) {
          iVar2 = FUN_68096eb8(&DAT_82e009d0);
          if (0 < iVar2) {
            prm_set(&DAT_82e009d0,0xa7,0,0xffffffff);
            FUN_68094880(param_1,0x28);
            uVar5 = (**(code **)(*param_1 + 0x14c))(param_1);
            prm_set(&DAT_82e009d0,0xaa,uVar5,0xffffffff);
            uVar4 = (**(code **)(*param_1 + 0x14c))(param_1);
            prm_set(&DAT_82e009d0,0xa8,uVar4 >> 4,0xffffffff);
            iVar2 = FUN_6808a4d8(param_1 + 0xe,2,0x80058211,
                                 s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0x14,0,0,0x80,0x40);
            param_1[0x69e] = iVar2;
            _DAT_802496f0 = 0xffff;
            return;
          }
          uVar5 = 0x1a;
          goto LAB_680cceb6;
        }
        if (iVar2 == 0) {
          iVar2 = FUN_6808a4d8(param_1 + 0xe,2,0x80057c39,
                               s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0x14,0,0,0x80,0x40);
          param_1[0x69d] = iVar2;
          return;
        }
      }
      FUN_6808a910(param_1 + 0xe,1,1);
      param_1[0x69c] = 0;
      FUN_680a34b8();
      return;
    }
    iVar2 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
    if (iVar2 == 3) {
      FUN_6808a910(param_1 + 0xe,2,1);
      param_1[0x69d] = 0;
      FUN_680a34b8();
      return;
    }
    uVar5 = 0x17;
  }
  else {
    uVar4 = (uint)(_DAT_82e00a80 != -1);
    if (_DAT_82e00a84 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a88 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a8c != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a90 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a94 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a98 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00a9c != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00aa0 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00aa4 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00aa8 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00aac != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00ab0 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00ab4 != -1) {
      uVar4 = uVar4 + 1;
    }
    if (_DAT_82e00ab8 != -1) {
      uVar4 = uVar4 + 1;
    }
    uVar3 = 0;
    if (_DAT_82e00abc != -1) {
      uVar3 = 0xffffffff;
    }
    if (uVar4 != uVar3) {
      FUN_680990b0(&DAT_82e009d0,0xa7,&stack0xffffffe0,&local_24,0xffffffff);
      if (unaff_r4 <= local_24) {
        do {
          uVar4 = prm_get(&DAT_82e009d0,0xa6,(int)(short)unaff_r4);
          if ((-1 < (int)uVar4) &&
             (iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                                (&DAT_82e009d0,(int)(short)((short)(uVar4 >> 4) + 0x17),0xffffffff),
             iVar2 != 0)) {
            FUN_6809e748(0x82dfd314,0x71,0);
            return;
          }
          bVar1 = unaff_r4 < local_24;
          unaff_r4 = unaff_r4 + 1;
        } while (bVar1);
      }
      FUN_6809e748(0x82dfd314,0xd,0);
      prm_set(&DAT_82e009d0,0xa3,1,0xffffffff);
      FUN_680a2af0();
      (**(code **)(*param_1 + 0x14c))(param_1);
      FUN_68010220();
      return;
    }
    uVar5 = 0x1c;
  }
LAB_680cceb6:
  FUN_6809e748(0x82dfd314,uVar5,0);
  return;
}

