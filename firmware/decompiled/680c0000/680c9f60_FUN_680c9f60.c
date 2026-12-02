// FUN_680c9f60 @ 0x680c9f60 (220 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680c9f60(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  bool bVar7;
  
  iVar4 = FUN_6809ef98(0x82e01144,0x35,0);
  if (iVar4 == 0) {
    uVar2 = 0;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c4] = -1;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c5] = -1;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c6] = -1;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11c7] = -1;
    sVar3 = FUN_6809ef98(0x82e01144,0x58,0);
    if (sVar3 == 0) {
      uVar2 = FUN_68080fe0(param_1,1);
    }
    *(undefined1 *)(param_1 + 0x1aa4) = uVar2;
    FUN_680a2b80(0x82e01144,0x35,1,0);
    FUN_680a2af0();
    FUN_68085488(param_1,0);
    FUN_68094880(param_1,0x15);
    _DAT_802496f0 = 0xffff;
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    uVar5 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
    FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar5);
    FUN_680a2b80(0x82e01144,0x59,0,0);
  }
  FUN_680a2b80(0x82e01144,0x34,1,0);
  cVar1 = DAT_82e0e755;
  iVar4 = sys_get(&DAT_80591adc,9,0);
  if (cVar1 != '\x02') {
    if (cVar1 == '\x01') {
      iVar6 = 2;
      bVar7 = _DAT_82e0e978 == 0 && iVar4 == 2;
      goto LAB_680833c8;
    }
    if (cVar1 != '\0') {
      return 1;
    }
  }
  bVar7 = iVar4 == 2;
  iVar6 = iVar4;
LAB_680833c8:
  if (!bVar7) {
    iVar6 = 3;
  }
  FUN_680a6c90(&DAT_82dffc88,0x46,iVar6,0,unaff_r4,unaff_lr);
  return 1;
}

