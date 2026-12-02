// FUN_6800c950 @ 0x6800c950 (698 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800c950(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (_DAT_401bc000 & 0x3ffffff) >> 0x17;
  FUN_67ffb758(uVar6,0xfffU - *(int *)(uVar6 * 4 + -0x7fa6dac0) & 0xffff);
  FUN_67ffb3b0(uVar6);
  if (iRam80592494 != -1) {
    FUN_68054140(0xfffU - iRam80592494 & 0xffff,uRam80245830);
    iRam80592494 = -1;
  }
  if (iRam805924b4 != -1) {
    FUN_68054140(0xfffU - iRam805924b4 & 0xffff,uRam80245850);
    iRam805924b4 = -1;
  }
  if (iRam80592498 != -1) {
    FUN_68054140(0xfffU - iRam80592498 & 0xffff,uRam80245834);
    iRam80592498 = -1;
  }
  if (iRam805924b8 != -1) {
    FUN_68054140(0xfffU - iRam805924b8 & 0xffff,uRam80245854);
    iRam805924b8 = -1;
  }
  if (iRam8059249c != -1) {
    FUN_68054140(0xfffU - iRam8059249c & 0xffff,uRam80245838);
    iRam8059249c = -1;
  }
  if (iRam805924bc != -1) {
    FUN_68054140(0xfffU - iRam805924bc & 0xffff,uRam80245858);
    iRam805924bc = -1;
  }
  if (iRam805924a0 != -1) {
    FUN_68054140(0xfffU - iRam805924a0 & 0xffff,uRam8024583c);
    iRam805924a0 = -1;
  }
  if (iRam805924c0 != -1) {
    FUN_68054140(0xfffU - iRam805924c0 & 0xffff,uRam8024585c);
    iRam805924c0 = -1;
  }
  if (iRam805924a4 != -1) {
    FUN_68054140(0xfffU - iRam805924a4 & 0xffff,uRam80245840);
    iRam805924a4 = -1;
  }
  if (iRam805924c4 != -1) {
    FUN_68054140(0xfffU - iRam805924c4 & 0xffff,uRam80245860);
    iRam805924c4 = -1;
  }
  if (iRam80592550 != -1) {
    FUN_68054140(0xfffU - iRam80592550 & 0xffff,0x13);
    iRam80592550 = -1;
  }
  iVar5 = 0;
  do {
    iVar1 = iVar5 * 4;
    if (*(int *)(iVar1 + -0x7fa6db58) != -1) {
      FUN_68054140(0xfffU - *(int *)(iVar1 + -0x7fa6db58) & 0xffff,
                   *(undefined1 *)(iVar5 * 4 + -0x7fdba7bc));
      *(undefined4 *)(iVar1 + -0x7fa6db58) = 0xffffffff;
    }
    if (*(int *)(iVar1 + -0x7fa6db38) != -1) {
      FUN_68054140(0xfffU - *(int *)(iVar1 + -0x7fa6db38) & 0xffff,
                   *(undefined1 *)(iVar5 * 4 + -0x7fdba79c));
      *(undefined4 *)(iVar1 + -0x7fa6db38) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 3);
  uVar4 = ((_DAT_401bc000 >> 0xd & 0x40) + (_DAT_401bc000 >> 0xd & 0x20) +
           (_DAT_401bc000 >> 0x16 & 0x10) + (_DAT_401bc000 >> 0x19 & 8) +
           (_DAT_401bc000 >> 0x14 & 4) + (_DAT_401bc000 >> 0x14 & 2)) -
          ((int)(_DAT_401bc000 << 0xb) >> 0x1f);
  bVar2 = *(byte *)(uVar6 + 0x8059248c);
  *(char *)(uVar6 + 0x8059248c) = (char)~uVar4;
  uVar3 = ~uVar4 & ~(uint)bVar2;
  if ((uVar3 & 0x1f) != 0) {
    FUN_680234d0(uVar3 & 0xff,uVar6,1);
  }
  bVar2 = *(byte *)(uVar6 + 0x80245828);
  *(char *)(uVar6 + 0x80245828) = (char)uVar4;
  uVar4 = uVar4 & ~(uint)bVar2;
  if ((uVar4 & 0x1f) != 0) {
    FUN_680234d0(uVar4 & 0xff,uVar6,0);
  }
  uVar6 = _DAT_401bc000 + 0x800000;
  if ((_DAT_401bc000 & 0x3800000) == 0x3800000) {
    uVar6 = _DAT_401bc000 & 0xfc7fffff;
  }
  _DAT_401bc000 = uVar6;
  return;
}

