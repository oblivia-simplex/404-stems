// FUN_67fdf240 @ 0x67fdf240 (152 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fdf240(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (*(byte *)(param_1 + 0x80) == param_2) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x101);
  if (uVar2 < 8) {
    if ((1 << uVar2 & 0xc3U) == 0) {
      return;
    }
    if (*(byte *)(param_1 + 0x80) == 0) {
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x80) = 0;
      if (uVar2 == 7) {
        FUN_680a47c8();
        if (*(char *)(param_1 + 0x101) != '\x06') {
          FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
          *(undefined1 *)(param_1 + 0x102) = 0;
        }
        uVar1 = 6;
      }
      else {
        if (uVar2 != 1) {
          _DAT_802496f0 = 0xffff;
          return;
        }
        FUN_680a47c8();
        if (*(char *)(param_1 + 0x101) != '\0') {
          FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
        }
        uVar1 = 0;
      }
      *(undefined1 *)(param_1 + 0x101) = uVar1;
      FUN_680a47b8();
    }
    _DAT_802496f0 = 0xffff;
    return;
  }
  return;
}

