// FUN_680ff848 @ 0x680ff848 (34 bytes)

undefined4 FUN_680ff848(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_2) {
  case 0x22:
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      return 1;
    }
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    FUN_680a0058(0x1f);
    return 1;
  default:
    break;
  case 0x24:
    param_2 = 0x24;
    break;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    uVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
    *(undefined4 *)(param_1 + 0x1a70) = uVar1;
    if (*(int *)(param_1 + 0x1a6c) == 0) {
      FUN_68082fe0(param_1);
      uVar1 = *(undefined4 *)(param_1 + 0x1a70);
    }
    iVar2 = FUN_680854b0(param_1 + 0x38,s_XITEM_BUSFX__d___d___d___d___d____80240406,0,1,0x7f,0x3f,
                         uVar1,0);
    *(int *)(param_1 + 0x1a6c) = iVar2;
    return 1;
  case 0x31:
    FUN_6809e748(0x82dfd314,0x58,0);
    return 1;
  }
  bank_sync_gate_toggle(param_1,1,param_2);
  return 1;
}

