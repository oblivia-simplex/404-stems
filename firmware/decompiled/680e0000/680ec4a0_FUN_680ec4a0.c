// FUN_680ec4a0 @ 0x680ec4a0 (136 bytes)

undefined4 FUN_680ec4a0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x49) {
    if ((param_3 == 1) && (iVar2 = FUN_6809ef98(0x82e01144,0x42,0), -1 < iVar2)) {
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar1 = FUN_6809ef98(0x82e01144,0x42,0);
      post_cmd(0x1f7,uVar1,0);
    }
  }
  else if ((param_2 == 0x48) && (param_3 == 1)) {
    uVar1 = FUN_6809ef98(0x82e01144,0x42,0);
    FUN_6809e748(0x82dfd314,0xd,0);
    post_cmd(0x1f5,uVar1,0);
    return 1;
  }
  return 1;
}

