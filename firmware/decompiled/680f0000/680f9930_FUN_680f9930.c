// FUN_680f9930 @ 0x680f9930 (44 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680f9930(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_210 [512];
  
  if (param_4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x680f995c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*param_1 + 0x13c))(param_1,param_2,param_3,param_6);
    return iVar1;
  }
  (**(code **)(*param_1 + 0x13c))(param_1,param_2,param_3,param_5);
  if (_DAT_82e4ead4 != 0) {
    FUN_68082f68(param_1 + 0xe,auStack_210,param_5);
    FUN_6809b880(auStack_210,0x8023fe01);
    iVar1 = FUN_6803e2a8(_DAT_82e4ead4,auStack_210);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 4;
    }
    return iVar1;
  }
  return 0;
}

