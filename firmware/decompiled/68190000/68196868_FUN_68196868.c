// FUN_68196868 @ 0x68196868 (20 bytes)

void FUN_68196868(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar1 = *(char *)(param_4 + unaff_r5);
  iVar2 = (int)cVar1;
  *(char *)(iVar2 + param_2) = cVar1;
  *(short *)(iVar2 + param_2) = (short)cVar1;
                    /* WARNING: Could not recover jumptable at 0x6819687a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,0xcbc2cdc3,iVar2,param_1);
  return;
}

