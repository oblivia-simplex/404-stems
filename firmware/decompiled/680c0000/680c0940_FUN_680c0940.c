// FUN_680c0940 @ 0x680c0940 (178 bytes)

undefined4 * FUN_680c0940(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0xffffffff;
  param_1[0x20a] = param_1 + 0x20b;
  param_1[0x22f] = 0x10000000;
  param_1[0x230] = 0x10000000;
  param_1[0x231] = 0x10000000;
  param_1[0x232] = 0x10000000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x20b) = 0;
  *(undefined1 *)(param_1 + 0x213) = 0;
  uVar1 = thunk_FUN_6809e5d4(0x1208);
  param_1[0x219] = uVar1;
  *(undefined1 *)((int)param_1 + 0x81d) = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  uVar1 = FUN_6809e5d4(0x340c);
  param_1[0x216] = uVar1;
  uVar1 = FUN_6809e5d4(0x40);
  param_1[0x214] = uVar1;
  uVar1 = FUN_6809e5d4(0x2430);
  param_1[0x215] = uVar1;
  param_1[0x228] = 2;
  param_1[0x225] = 0x480;
  param_1[0x221] = 0x1f400;
  param_1[0x222] = 0xac44;
  *(undefined1 *)(param_1 + 0x226) = 0;
  param_1[0x233] = 0;
  param_1[0x227] = 0;
  *(undefined1 *)(param_1 + 0x224) = 0;
  param_1[0x21e] = 0;
  param_1[0x21f] = 0;
  param_1[0x220] = 0;
  param_1[0x223] = 0;
  return param_1;
}

