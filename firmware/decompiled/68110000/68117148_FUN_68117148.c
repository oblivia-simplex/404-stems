// FUN_68117148 @ 0x68117148 (256 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68117148(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
  iVar2 = FUN_6809f9e0(0x1a);
  if ((param_2 < 0x10) && (iVar2 != 0)) {
    func_0x6811a580(*(undefined4 *)(param_1 + 0x1a70),param_2);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    return;
  }
  iVar2 = FUN_6808a8b0(0x82e0e980);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1a90);
  if (iVar2 == 2) {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    param_2 = param_2 + iVar2 * 0x10;
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)param_2);
    if (iVar2 == 0) {
      return;
    }
    uVar4 = 0xd;
    iVar2 = 0;
  }
  else {
    if (iVar2 == 1) {
      iVar2 = FUN_68096450(0x82e1d0f8,param_2);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = (int)(short)param_2;
      iVar3 = FUN_6809ef98(0x82e01144,0xc,iVar2);
      uVar4 = 0xc;
    }
    else {
      if (iVar2 != 0) {
        _DAT_802496f0 = 0xffff;
        return;
      }
      iVar2 = (int)(short)((short)param_2 + sVar1 * 0x10);
      iVar3 = FUN_6809ef98(0x82e01144,0xb,iVar2);
      uVar4 = 0xb;
    }
    param_2 = (uint)(iVar3 == 0);
  }
  FUN_680a2b80(0x82e01144,uVar4,param_2,iVar2);
  *(undefined1 *)(param_1 + 0x1a8c) = 1;
  _DAT_802496f0 = 0xffff;
  return;
}

