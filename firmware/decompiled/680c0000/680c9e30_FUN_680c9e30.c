// FUN_680c9e30 @ 0x680c9e30 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9e30(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)(param_1 + 0x1a74);
  if (param_2 == 2) {
    FUN_681444d8(0x82e0e71c,param_1 + 0x1a78,piVar3,piVar3);
    iVar1 = (*piVar3 * -0x3c - *(int *)(param_1 + 0x1a78)) + 0x3c0;
    if ((*(int *)(param_1 + 0x1a7c) != iVar1) && (*(int *)(param_1 + 0x1a7c) = iVar1, iVar1 < 1)) {
      post_cmd(0x18,0,0);
    }
  }
  else if (param_2 == 0) {
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    FUN_680a2af0();
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_ == 1) {
      FUN_680a2b80(0x82e01144,0x59,0,0);
    }
  }
  uVar2 = FUN_6809ef98(0x82e01144,0x1a,0);
  *(undefined4 *)(param_1 + 0x1a90) = uVar2;
  uVar4 = (uint)DAT_82e0e755;
  FUN_6809ef98(0x82e01144,0x1a,0);
  if (uVar4 < 3) {
    FUN_68094880(param_1,uVar4 + 0x15);
  }
  _DAT_802496f0 = 0xffff;
  return;
}

