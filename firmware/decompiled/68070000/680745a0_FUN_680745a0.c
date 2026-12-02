// FUN_680745a0 @ 0x680745a0 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680745a0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = FUN_68086a48((int)*(short *)(_DAT_80591f60 + 0x4e));
  uVar1 = *(ushort *)(_DAT_80591f60 + 0x50);
  FUN_68073420();
  if ((uVar2 & 0xffff) < 5) {
    if ((short)(uVar2 << 2) <= param_1) {
      return -1;
    }
  }
  else {
    if ((uVar1 & 1) != 0) {
      if ((short)((short)(uVar2 << 2) + -0x10) <= param_1) {
        return -1;
      }
      return (int)(short)((short)uVar2 *
                          (short)((uint)((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) << 0xf) >> 0x10
                                 ) * 4 + 0x10 + (short)param_1);
    }
    uVar1 = (ushort)((uint)((int)(short)(uVar1 - ((short)uVar1 >> 0xf)) << 0xf) >> 0x10);
  }
  return (int)(short)((short)uVar2 * uVar1 * 4 + (short)param_1);
}

