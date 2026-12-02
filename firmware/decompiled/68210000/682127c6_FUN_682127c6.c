// FUN_682127c6 @ 0x682127c6 (68 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682127c6(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *piVar3;
  undefined1 *unaff_r7;
  int *in_stack_00000024;
  
  *(int *)(param_4 + 8) = param_3;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(param_4 + 0x6c) = unaff_r6;
  piVar3 = *(int **)(unaff_r7 + 0x1c);
  *piVar3 = param_3;
  piVar3[1] = param_4;
  *(short *)(param_2 + param_1) = (short)*(undefined4 *)(param_4 + 0x50);
  *unaff_r7 = (char)param_3;
  *(char *)(param_3 + 0xd) = (char)piVar3 + '\b';
  if ((SCARRY4(param_2,4)) && (*(char *)((int)piVar3 + 0x21) = (char)param_2, param_2 >> 4 != 0)) {
    bVar1 = *(byte *)(param_2 + 6);
    bVar2 = unaff_r7[0x1e];
    *(short *)(param_3 + 0x16) = (short)param_3;
    *(int *)param_3 = param_3;
    *(uint *)(param_3 + 4) = (uint)bVar1;
    *(short *)(bVar2 + 0x2e) = (short)unaff_r7;
    *in_stack_00000024 = param_3;
    in_stack_00000024[1] = (uint)bVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

