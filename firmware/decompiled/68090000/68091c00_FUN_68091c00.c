// FUN_68091c00 @ 0x68091c00 (60 bytes)

undefined4 * FUN_68091c00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x8021e178;
  uVar1 = thunk_FUN_680a8728(0x200);
  param_1[1] = uVar1;
                    /* "(), ;" */
  param_1[0x22] = s_______68091c3c;
  thunk_EXT_FUN_0000f89e(param_1 + 2,0x80);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0xffffffff;
  return param_1;
}

