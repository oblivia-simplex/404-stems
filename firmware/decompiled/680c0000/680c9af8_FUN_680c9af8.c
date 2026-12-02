// FUN_680c9af8 @ 0x680c9af8 (24 bytes)

undefined4 FUN_680c9af8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 0x11:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  default:
    return 0;
  case 0x14:
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar1 < 1) {
      return 1;
    }
    bank_sync_gate_toggle(param_1,1,0x14);
    return 1;
  case 0x22:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      FUN_68096698();
      FUN_680a2af0();
      FUN_6809b1a8(0x82e0d660);
      FUN_68096640();
      FUN_68096de8(&DAT_82e009d0,0);
    }
    break;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  }
  func_0x68158b50(0x80591a35);
  FUN_68096e48();
  return 0;
}

