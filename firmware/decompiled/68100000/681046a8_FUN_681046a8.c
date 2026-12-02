// FUN_681046a8 @ 0x681046a8 (112 bytes)

undefined4 FUN_681046a8(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0x3e) {
    if (param_3 == 1) {
      FUN_680946f8(&DAT_82e46610);
      FUN_6809e748(0x82dfd314,0xd,0);
      post_cmd(0x1fa,0,0);
    }
  }
  else if ((param_2 == 0x43) && (param_3 == 1)) {
    FUN_680946f8(&DAT_82e46610);
    FUN_6809e748(0x82dfd314,0xd,0);
    post_cmd(0x1f9,0,0);
    FUN_680a0058(1);
    return 1;
  }
  return 1;
}

