// thunk_FUN_680a4698 @ 0x6815a790 (4 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_680a4698(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((0x400 < param_1) || (*(int *)(param_1 * 4 + -0x7f4a0c4c) == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_6809adb6();
  if (0x7fffffff < uVar1) {
    uVar2 = 0;
    do {
      uVar1 = FUN_6809adb6(*(undefined4 *)(param_1 * 4 + -0x7f4a0c4c));
      thunk_EXT_FUN_0000408c(1);
      if (3 < uVar2) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar1 < 0);
  }
  *(undefined1 *)(param_1 + 0x80b603b4) = 0;
  *(undefined4 *)(param_1 * 4 + -0x7f4a0c4c) = 0;
  _DAT_80b607b4 = _DAT_80b607b4 + -1;
  return uVar1;
}

