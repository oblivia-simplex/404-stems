// FUN_6809b8c8 @ 0x6809b8c8 (84 bytes)

void FUN_6809b8c8(int *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0xb];
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x18020U) != 0)) {
    FUN_68093bf0(0x80249734,0);
    uVar1 = param_1[0xb];
  }
  if (uVar1 == 7) {
    FUN_68093bf0(0x80249734,0);
  }
  if (*param_1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  FUN_67fea040(*param_1,1);
  return;
}

