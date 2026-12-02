// FUN_67fdfe38 @ 0x67fdfe38 (496 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdfe38(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2 == -1 && param_4 == 0) {
    if (-1 < _DAT_802e5ffc) {
      FUN_68053460(0x80d4e630,_DAT_802e5ffc,0,0,0,0);
    }
    if (-1 < _DAT_802e6000) {
      FUN_68053460(0x80d4e630,_DAT_802e6000,0,0,1,0);
    }
    if (-1 < _DAT_802e6004) {
      FUN_68053460(0x80d4e630,_DAT_802e6004,0,0,2,0);
    }
    if (_DAT_802e6008 < 0) {
      return;
    }
    uVar4 = 3;
    param_3 = 0;
    param_4 = 0;
    param_5 = 0;
    iVar2 = _DAT_802e6008;
  }
  else {
    if ((param_3 != 0) && (param_4 == 0)) {
      piVar1 = (int *)&DAT_802e5ffc;
      if (_DAT_802e5ffc == -1) {
        uVar4 = 0;
      }
      else {
        piVar1 = (int *)&DAT_802e6000;
        if (_DAT_802e6000 == -1) {
          uVar4 = 1;
        }
        else {
          piVar1 = (int *)&DAT_802e6004;
          if (_DAT_802e6004 == -1) {
            uVar4 = 2;
          }
          else {
            piVar1 = (int *)&DAT_802e6008;
            if (_DAT_802e6008 != -1) {
              prm_set(&DAT_82e009d0,0xec,2,0xffffffff);
              return;
            }
            uVar4 = 3;
          }
        }
      }
      *piVar1 = param_2;
      iVar2 = FUN_68053460(0x80d4e630,param_2,param_3,0,uVar4,0);
      if ((0 < param_3) && (iVar2 == 0)) {
        iVar2 = *piVar1;
        piVar3 = (int *)(param_1 + 4);
        if ((*piVar3 == iVar2) ||
           (((piVar3 = (int *)(param_1 + 8), *piVar3 == iVar2 ||
             (piVar3 = (int *)(param_1 + 0xc), *piVar3 == iVar2)) ||
            (piVar3 = (int *)(param_1 + 0x10), *piVar3 == iVar2)))) {
          *piVar3 = -1;
        }
        *piVar1 = -1;
        return;
      }
      prm_set(&DAT_82e009d0,0xec,1,0xffffffff);
      return;
    }
    if (param_2 == -1) {
      if (-1 < _DAT_802e5ffc) {
        FUN_68053460(0x80d4e630,_DAT_802e5ffc,param_3,param_4,0,param_5);
      }
      if (-1 < _DAT_802e6000) {
        FUN_68053460(0x80d4e630,_DAT_802e6000,param_3,param_4,1,param_5);
      }
      if (-1 < _DAT_802e6004) {
        FUN_68053460(0x80d4e630,_DAT_802e6004,param_3,param_4,2,param_5);
      }
      if (_DAT_802e6008 < 0) {
        return;
      }
      uVar4 = 3;
      iVar2 = _DAT_802e6008;
    }
    else {
      uVar4 = 0;
      iVar2 = param_2;
    }
  }
  FUN_68053460(0x80d4e630,iVar2,param_3,param_4,uVar4,param_5);
  return;
}

