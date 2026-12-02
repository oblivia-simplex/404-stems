// FUN_68149478 @ 0x68149478 (248 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68149478(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 == 0) goto LAB_68149512;
  iVar1 = FUN_68093ee0(param_1);
  if (iVar1 != 0) {
    switch(param_2) {
    case 0x10:
    case 0x12:
    case 0x22:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      break;
    default:
      return 1;
    }
  }
  iVar1 = FUN_68020378(param_2,1);
  if (iVar1 != 0) {
    return 1;
  }
  switch(param_2) {
  case 0x12:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      bank_sync_gate_toggle(param_1,1,0x12);
      return 1;
    }
    goto LAB_68149512;
  default:
    iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
    if ((((iVar1 == 2) && (iVar1 = FUN_6809ef98(0x82e01144,0x61,0), iVar1 == 0)) &&
        (param_2 - 0x15U < 0x10)) && ((1 << (param_2 - 0x15U & 0xff) & 0xd1c7U) != 0)) {
      return 1;
    }
    goto LAB_68149512;
  case 0x17:
    iVar1 = 0x11;
    break;
  case 0x18:
    iVar1 = 0x13;
    break;
  case 0x1a:
    iVar1 = 0x21;
    break;
  case 0x1e:
    iVar1 = 0x1e;
    break;
  case 0x1f:
    iVar1 = 0x1f;
    break;
  case 0x20:
    iVar1 = 0x20;
    break;
  case 0x21:
    iVar1 = 0x16;
    break;
  case 0x22:
    iVar1 = FUN_68093ee0(param_1);
    if (iVar1 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar1 = FUN_680899d8(param_1);
    if (iVar1 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      iVar1 = 0x12;
    }
    else {
      iVar1 = 0x22;
    }
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar1 = param_2 + -0xd;
    break;
  case 0x2a:
    FUN_680a34b8();
    _DAT_802496f0 = 0xffff;
    goto LAB_68149512;
  }
  iVar1 = func_0x680899f0(iVar1,0x7f,1);
  if (iVar1 == 0) {
LAB_68149512:
    iVar1 = FUN_680f9ae8(param_1,1,param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_680898c8(param_1,1,param_2), iVar1 == 0)) {
      if (param_2 == 0x22) {
        FUN_6809f9e0(0x2a);
LAB_68149552:
        bank_sync_gate_toggle(param_1,1,param_2);
        return 1;
      }
      if (param_2 == 0x29) {
        iVar1 = FUN_680dcdc8(0x82e10370);
        if (iVar1 == 0) goto LAB_68149552;
      }
      else {
        bank_sync_gate_toggle(param_1,1,param_2);
        if ((param_2 == 0x12) && (*(int *)(param_1 + 0x1a6c) != 0)) {
          FUN_68095ad8();
          return 1;
        }
      }
    }
  }
  return 1;
}

