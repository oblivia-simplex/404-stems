// FUN_68175782 @ 0x68175782 (542 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68175d76) */
/* WARNING: Removing unreachable block (ram,0x68175eb2) */
/* WARNING: Removing unreachable block (ram,0x68175f86) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68175782(undefined4 *param_1)

{
  code *pcVar1;
  undefined1 *extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  undefined1 *puVar4;
  int unaff_lr;
  undefined1 unaff_pc;
  char in_ZR;
  char in_CY;
  char in_OV;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 in_d0;
  undefined8 in_d2;
  undefined8 in_d5;
  undefined8 uVar8;
  
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r7;
  coprocessor_loadlong(0xd,in_cr14,unaff_lr + 0x3a4);
  iVar3 = param_1[3];
  if (in_CY != '\0') {
    func_0x6855cd60(param_1 + 4,*param_1);
    iVar2 = 0x68176020;
    puVar4 = (undefined1 *)coprocessor_movefromRt(10,7,7,in_cr10,in_cr8);
    func_0x6766a570();
    if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (in_ZR != '\0') {
      func_0x6856e3b4();
      *extraout_r1 = unaff_pc;
      func_0x68a63c90(0,0,_MasterStackPointer,_Reset);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar7 = '\0';
    cVar6 = '\0';
    if ((bool)in_CY) {
      while( true ) {
        uVar8 = func_0x68d694f0();
        if (cVar7 != '\0') break;
        if (cVar6 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        cVar7 = SBORROW4(iVar3,6);
        cVar5 = iVar3 + -6 < 0;
        cVar6 = iVar3 == 6;
        if ((bool)cVar7) {
          if (5 < iVar3) goto LAB_68175e82;
          goto code_r0x68175e92;
        }
        iVar3 = unaff_r5[3];
        func_0x67f5eee0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*unaff_r5,unaff_r5[1]);
        software_interrupt(1);
        unaff_r5 = (undefined4 *)0x68175f9c;
        puVar4 = (undefined1 *)coprocessor_movefromRt(10,7,7,in_cr10,in_cr8);
      }
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(3,in_cr0,&stack0x000003d0);
  VectorComplexMultiplyAccumulateByElement(in_d0,in_d2,in_d5,0x5a,2);
LAB_68175e34:
  coprocessor_load(8,in_cr0,0xfffffff0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x68175e92:
  func_0x68c68470();
  if (cVar5 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (cVar6 == '\0') {
    func_0x68470c9e();
    func_0x6856e2b4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar7 = iVar3 + 2 < 0;
  cVar6 = iVar3 == -2;
  cVar5 = false;
  if ((bool)cVar7) {
    coprocessor_loadlong(10,in_cr13,unaff_r8 + 0x3d8);
    uVar8 = func_0x68c673f0();
    if (cVar7 == '\0') {
      if (cVar6 == '\0') {
        *(undefined4 *)(puVar4 + -4) = extraout_r3;
        *(int *)(puVar4 + -8) = extraout_r2;
        *(undefined8 *)(puVar4 + -0x10) = uVar8;
        func_0x67a6f650(extraout_r2 >> 0xc);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xa9,0x68174c7e);
        (*pcVar1)();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_68175e34;
  }
LAB_68175e82:
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar2 = iVar2 + 0x10;
  if ((bool)cVar5 == false) goto LAB_68175e34;
  func_0x67e5ee60();
  software_interrupt(0);
  unaff_r9 = unaff_r9 + 0x3dc;
  coprocessor_loadlong(10,in_cr13,unaff_r9);
  goto code_r0x68175e92;
}

