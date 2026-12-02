// FUN_68093328 @ 0x68093328 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68093328(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_210 [512];
  
  if (_DAT_82e4ead4 != 0) {
    FUN_68082f68(param_1,auStack_210,param_2);
    FUN_6809b880(auStack_210,0x8023fe01);
    iVar1 = FUN_6803e2a8(_DAT_82e4ead4,auStack_210);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 4;
    }
    return iVar1;
  }
  return 0;
}

