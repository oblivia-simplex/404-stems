// FUN_681fd980 @ 0x681fd980 (72 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681fd980(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *piVar3;
  undefined4 unaff_r7;
  
  piVar3 = (int *)(unaff_r6 >> 0x1a);
  puVar2 = *(undefined4 **)(param_2 + 4);
  *puVar2 = param_1;
  puVar2[1] = param_3;
  puVar2[2] = param_4;
  puVar2[3] = unaff_r4;
  puVar2[4] = piVar3;
  puVar2[5] = unaff_r7;
  *(char *)(puVar2 + 0xb) = (char)((int)piVar3 - unaff_r5);
  iVar1 = *piVar3;
  *(short *)(((int)piVar3 - unaff_r5) + 0xe) = (short)unaff_r4;
  if (0x3f < iVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

