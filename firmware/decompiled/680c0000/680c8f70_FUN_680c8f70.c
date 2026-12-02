// FUN_680c8f70 @ 0x680c8f70 (124 bytes)

void FUN_680c8f70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,8);
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    uVar2 = FUN_6809fad0(0x82dfeed0,0x278,0xffffffff);
                    /* "BUS  :%3d" */
    thunk_EXT_FUN_0000e680(auStack_30,s_BUS___3d_680c8ff0,uVar2);
  }
  else {
    uVar2 = FUN_6809ef98(0x82e01144,0x22,0);
                    /* "LEVEL:%3d" */
    thunk_EXT_FUN_0000e680(auStack_30,s_LEVEL__3d_680c8ffc,uVar2);
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x69,2,auStack_30);
  return;
}

