// FUN_67fb2d72 @ 0x67fb2d72 (36 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb2d72(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = param_1;
  uStack_c = param_4;
  uVar1 = FUN_67fb4c66(param_6,&uStack_10,&stack0x00000008,_DAT_67fb2d98 + 0x67fb2d7c);
  func_0x67fb4c8c(0,&uStack_10);
                    /* WARNING: Could not recover jumptable at 0x67fb2d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,extraout_r1,uStack_10,uStack_c);
  return;
}

