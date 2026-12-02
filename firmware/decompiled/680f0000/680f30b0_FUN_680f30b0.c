// FUN_680f30b0 @ 0x680f30b0 (64 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f30b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  if (0x20 < param_2 - 0x11U) {
LAB_680f318c:
code_r0x680f3192:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  }
  piVar5 = (int *)(param_1 + 0x1a6c);
  uVar4 = (uint)DAT_82e0e755;
  switch(param_2) {
  case 0x11:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    goto code_r0x680f336a;
  case 0x12:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      FUN_680a2b80(0x82e01144,0x33,1,0);
      FUN_680a0058(0x16);
      return 1;
    }
    param_2 = 0x12;
    goto code_r0x680f3370;
  default:
    goto LAB_680f318c;
  case 0x14:
  case 0x18:
  case 0x31:
    return 1;
  case 0x16:
    iVar1 = FUN_6809f9e0(0x2a);
    if (uVar4 == 0) {
      if (iVar1 != 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
        if (iVar1 == -1) {
          return 1;
        }
        goto code_r0x680f32d8;
      }
      uVar3 = 0;
      FUN_680a2b80(0x82e01144,0x33,3,0);
      FUN_680a0058(0x16);
    }
    else {
      if (iVar1 != 0) {
code_r0x680f32d8:
        FUN_680a0058(0x1e);
        return 1;
      }
      uVar3 = 0;
    }
    break;
  case 0x17:
    iVar1 = FUN_6809ef98(0x82e01144,0x24,0);
    if (iVar1 == 6) {
      iVar1 = FUN_6809ef98(0x82e01144,0x59,0);
      if (iVar1 == 0) {
        uVar3 = 1;
        FUN_680a2b80(0x82e01144,0x59,1,0);
        uVar2 = FUN_68087d80(param_1,0);
        FUN_68099ab0(s_END_Snap_ON_680f34d0,uVar2);
        break;
      }
      FUN_680a2b80(0x82e01144,0x59,0,0);
      uVar3 = FUN_68087d80(param_1,0);
      FUN_68099ab0(s_END_Snap_OFF_680f34c0,uVar3);
    }
    uVar3 = 1;
    break;
  case 0x1a:
  case 0x23:
    if (uVar4 != 0) {
      return 1;
    }
    goto code_r0x680f3364;
  case 0x1b:
    if (uVar4 == 2) goto code_r0x680f3236;
    if (uVar4 == 1) {
      iVar1 = sys_get(&DAT_80591adc,0xb,0);
      if (iVar1 == 0) {
        uVar3 = 0x17;
        goto code_r0x680f341a;
      }
      if (iVar1 - 1U < 2) {
        _DAT_82e0e978 = 1;
        func_0x68080fc0(iVar1 << 2);
        FUN_68083390(param_1,_DAT_80592364,2);
      }
      else {
        func_0x68088780(0x82e0e71c);
      }
      if (*piVar5 != 0) {
        FUN_6808a910(param_1 + 0x38,5,1);
        *piVar5 = 0;
      }
    }
    else if (uVar4 == 0) {
      iVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
      if (iVar1 == -1) {
        FUN_680f2ef8(param_1);
        param_2 = 0x1b;
        goto code_r0x680f3192;
      }
      uVar3 = 0x14;
code_r0x680f341a:
      post_cmd(uVar3,0,0);
    }
    goto code_r0x680f3448;
  case 0x1c:
    if (uVar4 != 2) goto code_r0x680f3448;
code_r0x680f3236:
    post_cmd(0x18,0,0);
    FUN_68083390(param_1,_DAT_80592364,0);
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    FUN_680a2af0();
code_r0x680f3448:
    *(undefined1 *)(param_1 + 0x1a9d) = 1;
    uVar3 = 0;
    break;
  case 0x22:
    iVar1 = FUN_68093ee0(param_1);
    if (iVar1 != 0) {
      FUN_68089978(param_1);
code_r0x680f32ac:
      FUN_680a34b8();
      return 1;
    }
    iVar1 = FUN_680899d8(param_1);
    if (iVar1 != 0) {
      FUN_680899b8(param_1);
      goto code_r0x680f32ac;
    }
    if (uVar4 == 1) {
      if (*piVar5 != 0) {
        FUN_6808a910(param_1 + 0x38,5,1);
        *piVar5 = 0;
      }
      post_cmd(0x18,0,0);
      FUN_680a2af0();
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      FUN_680a34b8();
      uVar3 = FUN_68087d80(param_1,1);
      FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar3);
      return 1;
    }
    if (uVar4 == 2) {
      post_cmd(0x1a,0,0);
      FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
      FUN_680a2af0();
      *(undefined1 *)(param_1 + 0x1aa0) = 1;
      return 1;
    }
code_r0x680f3364:
    FUN_680f2ef8(param_1);
code_r0x680f336a:
code_r0x680f3370:
    uVar3 = bank_sync_gate_toggle(param_1,1,param_2);
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (uVar4 - 1 < 2) goto code_r0x680f336a;
    uVar3 = 0;
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    bank_sync_gate_toggle(param_1,1,param_2);
    break;
  case 0x2a:
    uVar3 = 0;
    _DAT_802496f0 = 0xffff;
    goto joined_r0x680f328e;
  }
  uVar4 = (uint)DAT_82e0e755;
joined_r0x680f328e:
  if (uVar4 == 2) {
    uVar2 = 0x1a;
  }
  else if (uVar4 == 1) {
    uVar2 = 0x19;
  }
  else {
    if (uVar4 != 0) {
      _DAT_802496f0 = 0xffff;
      return uVar3;
    }
    iVar1 = FUN_6809ef98(0x82e01144,0x1a,0);
    if (iVar1 == -1) {
      uVar2 = 0x18;
    }
    else {
      uVar2 = 0x16;
    }
  }
  FUN_68094880(param_1,uVar2);
  _DAT_802496f0 = 0xffff;
  return uVar3;
}

