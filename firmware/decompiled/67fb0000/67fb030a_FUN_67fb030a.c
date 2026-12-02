// FUN_67fb030a @ 0x67fb030a (90 bytes)

uint FUN_67fb030a(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  if ((*(int *)(*param_1 + 0x40) << 10 < 0) && (3 < (*(ushort *)(param_1 + 0x3e) & 0x3fff) >> 10)) {
    uVar2 = 3;
    if ((int)((uint)*(byte *)(param_1 + 0x76) << 0x1b) < 0) {
      uVar2 = 0xb;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x76) << 0x1d) < 0) {
      uVar2 = uVar2 | 4;
    }
  }
  uVar1 = (uint)*(byte *)((int)param_1 + 0x3f);
  if ((uVar1 == 0xff) || ((1 << uVar1 & uVar2) == 0)) {
    if (-1 < (int)(uVar2 << 0x1c)) {
      if ((int)(uVar2 << 0x1d) < 0) {
        return 2;
      }
      if ((int)(uVar2 << 0x1e) < 0) {
        return 1;
      }
      return 0;
    }
    uVar1 = 3;
  }
  return uVar1;
}

