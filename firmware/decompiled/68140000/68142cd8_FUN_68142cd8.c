// FUN_68142cd8 @ 0x68142cd8 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68142cd8(void)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  uint local_28;
  int iStack_24;
  
                    /* "A:/SP404MKII_APP0.bin" */
                    /* "A:/TD003_ROM.bin" */
  pcVar1 = s_A__SP404MKII_APP0_bin_8023c375;
  if (_DAT_80c23fe0 == 0) {
    pcVar1 = s_A__TD003_ROM_bin_8023c3b6;
  }
  _DAT_80c23fe8 = FUN_680a4720(pcVar1,0);
  if (-1 < _DAT_80c23fe8) {
    pcVar1 = s_A__SP404MKII_APP0_bin_8023c375;
    if (_DAT_80c23fe0 == 0) {
      pcVar1 = s_A__TD003_ROM_bin_8023c3b6;
    }
    FUN_68094728(pcVar1,auStack_30);
    uVar2 = local_28 >> 0xc | iStack_24 << 0x14;
    if ((local_28 & 0xfff) != 0) {
      uVar2 = uVar2 + 1;
    }
    _DAT_80c23ff8 = uVar2 - 1;
    if (_DAT_80c23fe4 != (code *)0x0) {
      (*_DAT_80c23fe4)(1);
    }
    thunk_EXT_FUN_00001106(_DAT_80c23fec,1);
    return 0;
  }
  thunk_EXT_FUN_00001106(_DAT_80c23fec,0x20);
  return 1;
}

