// FUN_681311c0 @ 0x681311c0 (206 bytes)

void FUN_681311c0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_1 = param_1 + 0x38;
  FUN_6808a910(param_1,3,1);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
  if (iVar1 == 1) {
    uVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if ((uVar2 & 0xfc) != 0) {
      FUN_6808a4d8(param_1,3,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x41,1,3,
                   0xa0,0xffffffff,0xffffffff);
    }
    uVar3 = 0x4f;
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
    if (iVar1 == 1) {
      uVar3 = 0x3b;
    }
    else {
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x39,0);
      if (iVar1 != 2) {
        return;
      }
      uVar3 = 0x3d;
    }
  }
  FUN_6808a4d8(param_1,3,0x80059c21,s_XITEM_BUSFX__d___d___d___d___d____80240406 + 0xc,0x6a,1,3,
               uVar3,3,0x3f);
  return;
}

