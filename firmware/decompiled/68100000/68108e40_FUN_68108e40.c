// FUN_68108e40 @ 0x68108e40 (120 bytes)

undefined4 FUN_68108e40(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0x44) {
    if (param_3 == 2) {
      FUN_68096e48();
    }
    else if (param_3 == 1) {
      FUN_680946f8(&DAT_82e46610);
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar1 = 0x206;
      goto LAB_68108e9c;
    }
  }
  else if (param_2 == 0x43) {
    if (param_3 == 2) {
      FUN_68096e48();
      return 1;
    }
    if (param_3 == 1) {
      FUN_680946f8(&DAT_82e46610);
      FUN_6809e748(0x82dfd314,0xd,0);
      uVar1 = 0x1f9;
LAB_68108e9c:
      post_cmd(uVar1,0,0);
      return 1;
    }
  }
  return 1;
}

