// FUN_680d9590 @ 0x680d9590 (62 bytes)

undefined4 FUN_680d9590(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = UnsignedSaturate(uRam80591c60 + param_3,5);
  UnsignedDoesSaturate(uRam80591c60 + param_3,5);
  if (uRam80591c60 != uVar1) {
    uVar2 = uRam80591c64;
    if ((int)uVar1 < (int)uRam80591c64) {
      uVar2 = uVar1;
    }
    if ((int)(uRam80591c64 + 4) < (int)uVar1) {
      uVar2 = uVar1 - 4;
    }
    if (0x1a < (int)uVar2) {
      uVar2 = 0x1b;
    }
    uRam80591c64 = uVar2 & ~((int)uVar2 >> 0x1f);
    uRam80591c60 = uVar1;
    FUN_68091d58();
  }
  return 1;
}

