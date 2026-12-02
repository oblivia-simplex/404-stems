// FUN_680bd590 @ 0x680bd590 (104 bytes)

undefined4 FUN_680bd590(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 3) {
    if (param_2 == 2) {
      if ((DAT_80591b5c == '\0') && (iVar1 = prm_get(&DAT_82e009d0,0x77,0xffffffff), iVar1 == 1)) {
        iVar1 = FUN_6809f9e0(0x2a);
        uVar2 = 100;
        if (iVar1 != 0) {
          uVar2 = 10;
        }
        return uVar2;
      }
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      if (DAT_80591b5c == '\0') {
        iVar1 = FUN_6809f9e0(0x2a);
        uVar2 = 100;
        if (iVar1 != 0) {
          uVar2 = 10;
        }
        return uVar2;
      }
    }
  }
  return 1;
}

