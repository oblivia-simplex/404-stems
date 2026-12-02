// FUN_6818829c @ 0x6818829c (56 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818829c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int *unaff_r7;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  char cVar6;
  char in_OV;
  
  *param_4 = param_3;
  param_4[1] = param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r7;
  iVar1 = *unaff_r7;
  uVar3 = unaff_r7[1];
  iVar4 = unaff_r7[2];
  iVar5 = unaff_r7[3];
  if (in_OV != '\0') {
                    /* WARNING: Could not recover jumptable at 0x68188460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  *(char *)(iVar4 + 1) = (char)iVar4;
  iVar2 = *(int *)(unaff_r5 + 4);
  *(int *)(unaff_r4 + 0x74) = iVar5;
  *(int *)(unaff_r4 + 0x34) = iVar4;
  *(undefined2 *)(iVar2 + unaff_r5) = *(undefined2 *)(uVar3 + iVar1);
  cVar6 = '\0';
  func_0x68b8803c(param_1,_DAT_68188394,uVar3 >> 0x18,uVar3,param_2,param_3,param_4);
  if (cVar6 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

