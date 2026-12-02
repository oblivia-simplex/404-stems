// FUN_680cd420 @ 0x680cd420 (102 bytes)

undefined4 FUN_680cd420(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  switch(param_2) {
  case 0x11:
  case 0x12:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 0;
    }
    bank_sync_gate_toggle(param_1,0,param_2);
    uVar1 = 1;
    break;
  case 0x21:
    uVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
    FUN_68083d30(uVar1,0);
    return 1;
  case 0x2a:
    if (param_1[0x69d] == 0) {
      FUN_680a34b8(0);
      return 1;
    }
    return 1;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar1 = bank_sync_gate_toggle(param_1,0,param_2);
    return uVar1;
  }
  return uVar1;
}

