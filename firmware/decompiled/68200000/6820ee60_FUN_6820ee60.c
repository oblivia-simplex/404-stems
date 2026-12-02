// FUN_6820ee60 @ 0x6820ee60 (26 bytes)

void FUN_6820ee60(int param_1,int param_2,int param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  
  UNRECOVERED_JUMPTABLE = *(code **)(uint)*(ushort *)(param_2 + 8);
  *(undefined4 *)(param_4 + 0x5c) = unaff_r4;
  *(short *)(UNRECOVERED_JUMPTABLE + 0x10) = (short)UNRECOVERED_JUMPTABLE;
  *(code **)(param_3 + 0x78) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x6820ee8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + -0x7b);
  return;
}

