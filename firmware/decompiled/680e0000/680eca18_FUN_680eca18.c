// FUN_680eca18 @ 0x680eca18 (24 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680eca18(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
    if (*(char *)(param_1 + 0x1a6c) != '\0') {
      return 0;
    }
  case 0x11:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      return 1;
    }
    bank_sync_gate_toggle(param_1,1,param_2);
  default:
    return 1;
  case 0x22:
    FUN_68096e48();
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    if (*(char *)(param_1 + 0x1a6c) == '\0') {
      bank_sync_gate_toggle(param_1,1,param_2);
      return 1;
    }
    uVar2 = FUN_680836c0(param_2);
    FUN_680a6c90(&DAT_82dffc88,0x7a,uVar2,0);
    _DAT_802496f0 = 0xffff;
    return 1;
  }
}

