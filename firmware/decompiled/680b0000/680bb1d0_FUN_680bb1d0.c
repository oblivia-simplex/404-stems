// FUN_680bb1d0 @ 0x680bb1d0 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bb1d0(int param_1,short *param_2)

{
  if (*param_2 == 2) {
    if (param_2[1] != 2) {
      return;
    }
    if (*(uint *)(param_2 + 2) < 2) {
      if (*(int *)(param_1 + 0x1a6c) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x1a6c) + 0x53c) = 1;
      }
      FUN_680a34b8();
      _DAT_802496f0 = 0xffff;
    }
  }
  return;
}

