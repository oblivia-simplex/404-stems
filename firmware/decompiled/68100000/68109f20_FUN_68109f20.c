// FUN_68109f20 @ 0x68109f20 (186 bytes)

undefined4 FUN_68109f20(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  switch(param_2) {
  case 0x10:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      local_1c = 0;
      uStack_18 = 0x80;
      local_20 = 0;
      local_14 = 0x40;
      FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
      FUN_68094040(param_1[0xd],&local_20);
    }
    bank_sync_gate_toggle(param_1,1,0x10);
    return 1;
  case 0x12:
  case 0x19:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    bank_sync_gate_toggle(param_1,1,param_2);
    return 1;
  case 0x22:
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 != 0) {
      FUN_68017930();
      return 1;
    }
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
    (**(code **)(*param_1 + 0x150))(param_1);
  }
  FUN_680dbaf8(0x82e10370,param_2);
  return 1;
}

