// FUN_680c9d20 @ 0x680c9d20 (252 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9d20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = FUN_68093ee0();
  uVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_;
  if (iVar1 != 0) {
    return;
  }
  uVar3 = (uint)DAT_82e0e755;
  bVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_ != uVar3;
  *(bool *)(param_1 + 0x1a8c) = bVar5;
  if ((uVar3 == 2) && (uVar2 != 2 && uVar2 != -1)) {
    uVar2 = FUN_68087d80(param_1,1);
                    /* "RECORDING" */
    FUN_68099ab0(s_RECORDING_680c9e20,uVar2);
    if (*(char *)(param_1 + 0x1a8c) != '\0') goto LAB_680c9d68;
LAB_680c9d9c:
    if (*(char *)(param_1 + 0x1a95) == '\0') goto LAB_680c9dbc;
  }
  else {
    if (!bVar5) goto LAB_680c9d9c;
LAB_680c9d68:
    FUN_680c9e30(param_1,uVar3);
    if (*(char *)(param_1 + 0x1a8c) != '\0') {
      FUN_68083390(param_1,*(undefined4 *)(param_1 + 0x1aa0),uVar3);
    }
  }
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_ != -1) {
    FUN_680c9c38(param_1);
  }
  if (*(char *)(param_1 + 0x1a95) != '\0') {
    *(undefined1 *)(param_1 + 0x1a95) = 0;
  }
LAB_680c9dbc:
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a6c));
  uVar4 = (uint)DAT_82e0e755;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4548_4_ = uVar3;
  FUN_6809ef98(0x82e01144,0x1a,0);
  if (uVar4 < 3) {
    FUN_68094880(param_1,uVar4 + 0x15);
  }
  _DAT_802496f0 = 0xffff;
  iVar1 = FUN_6809f928();
  FUN_680a2b80(0x82e01144,0x34,iVar1 != 1 && uVar3 != 2,0);
  return;
}

