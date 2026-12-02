// FUN_680f3770 @ 0x680f3770 (368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f3770(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x1a78);
  if (param_2 == 2) {
    if (*(int *)(param_1 + 0x1aa8) != -1) {
      *(undefined4 *)(param_1 + 0x1aa8) = 0xffffffff;
    }
    FUN_680a2b80(0x82e01144,0x34,0,0);
    FUN_681444d8(0x82e0e71c,param_1 + 0x1a7c,piVar4,piVar4);
    iVar3 = (*piVar4 * -0x3c - *(int *)(param_1 + 0x1a7c)) + 0x3c0;
    if ((*(int *)(param_1 + 0x1a80) != iVar3) && (*(int *)(param_1 + 0x1a80) = iVar3, iVar3 < 1)) {
      post_cmd(0x18,0,0);
    }
  }
  else if (param_2 == 1) {
    uVar1 = 0x34;
LAB_680f385e:
    FUN_680a2b80(0x82e01144,uVar1,0,0);
  }
  else if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x1a90) == 2) && (*(char *)(param_1 + 0x1aa0) == '\0')) {
      uVar1 = FUN_6809ef98(0x82e01144,0x1b,0);
      uVar2 = FUN_6809ef98(0x82e01144,0x1a,0xffffffff);
      prj_set_param(0x82e2cd08,0x6f,uVar1,uVar2);
    }
    FUN_680a2b80(0x82e01144,0x34,1,0);
    if (*(int *)(param_1 + 0x1a90) < 1) {
      *(undefined1 *)(param_1 + 0x1a9f) = 0;
      *(undefined4 *)(param_1 + 0x1aa4) = 0;
    }
    else {
      FUN_680a2af0();
      *(undefined1 *)(param_1 + 0x1a9f) = 0;
      *(undefined4 *)(param_1 + 0x1aa4) = 0;
      if (*(int *)(param_1 + 0x1a90) == 1) {
        uVar1 = 0x59;
        goto LAB_680f385e;
      }
    }
  }
  uVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
  *(undefined4 *)(param_1 + 0x1a98) = uVar1;
  if (DAT_82e0e755 == '\x02') {
    uVar1 = 0x1a;
  }
  else {
    if (DAT_82e0e755 != '\x01') {
      if (DAT_82e0e755 == '\0') {
        iVar3 = FUN_6809ef98(0x82e01144,0x1a,0);
        if (iVar3 == -1) {
          uVar1 = 0x18;
          goto LAB_680f38ce;
        }
        FUN_68094880(param_1,0x16);
      }
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar1 = 0x19;
  }
LAB_680f38ce:
  FUN_68094880(param_1,uVar1);
  _DAT_802496f0 = 0xffff;
  return;
}

