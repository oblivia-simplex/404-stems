// FUN_67fac704 @ 0x67fac704 (156 bytes)

/* WARNING: Removing unreachable block (ram,0x67fac79e) */

int FUN_67fac704(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_58 [12];
  ushort local_4c;
  byte local_48;
  char local_47;
  ushort local_3c;
  
  do {
    do {
      iVar1 = FUN_67fa9ba8(param_1,auStack_58,1,0xf,0xf,0xf,0xf,0xf);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((-1 < (int)((uint)(local_4c >> 8) << 0x1e)) || ((local_48 & 0xf) != 1)) goto LAB_67fac792;
    } while ((local_47 != '\0') &&
            ((local_47 != '\x01' || ((int)((uint)(local_3c >> 8) << 0x1e) < 0))));
    FUN_67fb3f4a(auStack_58,0x40);
    iVar1 = FUN_67fa9aec(param_1,auStack_58,1,0xf,0xf,0xf,0xf,0xf);
    if (iVar1 < 0) {
      return iVar1;
    }
  } while ((local_47 != '\0') &&
          ((local_47 != '\x01' || ((int)((uint)(local_3c >> 8) << 0x1e) < 0))));
  if ((-1 < (int)((uint)(local_4c >> 8) << 0x1e)) || ((local_48 & 0xf) != 1)) {
LAB_67fac792:
    iVar1 = -9;
  }
  return iVar1;
}

