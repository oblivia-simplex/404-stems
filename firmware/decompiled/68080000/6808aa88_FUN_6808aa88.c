// FUN_6808aa88 @ 0x6808aa88 (78 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6808aa88(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_680a8768();
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  if (_DAT_80591a10 != (int *)0x0) {
    (**(code **)(*_DAT_80591a10 + 4))();
    _DAT_80591a10 = (int *)0x0;
  }
  if (_DAT_80591a14 != 0) {
    FUN_6809e3e0();
    thunk_FUN_680a8768();
    _DAT_80591a14 = 0;
  }
  FUN_680a34b8();
  return;
}

