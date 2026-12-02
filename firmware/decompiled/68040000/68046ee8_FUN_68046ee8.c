// FUN_68046ee8 @ 0x68046ee8 (208 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68046ee8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_2 - 0x2bU < 6) {
LAB_68046ef4:
    uVar1 = bank_sync_gate_toggle(param_1,0,param_2);
    return uVar1;
  }
  uVar2 = FUN_6809ef98(0x82e01144,0x32,0);
  if ((uVar2 & 0xfffffffe) == 0x3e) {
    if (param_2 == 0x18) {
switchD_68046f2c_caseD_18:
      FUN_680a2b80(0x82e01144,0x34,0,0);
      FUN_68094880(param_1,0x3d);
      _DAT_802496f0 = 0xffff;
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x11:
    case 0x21:
      goto LAB_68046ef4;
    case 0x12:
      uVar1 = bank_sync_gate_toggle(param_1,0,0x12);
      return uVar1;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
      break;
    case 0x18:
      goto switchD_68046f2c_caseD_18;
    case 0x2a:
      piVar3 = (int *)(param_1 + 0x1a6c);
      _DAT_802496f0 = 0xffff;
      (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(piVar3,0,0,0);
      if (4 < DAT_82e0b81d) {
        (**(code **)(*piVar3 + 8))(piVar3,0);
      }
      uVar1 = bank_sync_gate_toggle(param_1,0,0x2a);
      return uVar1;
    }
  }
  return 1;
}

