// FUN_680ca3e8 @ 0x680ca3e8 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ca3e8(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  bVar1 = DAT_82e0e755;
  if (0x20 < param_2 - 0x11U) goto LAB_680ca458;
  switch(param_2) {
  case 0x11:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      return 1;
    }
    param_2 = 0x11;
    goto code_r0x680ca45e;
  case 0x12:
  case 0x14:
  case 0x18:
  case 0x31:
    return 1;
  case 0x16:
    if (DAT_82e0e755 == 0) {
      FUN_680a0058(0x16);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
    goto code_r0x680ca464;
  case 0x17:
    iVar3 = FUN_6809ef98(0x82e01144,0x24,0);
    if (iVar3 == 6) {
      iVar3 = FUN_6809ef98(0x82e01144,0x59,0);
      if (iVar3 == 0) {
        uVar2 = 1;
        FUN_680a2b80(0x82e01144,0x59,1,0);
        uVar4 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_END_Snap_ON_680ca694,uVar4);
        goto code_r0x680ca464;
      }
      FUN_680a2b80(0x82e01144,0x59,0,0);
      uVar2 = FUN_68087d80(param_1,0);
      FUN_68099ab0(s_END_Snap_OFF_680ca684,uVar2);
    }
    uVar2 = 1;
    goto code_r0x680ca464;
  case 0x1a:
  case 0x23:
    if (DAT_82e0e755 != 0) {
      return 1;
    }
    FUN_680ca7f8(param_1);
    break;
  case 0x1b:
    if (DAT_82e0e755 == 2) {
code_r0x680ca538:
      post_cmd(0x18,0,0);
      uVar2 = *(undefined4 *)(param_1 + 0x1aa0);
      uVar4 = 0;
code_r0x680ca548:
      FUN_68083390(param_1,uVar2,uVar4);
    }
    else if (DAT_82e0e755 == 1) {
      if (_DAT_82e0e978 != 0) goto code_r0x680ca538;
      iVar3 = sys_get(&DAT_80591adc,0xb,0);
      if (iVar3 == 0) {
        post_cmd(0x17,0,0);
      }
      else {
        if (iVar3 - 1U < 2) {
          _DAT_82e0e978 = 1;
          func_0x68080fc0(iVar3 << 2);
          uVar2 = *(undefined4 *)(param_1 + 0x1aa0);
          uVar4 = 2;
          goto code_r0x680ca548;
        }
        func_0x68088780(0x82e0e71c);
      }
    }
    *(undefined1 *)(param_1 + 0x1a95) = 1;
    uVar2 = 0;
    goto code_r0x680ca464;
  case 0x1c:
    if (DAT_82e0e755 == 2) {
      return 1;
    }
    if ((DAT_82e0e755 == 1) && (_DAT_82e0e978 != 0)) {
      return 1;
    }
    FUN_680ca7f8(param_1);
    bank_sync_gate_toggle(param_1,1,0x1c);
    return 1;
  case 0x22:
    iVar3 = FUN_68093ee0(param_1);
    if (iVar3 != 0) {
      FUN_68089978(param_1);
code_r0x680ca5a6:
      FUN_680a34b8();
      return 1;
    }
    iVar3 = FUN_680899d8(param_1);
    if (iVar3 != 0) {
      FUN_680899b8(param_1);
      goto code_r0x680ca5a6;
    }
    if (bVar1 == 1) {
      post_cmd(0x18,0,0);
      return 1;
    }
    if (bVar1 == 2) {
      post_cmd(0x1a,0,0);
      *(undefined1 *)(param_1 + 0x1a96) = 1;
      return 1;
    }
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    FUN_680ca7f8(param_1);
    param_2 = 0x22;
    goto code_r0x680ca45e;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (DAT_82e0e755 == 2) {
      return 1;
    }
    post_cmd(0x18,0,0);
  }
LAB_680ca458:
code_r0x680ca45e:
  uVar2 = bank_sync_gate_toggle(param_1,1,param_2);
code_r0x680ca464:
  iVar3 = FUN_6809ef98(0x82e01144,0x32,0);
  if (iVar3 == 0x31) {
    return 1;
  }
  uVar5 = (uint)DAT_82e0e755;
  FUN_6809ef98(0x82e01144,0x1a,0);
  if (uVar5 < 3) {
    FUN_68094880(param_1,uVar5 + 0x15);
  }
  _DAT_802496f0 = 0xffff;
  return uVar2;
}

