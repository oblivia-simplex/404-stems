// FUN_681fb378 @ 0x681fb378 (40 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681fb378(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int in_r12;
  int in_stack_00000144;
  
  *(undefined2 *)(unaff_r5 + 0x3a) = param_4;
  iVar2 = *unaff_r7;
  iVar3 = unaff_r7[1];
  iVar4 = unaff_r7[2];
  iVar5 = unaff_r7[3];
  *(short *)(unaff_r7[4] + 0x3a) = (short)iVar5;
  *(short *)(iVar2 * 0x800 + 0x3a) = (short)*(undefined4 *)(in_r12 + 4);
  sVar1 = (short)iVar4;
  *(short *)(unaff_r6 + 0x3a) = sVar1 + 2;
  *(short *)(unaff_r6 + 0xb0) = (short)param_2;
  *(int *)(iVar4 + param_2) = unaff_r6 + 0x76;
  *(short *)(unaff_r6 + 0xb0) = (short)iVar3;
  iVar3 = *(int *)(iVar3 + 0x24);
  *(short *)(unaff_r6 + 0xb0) = sVar1;
  *(short *)(iVar3 + 0x22) = (short)(unaff_r6 + 0x76);
  *(short *)(unaff_r6 + 0xb0) = (short)iVar5;
  *(short *)(in_stack_00000144 + 0x3a) = (short)(iVar2 * 0x800);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

