// FUN_68109ac0 @ 0x68109ac0 (70 bytes)

undefined4 FUN_68109ac0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0x20) {
    if (param_3 == 2) {
      FUN_680a34b8();
    }
    else if (param_3 == 1) {
      FUN_6809b1a8(0x82e0d660);
      iVar1 = FUN_6807f5f0();
      if (iVar1 == 0) {
        FUN_680a0058(0x11);
        return 1;
      }
      iVar1 = FUN_68087cd0(param_1);
      if (iVar1 == 0) {
        FUN_680a0058(0xf);
        return 1;
      }
    }
  }
  return 1;
}

