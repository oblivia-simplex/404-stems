// FUN_6802a930 @ 0x6802a930 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6802a930(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
                    /* "a:MIRXRT1060-EVK.bin" */
  uVar1 = FUN_680a4720(s_a_MIRXRT1060_EVK_bin_8023c3a1,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  FUN_6809ba28(0x60000000,0x400000);
  thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
  iVar2 = FUN_680a4708(0,0x83ff1800,0x100);
  if (iVar2 == 0x100) {
    iVar2 = 0x60000000;
    do {
      thunk_EXT_FUN_0000f75c(0x83ff1900,iVar2,0x100);
      uVar1 = thunk_EXT_FUN_0000f450(0x83ff1900,0x83ff1800,0x100);
      if (uVar1 != 0) {
        return uVar1;
      }
      thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
      iVar3 = FUN_680a4708(0,0x83ff1800,0x100);
      iVar2 = iVar2 + 0x100;
    } while (iVar3 == 0x100);
  }
  if (iRam80b5f3b4 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_6809adb6();
  if (0x7fffffff < uVar1) {
    uVar4 = 0;
    do {
      uVar1 = FUN_6809adb6(iRam80b5f3b4);
      thunk_EXT_FUN_0000408c(1);
      if (3 < uVar4) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar1 < 0);
  }
  uRam80b603b4 = 0;
  iRam80b5f3b4 = 0;
  _DAT_80b607b4 = _DAT_80b607b4 + -1;
  return uVar1;
}

