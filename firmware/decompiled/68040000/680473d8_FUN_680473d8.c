// FUN_680473d8 @ 0x680473d8 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680473d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (_DAT_80bcc204 == 0) {
      iVar1 = FUN_6809ef98(0x82e01144,0x88,0);
      FUN_680a2b80(0x82e01144,0x88,iVar1 + param_3,0);
      FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a84));
    }
    if (_DAT_80bcc204 == 1) {
      iVar1 = FUN_6809f9e0(0x2a);
      if (iVar1 == 0) {
        iVar1 = FUN_6809ef98(0x82e01144,0x8d,0);
        FUN_680a2b80(0x82e01144,0x8d,iVar1 + param_3,0);
      }
      else {
        iVar1 = FUN_680a8190(&DAT_82dffc88,0x3f,0);
        FUN_680a6c90(&DAT_82dffc88,0x3f,iVar1 + param_3,0);
      }
      FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a84));
      return 0;
    }
  }
  return 0;
}

