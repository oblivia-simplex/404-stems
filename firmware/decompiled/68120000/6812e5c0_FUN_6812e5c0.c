// FUN_6812e5c0 @ 0x6812e5c0 (82 bytes)

undefined4 FUN_6812e5c0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0x22) {
    if (param_2 == 0x31) {
      (**(code **)(*param_1 + 0x158))();
    }
    FUN_680a34b8();
    return 1;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x37,0);
  if (iVar1 == 0) {
    FUN_680a0058(0x2d);
  }
  else {
    FUN_68096e48();
  }
  FUN_680a2b80(0x82e01144,0x37,0,0);
  FUN_680a34b8();
  return 1;
}

