// FUN_68222dac @ 0x68222dac (78 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_68222dac(int *param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  ushort uVar1;
  undefined1 *puVar2;
  int *piVar3;
  int unaff_r6;
  bool in_CY;
  char in_OV;
  int in_stack_00000018;
  
  piVar3 = (int *)((uint)param_1 & 0xff);
  *(undefined2 *)((int)param_1 + 10) = param_3;
  if (in_OV == '\0') {
    piVar3 = (int *)&stack0x0000030c;
    puVar2 = &stack0x00000310;
    if (in_CY) goto LAB_68222dd6;
    unaff_r6 = 0x682230e4;
    param_1 = (int *)0x682230e8;
  }
  puVar2 = (undefined1 *)*piVar3;
  param_4 = in_stack_00000018;
LAB_68222dd6:
  *param_1 = (int)puVar2;
  param_1[1] = param_4;
  uVar1 = *(ushort *)(unaff_r6 + 0x34);
  puVar2[2] = (char)uVar1;
  *(short *)(param_4 + 0x2c) = (short)unaff_r6;
  *(short *)(uVar1 + 0x14) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

