// FUN_67feafb8 @ 0x67feafb8 (24 bytes)

void FUN_67feafb8(int param_1)

{
  uRam401c0000 = uRam401c0000 & 0xfbffffff;
  if (param_1 == 0) {
    uRam401c0000 = uRam401c0000 + 0x4000000;
  }
  return;
}

