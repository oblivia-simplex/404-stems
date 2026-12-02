// FUN_680cb738 @ 0x680cb738 (1404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cb738(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  if (_DAT_82dfd318 == 0x18) {
    return;
  }
  iVar1 = FUN_68093ee0();
  if ((iVar1 != 0) && (iVar1 = FUN_680fb770(param_1), iVar1 == 0)) {
    FUN_6808d878(param_1,1,param_2,param_3);
    return;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      return;
    }
    FUN_6808d878(param_1,1,0,param_3);
    return;
  }
  piVar6 = (int *)(param_1 + 0x1a6c);
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (*(int *)(param_1 + 0x1a78) != 0) {
    if (param_2 == 0x13) {
      return;
    }
    iVar1 = prm_get(&DAT_82e009d0,0xa8,0xffffffff);
    uVar2 = prm_get(&DAT_82e009d0,0xa7,0xffffffff);
    param_2 = param_2 + iVar1 * 0x10;
    if (_DAT_82e00a80 == param_2) {
      uVar2 = 0;
    }
    else if (_DAT_82e00a84 == param_2) {
      uVar2 = 1;
    }
    else if (_DAT_82e00a88 == param_2) {
      uVar2 = 2;
    }
    else if (_DAT_82e00a8c == param_2) {
      uVar2 = 3;
    }
    else if (_DAT_82e00a90 == param_2) {
      uVar2 = 4;
    }
    else if (_DAT_82e00a94 == param_2) {
      uVar2 = 5;
    }
    else if (_DAT_82e00a98 == param_2) {
      uVar2 = 6;
    }
    else if (_DAT_82e00a9c == param_2) {
      uVar2 = 7;
    }
    else if (_DAT_82e00aa0 == param_2) {
      uVar2 = 8;
    }
    else if (_DAT_82e00aa4 == param_2) {
      uVar2 = 9;
    }
    else if (_DAT_82e00aa8 == param_2) {
      uVar2 = 10;
    }
    else if (_DAT_82e00aac == param_2) {
      uVar2 = 0xb;
    }
    else if (_DAT_82e00ab0 == param_2) {
      uVar2 = 0xc;
    }
    else if (_DAT_82e00ab4 == param_2) {
      uVar2 = 0xd;
    }
    else if (_DAT_82e00ab8 == param_2) {
      uVar2 = 0xe;
    }
    else {
      if (_DAT_82e00abc != param_2) {
        uVar4 = FUN_6809e6c8(*(undefined4 *)(param_1 + 0x1a8c));
        if (uVar4 != 0) {
          FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
        }
        iVar1 = prm_get(&DAT_82e009d0,0xa6,(int)(short)uVar2);
        prm_set(&DAT_82e009d0,0xa6,param_2,(int)(short)uVar2);
        if ((uVar4 & iVar1 == param_2) != 0) {
          _DAT_802496f0 = 0xffff;
          return;
        }
        prm_set(&DAT_82e009d0,0xa4,uVar2,0xffffffff);
        FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),param_3);
        *(int *)(param_1 + 0x1a84) = param_3;
        iVar1 = prm_get(&DAT_82e009d0,0xa7,0xffffffff);
        iVar5 = FUN_68096eb8(&DAT_82e009d0);
        if (iVar1 + 1 == iVar5) {
          _DAT_802496f0 = 0xffff;
          return;
        }
        prm_set(&DAT_82e009d0,0xa7,iVar1 + 1,0);
        (**(code **)(**(int **)(param_1 + 0x1a78) + 0x60))();
        _DAT_802496f0 = 0xffff;
        return;
      }
      uVar2 = 0xf;
    }
    FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
    prm_set(&DAT_82e009d0,0xa7,uVar2,0xffffffff);
    prm_set(&DAT_82e009d0,0xa4,uVar2,0xffffffff);
    FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),param_3);
    *(int *)(param_1 + 0x1a84) = param_3;
    _DAT_802496f0 = 0xffff;
    return;
  }
  if (*(int *)(param_1 + 0x1a70) != 0) {
    return;
  }
  iVar1 = FUN_68095910(&DAT_82e009d0,0xffffffff);
  iVar5 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
  iVar3 = FUN_6809e6c8(*(undefined4 *)(param_1 + 0x1a8c));
  if (param_2 == 0) {
    if (iVar3 != 0) {
      iVar1 = FUN_68096eb8(&DAT_82e009d0);
      if (iVar1 != 0) {
        FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
        iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
        prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
        _DAT_802496f0 = 0xffff;
        if (*piVar6 != 0) {
          FUN_68083ec0(*piVar6,iVar1 != 0,1);
          FUN_68095ad8(*piVar6);
        }
        prm_set(&DAT_82e009d0,0xa4,0,0xffffffff);
        FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),param_3);
        *(int *)(param_1 + 0x1a84) = param_3;
        return;
      }
      prm_set(&DAT_82e009d0,0xa2,0,0);
      iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
      prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
      _DAT_802496f0 = 0xffff;
      if (*piVar6 == 0) {
        _DAT_802496f0 = 0xffff;
        return;
      }
      FUN_68083ec0(*piVar6,iVar1 != 0,1);
      FUN_68095ad8(*piVar6);
      return;
    }
    if (iVar1 == 0) {
      prm_set(&DAT_82e009d0,0xa2,0,0);
      iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
      prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
      _DAT_802496f0 = 0xffff;
      if (*piVar6 != 0) {
        FUN_68083ec0(*piVar6,iVar1 != 0,1);
        FUN_68095ad8(*piVar6);
      }
    }
    iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
    _DAT_802496f0 = 0xffff;
    if (*piVar6 != 0) {
      FUN_68083ec0(*piVar6,iVar1 != 0,1);
      FUN_68095ad8(*piVar6);
    }
    param_2 = 0;
  }
  else {
    if (iVar3 == 0) {
      if (iVar1 <= param_2) goto LAB_680cbabc;
    }
    else {
      if ((iVar1 == param_2) && (iVar1 == iVar5 + 1)) {
        uVar2 = prm_get(&DAT_82e009d0,0x98,0xffffffff);
        prm_set(&DAT_82e009d0,0xa2,uVar2,(int)(short)param_2);
        iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
        prm_set(&DAT_82e009d0,0xa5,param_2,0xffffffff);
        _DAT_802496f0 = 0xffff;
        if (*piVar6 != 0) {
          FUN_68083ec0(*piVar6,iVar1 != param_2,1);
          FUN_68095ad8(*piVar6);
        }
        iVar1 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
        if (iVar1 != 0) {
          FUN_68111c28(*piVar6);
        }
        goto LAB_680cbabc;
      }
      if (iVar1 <= param_2) goto LAB_680cbabc;
      FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),0);
    }
    iVar1 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    prm_set(&DAT_82e009d0,0xa5,param_2,0xffffffff);
    _DAT_802496f0 = 0xffff;
    if (*piVar6 != 0) {
      FUN_68083ec0(*piVar6,iVar1 != param_2,1);
      FUN_68095ad8(*piVar6);
    }
  }
  prm_set(&DAT_82e009d0,0xa4,param_2,0xffffffff);
  FUN_68087520(*(undefined4 *)(param_1 + 0x1a8c),param_3);
  *(int *)(param_1 + 0x1a84) = param_3;
LAB_680cbabc:
  _DAT_802496f0 = 0xffff;
  if (*piVar6 != 0) {
    *(undefined1 *)(*piVar6 + 0x56a) = 1;
  }
  return;
}

