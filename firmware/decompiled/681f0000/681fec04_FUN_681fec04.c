// FUN_681fec04 @ 0x681fec04 (288 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681fe598) */
/* WARNING: Removing unreachable block (ram,0x673d9d0c) */
/* WARNING: Removing unreachable block (ram,0x681fe5b2) */

ulonglong FUN_681fec04(uint param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int *unaff_r7;
  int *piVar4;
  undefined2 unaff_r9;
  int in_r12;
  undefined4 unaff_lr;
  char in_OV;
  undefined4 in_cr9;
  uint in_stack_0000008c;
  int in_stack_000003c0;
  
  iVar3 = unaff_r4 >> 0x18;
  *(char *)(unaff_r4 + 0x1a) = (char)unaff_r4;
  iVar2 = unaff_r4;
  piVar4 = unaff_r7;
  if (in_OV != '\0') {
    piVar4 = (int *)((int)unaff_r7 + 0xa5);
    *(undefined2 *)(in_r12 + 0x68b) = unaff_r9;
    iVar1 = *(int *)(unaff_r6 + unaff_r4);
    param_1 = in_stack_0000008c;
    if (in_stack_0000008c == 0) {
      param_3 = (int *)(uint)*(byte *)(iVar1 + 0xb);
      if (0 < iVar1) {
        if ((iVar1 >> 0x1e & 1U) != 0 && iVar1 < 0) {
          return (ulonglong)CONCAT14(*(undefined1 *)(in_stack_000003c0 * 2),param_4);
        }
        *(int *)(-iVar1 + 0x68) = -iVar1;
        *piVar4 = iVar1;
        *(int **)((int)unaff_r7 + 0xa9) = param_3;
        *(int *)((int)unaff_r7 + 0xad) = unaff_r6 << 0x15;
        *(int **)((int)unaff_r7 + 0xb1) = piVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_loadlong(6,in_cr9,unaff_lr);
      software_bkpt(0x20);
      iVar2 = *(byte *)(iVar1 + unaff_r6) - 2;
      param_1 = (uint)*(byte *)(iVar1 + 0x1d);
      software_interrupt(0xde);
      unaff_r6 = 0;
    }
  }
  *(int *)(param_1 + 0x24) = iVar3;
  *param_3 = iVar3 << 6;
  param_3[1] = iVar3;
  param_3[2] = unaff_r6;
  param_3[3] = (int)piVar4;
  *(short *)(iVar2 + 0x20) = (short)param_1;
  *(char *)(unaff_r6 + 0x19) = (char)((uint)unaff_r4 >> 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

