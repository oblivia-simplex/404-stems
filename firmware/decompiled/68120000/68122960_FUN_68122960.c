// FUN_68122960 @ 0x68122960 (88 bytes)

undefined4 FUN_68122960(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0x79) {
    if (param_3 == 1) {
      FUN_67fe1c68(0x82e0b71c);
      post_cmd(0x414,0,0);
    }
  }
  else if ((param_2 == 0x78) && (param_3 == 1)) {
    FUN_67fe1d70(0x82e0b71c);
    func_0x67fe33f8(0x82e0e71c,0);
    post_cmd(0x414,0,0);
    return 0;
  }
  return 0;
}

