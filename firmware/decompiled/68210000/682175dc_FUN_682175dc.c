// FUN_682175dc @ 0x682175dc (80 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_682175dc(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint in_stack_00000024;
  
  if (unaff_r6 == 0) {
    unaff_r5 = (int *)(uint)uRam00000032;
    in_stack_00000024 = param_4;
  }
  do {
    *(short *)(param_2 + 8) = (short)unaff_r6;
    *(short *)(param_2 + 0x18) = (short)unaff_r6;
    *unaff_r5 = param_2;
    unaff_r5[1] = in_stack_00000024;
    unaff_r5[2] = param_4;
    unaff_r7 = unaff_r7 * 8;
    uVar2 = *(uint *)(param_1 + 0x10);
    unaff_r6 = (param_1 & 0x1fffffff) >> 0x16;
    uVar1 = param_4 >> 0x1a;
    unaff_r5 = (int *)0x0;
    *(int *)(unaff_r6 + 0xe9e) = (int)*(char *)(unaff_r7 + (param_4 >> 0x1a));
    param_1 = uVar2 >> 0x1a;
    param_4 = uVar1 - 0x1d;
  } while (!SBORROW4(uVar1,0x1d));
  *(undefined4 *)(uVar2 >> 0x1a) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

