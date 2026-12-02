// FUN_67fb2d9e @ 0x67fb2d9e (48 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb2d9e(int param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  undefined4 in_stack_00000008;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  if (param_2 != 0) {
    iStack_14 = param_1 + param_2 + -1;
  }
  iStack_18 = param_1;
  uVar2 = FUN_67fb4c66(in_stack_00000008,&iStack_18,&stack0x0000000c,_DAT_67fb2dd0 + 0x67fb2db2);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (param_2 != 0) {
    func_0x67fb4c8c(0,&iStack_18);
    uVar1 = extraout_r1;
  }
                    /* WARNING: Could not recover jumptable at 0x67fb2dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)uVar2,uVar1,iStack_18,iStack_14);
  return;
}

