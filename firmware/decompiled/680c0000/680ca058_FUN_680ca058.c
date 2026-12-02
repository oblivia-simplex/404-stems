// FUN_680ca058 @ 0x680ca058 (526 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ca058(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_2c;
  undefined1 auStack_28 [4];
  
  iVar1 = FUN_6809f9e0(0x2a);
  if ((iVar1 != 0) || (iVar1 = FUN_68093ee0(param_1), iVar1 != 0)) {
    FUN_6808d878(param_1,1,param_2,param_3);
    iVar1 = FUN_6809f9e0(0x2a);
    if (param_2 != 8) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    uVar2 = FUN_680a8190(&DAT_82dffc88,0x46,0);
    *(undefined4 *)(param_1 + 0x1aa0) = uVar2;
    return;
  }
  if (DAT_82e0e755 == 2) {
    iVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar1 % 0x10 == param_2) {
      post_cmd(0x18,0,0);
      FUN_68083390(param_1,*(undefined4 *)(param_1 + 0x1aa0),0);
      *(undefined1 *)(param_1 + 0x1a95) = 1;
    }
  }
  else {
    if (param_2 == 0x13) {
      iVar1 = FUN_6809f928();
      if (iVar1 == 1) {
        return;
      }
      iVar1 = FUN_6809d028();
      if (iVar1 < 1) {
        return;
      }
      FUN_680a2b80(0x82e01144,0x1b,iVar1,0xffffffff);
      return;
    }
    iVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    iVar4 = param_2 + iVar1 * 0x10;
    uVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    *(undefined4 *)(param_1 + 0x1a9c) = uVar2;
    *(int *)(param_1 + 0x1a98) = param_2;
    iVar1 = prm_get(&DAT_82e009d0,100,(int)(short)iVar4);
    if (iVar1 != 0) {
      return;
    }
    FUN_680a2b80(0x82e01144,0x1a,iVar4,0);
    FUN_68087240(0x82e01144,0x24,auStack_28,&local_2c,0);
    iVar1 = FUN_6809ef98(0x82e01144,0x24,0);
    if ((iVar1 != local_2c) && (DAT_833b80f8 == '\0')) {
      uVar2 = prm_get(&DAT_82e009d0,(int)(short)(*(short *)(param_1 + 0x1a9c) + 0x21),0xffffffff);
      FUN_680a2b80(0x82e01144,0x1b,uVar2,0xffffffff);
    }
    FUN_6809a3a8(0x82e0ebbc,7,0,0);
    FUN_6809a3a8(0x82e0ebbc,1,param_2,0);
    uVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    FUN_6809a3a8(0x82e0ebbc,0,uVar2,0);
    post_cmd(0x14,0,0);
    FUN_68094880(param_1,0x16);
  }
  uVar3 = (uint)DAT_82e0e755;
  FUN_6809ef98(0x82e01144,0x1a,0);
  if (uVar3 < 3) {
    FUN_68094880(param_1,uVar3 + 0x15);
  }
  _DAT_802496f0 = 0xffff;
  return;
}

