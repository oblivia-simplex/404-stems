// FUN_68108bc0 @ 0x68108bc0 (124 bytes)

undefined4 FUN_68108bc0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 - 0x3dU < 6) {
    iVar3 = 1;
    if ((1 << (param_2 - 0x3dU & 0xff) & 0x15U) == 0) {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 != 0) {
        iVar3 = 10;
      }
      uVar2 = uRam80bcf220 + iVar3;
      if (0x62 < (int)uVar2) {
        uVar2 = 99;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (uRam80bcf220 != uVar2) {
        uRam80bcf220 = uVar2;
        FUN_680a34b8();
      }
    }
    else {
      iVar3 = FUN_6809f9e0(0x2a);
      iVar1 = -1;
      if (iVar3 != 0) {
        iVar1 = -10;
      }
      uVar2 = iVar1 + uRam80bcf220;
      if (0x62 < (int)uVar2) {
        uVar2 = 99;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (uRam80bcf220 != uVar2) {
        uRam80bcf220 = uVar2;
        FUN_680a34b8();
        return 0;
      }
    }
  }
  return 0;
}

