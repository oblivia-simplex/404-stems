// FUN_6815bc98 @ 0x6815bc98 (134 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6815bc98(int param_1,short param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_21c [512];
  
  if (_DAT_82e4ead4 != 0) {
    FUN_68082f68(param_1,auStack_21c,param_4);
    FUN_6809b880(auStack_21c,0x8023fe01);
    iVar1 = FUN_6803e2a8(_DAT_82e4ead4,auStack_21c);
    if (iVar1 != 0) {
      uVar2 = FUN_6809e3a0(auStack_21c,*(undefined4 *)(param_1 + 0xbc8));
      FUN_68084220(uVar2,(int)param_2,(int)param_3,iVar1 + 4);
      *(undefined1 *)(param_1 + 0xc54) = 1;
      FUN_6809e3e0(auStack_21c);
      return 1;
    }
  }
  FUN_68088740(0,param_4);
  return 0;
}

