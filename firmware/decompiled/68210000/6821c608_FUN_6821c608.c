// FUN_6821c608 @ 0x6821c608 (52 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821c608(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_c [8];
  
  puVar5 = auStack_c;
  iVar3 = param_3 + -0xbc;
  if (iVar3 < 0) {
    *(int *)(param_2 + unaff_r4) = param_2;
    iVar2 = _DAT_6821c900;
    puVar5 = &stack0xfffffffc;
    *(int *)(unaff_r6 + unaff_r4) = unaff_r4;
    cVar1 = *(char *)((iVar2 >> 0x10) + (int)*(undefined4 **)(unaff_r5 + iVar3));
    param_2 = (int)cVar1;
    **(undefined4 **)(unaff_r5 + iVar3) = param_1;
    *(short *)(param_2 + 0x10) = (short)cVar1;
  }
  *(int *)(param_3 + -0x44) = param_2;
  *(int *)(puVar5 + 0x24) = iVar3;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x6c);
  *(short *)(param_2 + 0x28) = (short)param_2;
  *(char *)(unaff_r5 + 0x19) = (char)iVar3;
  *(short *)(unaff_r6 + 0x28) = (short)uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

