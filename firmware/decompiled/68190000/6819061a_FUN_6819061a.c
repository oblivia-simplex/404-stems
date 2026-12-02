// FUN_6819061a @ 0x6819061a (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6819061a(undefined4 param_1,int param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int iVar4;
  undefined4 unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(int *)param_2 = param_2;
  *(code **)(param_2 + 4) = UNRECOVERED_JUMPTABLE;
  *(undefined4 *)(param_2 + 8) = unaff_r4;
  *(undefined4 *)(param_2 + 0xc) = unaff_r5;
  *(undefined4 *)(param_2 + 0x10) = unaff_r7;
  iVar1 = *unaff_r6;
  iVar2 = unaff_r6[1];
  iVar3 = unaff_r6[2];
  iVar4 = unaff_r6[3];
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar3 + 0xc) = (char)UNRECOVERED_JUMPTABLE;
  *(char *)(iVar3 + 4) = (char)UNRECOVERED_JUMPTABLE;
  *(int *)(iVar3 + 0x40) = iVar4;
  UNRECOVERED_JUMPTABLE[*(ushort *)(UNRECOVERED_JUMPTABLE + iVar1)] = SUB41(iVar2,0);
                    /* WARNING: Could not recover jumptable at 0x681905e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

