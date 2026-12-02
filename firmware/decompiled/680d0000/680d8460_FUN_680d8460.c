// FUN_680d8460 @ 0x680d8460 (78 bytes)

bool FUN_680d8460(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x7a) {
    *(uint *)(param_1 + 0x20dc) = (uint)DAT_82e0e755;
    iVar1 = FUN_6809ef98(0x82e01144,0x36,0);
    if ((iVar1 == 1) && (*(int *)(param_1 + 0x20dc) == 1)) {
      post_cmd(0x17,0,0);
    }
  }
  return param_2 == 0x7a;
}

