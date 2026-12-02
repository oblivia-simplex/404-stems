// FUN_67fb32fe @ 0x67fb32fe (50 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb32fe(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_stack_00000004;
  undefined1 *apuStack_38 [6];
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  apuStack_38[0] = &stack0x00000008;
  uStack_10 = 0xffffffff;
  uStack_8 = 0;
  iStack_20 = _DAT_67fb3330 + 0x67fb331a;
  iStack_1c = _DAT_67fb3334 + 0x67fb3320;
  uStack_14 = param_1;
  uStack_c = param_1;
  func_0x67fb4d4c(&uStack_14,in_stack_00000004,apuStack_38);
                    /* WARNING: Could not recover jumptable at 0x67fb332c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

