// FUN_68115bd8 @ 0x68115bd8 (512 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68115bd8(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = _DAT_80245a80;
  piVar5 = (int *)(param_1 + 0x1a7c);
  if (param_2 == 3) {
    if (_DAT_80245a80 != -1) {
      uVar2 = FUN_680a6c90(&DAT_82dffc88,0x7a,
                           (int)(_DAT_80245a80 + ((uint)(_DAT_80245a80 >> 0x1f) >> 0x1c)) >> 4,0);
      _DAT_802496f0 = 0xffff;
      FUN_681164a8(uVar2,(iVar4 / 0x10) * 0x10);
      FUN_6808d878(param_1,1,_DAT_80245a80 % 0x10,0x7f);
      _DAT_80245a80 = -1;
    }
  }
  else if (param_2 == 2) {
    if (_DAT_80245a80 != -1) {
      uVar2 = FUN_680a6c90(&DAT_82dffc88,0x7a,
                           (int)(_DAT_80245a80 + ((uint)(_DAT_80245a80 >> 0x1f) >> 0x1c)) >> 4,0);
      _DAT_802496f0 = 0xffff;
      FUN_681164a8(uVar2,(iVar4 / 0x10) * 0x10);
      FUN_6808d878(param_1,1,_DAT_80245a80 % 0x10,0x7f);
      _DAT_80245a80 = -1;
    }
    FUN_681444d8(0x82e0e71c,param_1 + 0x1a80,piVar5,piVar5);
    iVar4 = (*piVar5 * -0x3c - *(int *)(param_1 + 0x1a80)) + 0x3c0;
    if ((*(int *)(param_1 + 0x1a84) != iVar4) && (*(int *)(param_1 + 0x1a84) = iVar4, iVar4 < 1)) {
      post_cmd(0x18,0,0);
    }
  }
  else if (param_2 == 0) {
    if ((iRam80245a74 == 2) && (*(char *)(param_1 + 0x1aa0) == '\0')) {
      uVar2 = FUN_6809ef98(0x82e01144,0x1b,0);
      uVar3 = FUN_6809ef98(0x82e01144,0x1a,0xffffffff);
      prj_set_param(0x82e2cd08,0x6f,uVar2,uVar3);
    }
    FUN_680a2af0();
    if (DAT_82e0e755 == '\x02') {
      uVar2 = 0x1c;
LAB_68115d6a:
      FUN_68094880(param_1,uVar2);
    }
    else {
      if (DAT_82e0e755 == '\x01') {
        uVar2 = 0x1b;
        goto LAB_68115d6a;
      }
      if (DAT_82e0e755 == '\0') {
        iVar4 = FUN_6809ef98(0x82e01144,0x1a,0);
        if (iVar4 == -1) {
          uVar2 = 0x15;
        }
        else {
          uVar2 = 0x16;
        }
        goto LAB_68115d6a;
      }
    }
    _DAT_802496f0 = 0xffff;
    *(undefined1 *)(param_1 + 0x1a9f) = 0;
    *(undefined4 *)(param_1 + 0x1aa4) = 0;
  }
  uVar2 = FUN_6809ef98(0x82e01144,0x1a,0);
  cVar1 = DAT_82e0e755;
  *(undefined4 *)(param_1 + 0x1a98) = uVar2;
  if (cVar1 == '\x02') {
    uVar2 = 0x1c;
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\0') {
        iVar4 = FUN_6809ef98(0x82e01144,0x1a,0);
        if (iVar4 == -1) {
          uVar2 = 0x15;
          goto LAB_68115dce;
        }
        FUN_68094880(param_1,0x16);
      }
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar2 = 0x1b;
  }
LAB_68115dce:
  FUN_68094880(param_1,uVar2);
  _DAT_802496f0 = 0xffff;
  return;
}

