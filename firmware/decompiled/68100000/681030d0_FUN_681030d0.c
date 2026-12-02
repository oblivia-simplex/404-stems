// FUN_681030d0 @ 0x681030d0 (146 bytes)

bool FUN_681030d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1a94) == 2) {
    iVar1 = FUN_6809ef98(0x82e01144,0x10,0);
    if (iVar1 != -1) {
      FUN_680a2b80(0x82e01144,0x10,0xffffffff,0);
    }
    return iVar1 != -1;
  }
  if (*(int *)(param_1 + 0x1a94) == 1) {
    iVar1 = FUN_6809ef98(0x82e01144,0xf,0);
    if (iVar1 == -1) {
      iVar1 = FUN_6809ef98(0x82e01144,0xe,0);
      if (iVar1 == -1) {
        return false;
      }
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xf;
    }
    FUN_680a2b80(0x82e01144,uVar2,0xffffffff,0);
    return true;
  }
  return false;
}

