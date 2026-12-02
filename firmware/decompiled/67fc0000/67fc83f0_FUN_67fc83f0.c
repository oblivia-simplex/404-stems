// FUN_67fc83f0 @ 0x67fc83f0 (66 bytes)

void FUN_67fc83f0(void)

{
  if (iRam400e8024 << 0x18 < 0) {
    FUN_67fc9268(uRam833b7028);
  }
  if (iRam400e8024 << 8 < 0) {
    FUN_67fc9268(uRam833b7068);
  }
  DataSynchronizationBarrier(0xf);
  return;
}

