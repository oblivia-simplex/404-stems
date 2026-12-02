// FUN_6815bc18 @ 0x6815bc18 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6815bc18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_218 [512];
  
  if (_DAT_82e4ead4 != 0) {
    FUN_68082f68(param_1,auStack_218,param_2);
    FUN_6809b880(auStack_218,0x8023fe01);
    iVar1 = FUN_6803e2a8(_DAT_82e4ead4,auStack_218);
    if (iVar1 != 0) {
      FUN_6803df30(*(undefined4 *)(param_1 + 0xbc8),iVar1 + 4);
      if (param_3 != 100) {
        FUN_68081e38(*(undefined4 *)(param_1 + 0xbc8),param_3,1);
      }
      *(undefined1 *)(param_1 + 0xc54) = 1;
      return 1;
    }
  }
  FUN_68088740(0,param_2);
  return 0;
}

