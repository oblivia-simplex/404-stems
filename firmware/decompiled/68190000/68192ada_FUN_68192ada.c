// FUN_68192ada @ 0x68192ada (82 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68192ae2) overlaps instruction at (ram,0x68192ae0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68192ada(int *param_1,int param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *extraout_r2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int *piVar6;
  int unaff_lr;
  char in_OV;
  int *piVar7;
  int *piVar8;
  undefined4 in_cr2;
  undefined8 uVar9;
  
  piVar7 = (int *)register0x00000054;
  do {
    piVar6 = piVar7;
    piVar6[-1] = unaff_lr;
    piVar6[-2] = unaff_r7;
    piVar6[-3] = unaff_r6;
    piVar6[-4] = param_2;
    piVar7 = piVar6 + -5;
    *piVar7 = (int)param_1;
    piVar8 = param_1 + 3;
    unaff_r7 = param_1[4];
    coprocessor_storelong(4,in_cr2,param_1[1] + 0x58);
    iVar3 = param_1[2] >> 0x18;
    param_1 = (int *)*param_1;
  } while (iVar3 != 0 && iVar3 < 0 == (bool)in_OV);
  iVar1 = *piVar7;
  iVar2 = piVar6[-4];
  iVar5 = piVar6[-3];
  if (iVar3 == 0 || iVar3 < 0 != (bool)in_OV) {
    iVar4 = *piVar8 * 0x800000;
    *(short *)(param_2 + -0x20 + iVar4) = param_4;
    iVar3 = func_0x6868c654(iVar1,_DAT_68192bc8);
    uVar9 = func_0x68a99c14(iVar3,iVar4 - iVar3);
    *extraout_r2 = uVar9;
    *(int *)(extraout_r2 + 1) = iVar5;
    *(int *)((int)extraout_r2 + 0xc) = iVar2 << 0x18;
    func_0x6729adc8(0x18,(int)((ulonglong)uVar9 >> 0x20),extraout_r2 + 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(param_2 + *piVar8) = param_4 + -0x25;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

