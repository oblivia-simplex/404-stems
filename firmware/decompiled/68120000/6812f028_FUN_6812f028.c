// FUN_6812f028 @ 0x6812f028 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6812f028(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x1a) {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
    if (iVar2 != 0) {
      FUN_680a6c90(&DAT_82dffc88,0x8d,0,0);
      FUN_680a2af0();
      _DAT_802496f0 = 0xffff;
      return 1;
    }
    return 1;
  }
  if (param_2 == 0x2a) {
    if (DAT_80bcf23a != '\0') {
      uVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      FUN_6809d518(uVar1,1);
      FUN_680a34e8(0x14);
      _DAT_802496f0 = 0xffff;
    }
    FUN_680a34b8();
    return 0;
  }
  return 0;
}

