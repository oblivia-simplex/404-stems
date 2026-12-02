// FUN_6821bbfc @ 0x6821bbfc (30 bytes)

void FUN_6821bbfc(undefined4 param_1,code *UNRECOVERED_JUMPTABLE,undefined4 param_3,int param_4)

{
  short sVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 in_stack_00000018;
  
  UNRECOVERED_JUMPTABLE[unaff_r4] = SUB41(UNRECOVERED_JUMPTABLE,0);
  *(undefined4 *)(unaff_r9 + -4) = unaff_lr;
  *(undefined4 *)(unaff_r9 + -8) = unaff_r11;
  *(undefined4 *)(unaff_r9 + -0xc) = unaff_r10;
  *(undefined4 *)(unaff_r9 + -0x10) = unaff_r8;
  *(undefined4 *)(unaff_r9 + -0x14) = unaff_r6;
  *(undefined4 *)(unaff_r9 + -0x18) = unaff_r5;
  *(int *)(unaff_r9 + -0x1c) = unaff_r4;
  *(undefined4 *)(unaff_r9 + -0x20) = param_3;
  *(code **)(unaff_r9 + -0x24) = UNRECOVERED_JUMPTABLE;
  *(undefined4 *)(unaff_r9 + -0x28) = in_stack_00000018;
  *(short *)(UNRECOVERED_JUMPTABLE + 0x18) = (short)UNRECOVERED_JUMPTABLE;
  sVar1 = *(short *)(unaff_r4 + param_4 + -0xc4);
  *(short *)(UNRECOVERED_JUMPTABLE + 0x10) = (short)UNRECOVERED_JUMPTABLE;
  *(code **)(sVar1 + 0x78) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x6821bc18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

