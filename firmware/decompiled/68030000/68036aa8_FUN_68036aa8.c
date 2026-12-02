// FUN_68036aa8 @ 0x68036aa8 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68036aa8(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  FUN_68086650(param_1,*(undefined1 *)(param_1 + 0xb4));
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  thunk_EXT_FUN_0000f89e(0x80bbd070,3000);
  iVar1 = sys_get(&DAT_80591adc,0x1d,0);
  _DAT_8059222e = 0;
  if (iVar1 - 1U < 10) {
    _DAT_8059222e = *(undefined2 *)((iVar1 - 1U) * 2 + -0x7fe560fc);
  }
  *(undefined1 *)(param_1 + 0x85) = 1;
  FUN_680a47c8();
  if (*(char *)(param_1 + 0x101) != '\x01') {
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    *(undefined1 *)(param_1 + 0x100) = 0;
  }
  *(undefined1 *)(param_1 + 0x101) = 1;
  FUN_680a47b8();
  _DAT_802496f0 = 0xffff;
  return;
}

