// FUN_68190e16 @ 0x68190e16 (274 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68190e86) */
/* WARNING: Removing unreachable block (ram,0x68190e9a) */
/* WARNING: Removing unreachable block (ram,0x68190dd8) */
/* WARNING: Removing unreachable block (ram,0x68190f06) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_68190e16(undefined4 param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 unaff_r4;
  int *piVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r7;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_lr;
  int **ppiVar13;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar14;
  int *piStack_14;
  
  ppiVar13 = &piStack_14;
  piStack_14 = param_3;
  if (unaff_r7 == 0) {
    return CONCAT44(unaff_r4,param_3);
  }
  do {
    *(short *)((int)param_3 + unaff_r5) = (short)param_3;
    *(char *)((int)param_3 + param_2) = (char)param_4;
    *(char *)((int)param_3 + param_2) = (char)unaff_r4;
    *(short *)((int)param_3 + unaff_r5) = (short)unaff_r4;
    *(short *)((int)param_3 + param_2) = (short)param_3;
    piVar10 = (int *)0xafaeadac;
    while( true ) {
      unaff_r4 = _DAT_68190f70;
      uVar4 = _DAT_68190f60;
      unaff_r5 = _DAT_68190f80 * unaff_r5;
      iVar7 = param_2 + 0x34;
      coprocessor_store(5,in_cr15,param_2 - 0x3b0);
      coprocessor_function(6,0xf,7,in_cr14,in_cr1,in_cr10);
      software_interrupt(0xe2);
      if (!SBORROW4(0x26,(int)piVar10)) break;
      if (iVar7 * 0x100000 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = *param_3;
      piVar8 = (int *)param_3[1];
      piVar9 = (int *)param_3[2];
      iVar11 = param_3[3];
      iVar12 = param_3[4];
      *piVar9 = iVar7;
      piVar9[1] = (int)piVar8;
      piVar9[2] = iVar11;
      piVar9[3] = iVar12;
      software_bkpt(0xc0);
      if (piVar9 != (int *)0xfffffff0) goto LAB_68190eb2;
      *(int *)((int)ppiVar13 + -4) = iVar12;
      *(int *)((int)ppiVar13 + -8) = unaff_r5;
      *(int **)((int)ppiVar13 + -0xc) = piVar10;
      *(int **)((int)ppiVar13 + -0x10) = piVar8;
      ppiVar13 = (int **)((int)ppiVar13 + -0x14);
      *ppiVar13 = (int *)iVar7;
      iVar7 = 0;
      while( true ) {
        uVar5 = _DAT_68190ff0;
        param_2 = _DAT_68190fe4;
        *(int *)((int)piVar8 + unaff_r5) = -iVar6;
        *(short *)((int)piVar8 + unaff_r5) = (short)piVar8;
        *(char *)((int)piVar8 + param_2) = (char)(iVar7 + 0x2f);
        *(char *)((int)piVar8 + param_2) = (char)uVar5;
        piVar10 = _DAT_6819100c;
        iVar3 = iRam00000036;
        iVar2 = iRam00000032;
        iVar1 = _DAT_0000002e;
        iVar12 = iRam0000002a;
        iVar11 = iRam00000026;
        *(short *)((int)piVar8 + unaff_r5) = (short)uVar5;
        *(int **)((int)piVar8 + unaff_r5) = piVar8;
        unaff_r5 = _DAT_68191000 * unaff_r5 + -0x40;
        piVar8 = (int *)0x26;
        iVar6 = param_2 << 0x10;
        coprocessor_store(5,in_cr15,param_2 - 0x3e4);
        coprocessor_function(6,0xf,7,in_cr14,in_cr2,in_cr10);
        software_interrupt(0xe3);
        if ((param_2 & 0x10000) == 0 || iVar6 == 0) break;
LAB_68190eb2:
        iVar7 = 0x1f;
      }
      if (iVar6 == 0) {
        *_DAT_6819100c = iRam00000026;
        piVar10[1] = param_2;
        piVar10[2] = iVar12;
        piVar10[3] = iVar2;
        piVar10[4] = iVar3;
        software_bkpt(0xc1);
        if (iVar1 == 0) {
          ppiVar13[-1] = (int *)unaff_lr;
          ppiVar13[-2] = (int *)iVar3;
          ppiVar13[-3] = (int *)unaff_r5;
          ppiVar13[-4] = piVar10 + 5;
          ppiVar13[-5] = (int *)iVar12;
          ppiVar13[-6] = (int *)param_2;
          ppiVar13[-7] = (int *)iVar11;
        }
                    /* WARNING: Could not recover jumptable at 0x68190f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar14 = (*UNRECOVERED_JUMPTABLE)(iVar11,iVar11 * param_2,iVar12,iVar1 + -0x38);
        return uVar14;
      }
      param_3 = piVar8;
      if (iVar6 < 0 == SBORROW4(iVar7 + 0x2f,(int)_DAT_6819100c)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    param_4 = param_3 + iVar7 * 0x40000;
    *(int *)((int)param_3 + unaff_r5) = iVar7 * 0x100000;
    param_2 = uVar4;
  } while( true );
}

