// FUN_68190f82 @ 0x68190f82 (58 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68190f82(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = _DAT_681910f4;
  uVar1 = _DAT_681910e8;
  if (param_4 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(param_3 + _DAT_681910f4) = _DAT_681910d8;
  *(short *)(param_3 + iVar2) = (short)param_3;
  *(char *)(param_3 + param_2 + 0x2c) = (char)uVar1;
  *(char *)(param_3 + param_2 + 0x2c) = (char)unaff_r4;
  *(undefined2 *)(param_3 + iVar2) = unaff_r4;
  *(int *)(param_3 + iVar2) = param_3;
                    /* WARNING: Could not recover jumptable at 0x68190fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

