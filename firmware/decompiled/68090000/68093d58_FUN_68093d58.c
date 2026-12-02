// FUN_68093d58 @ 0x68093d58 (388 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68093d58(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_c4 [180];
  
  *param_1 = 0x8022d2bc;
  FUN_68039068(param_1 + 5);
  pcVar1 = _DAT_8021ca80;
  param_1[0x2f5] = &DAT_8021ca80;
  (*pcVar1)(param_1 + 0x2f5);
  FUN_68051f18(param_1 + 800);
  FUN_68051f18(param_1 + 0x3ae);
  FUN_68051f18(param_1 + 0x43c);
  FUN_68051f18(param_1 + 0x4ca);
  FUN_68051f18(param_1 + 0x558);
  FUN_68051f50(param_1 + 0x5e6);
  FUN_68051f50(param_1 + 0x5f7);
  FUN_68051f50(param_1 + 0x608);
  FUN_68051f50(param_1 + 0x619);
  FUN_68051f50(param_1 + 0x62a);
  FUN_68051f50(param_1 + 0x63b);
  FUN_68051f50(param_1 + 0x64c);
  FUN_68051f50(param_1 + 0x65d);
  FUN_68051f50(param_1 + 0x66e);
  param_1[0x2f1] = 0;
  param_1[0x2f2] = 0;
  iVar2 = _DAT_82e4ead4;
  param_1[0x2f3] = 0;
  param_1[0x2f4] = 0;
  if (iVar2 == 0) {
    FUN_6809e5d4(0x40c);
    _DAT_82e4ead4 = FUN_6803e4e8();
  }
  *(undefined1 *)(param_1 + 0x67) = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 0xe7,0x800);
  FUN_6815bdf0(param_1);
  param_1[0x2ec] = 0x808080;
  param_1[0x2ea] = 0x32;
  param_1[0x2eb] = 0xffffff;
  param_1[0x314] = 0;
  param_1[0x31b] = 0x10;
  param_1[0x31c] = 0x20;
  param_1[0x31d] = 0xa0;
  param_1[0x31e] = 0;
  param_1[0x2ed] = 0xff80;
  param_1[0x2ee] = 0x202020;
  param_1[0x2ef] = 0x4f5958;
  param_1[0x2f0] = 0x102820;
  if (param_1[0x2f2] != 0) {
    uVar3 = FUN_6809e3a0(auStack_c4);
    FUN_68091eb8(uVar3,0);
    *(undefined1 *)(param_1 + 0x315) = 1;
    FUN_6809e3e0(auStack_c4);
  }
  return param_1;
}

