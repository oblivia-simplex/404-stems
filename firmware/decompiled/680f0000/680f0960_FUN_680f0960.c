// FUN_680f0960 @ 0x680f0960 (68 bytes)

/* WARNING: Removing unreachable block (ram,0x6808d868) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f0960(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_6809e5d4(0x28);
  uVar1 = FUN_680ec0f8(uVar1,0x28,8);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  FUN_680ebea0();
  func_0x681486f8(&DAT_802496f0);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  _DAT_80592444 = 500;
  _DAT_80592442 = 500;
  return;
}

