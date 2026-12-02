// FUN_6820fe56 @ 0x6820fe56 (106 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6820fd88) */

void FUN_6820fe56(undefined4 param_1,uint param_2,int *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int *piVar9;
  undefined4 unaff_r7;
  int unaff_pc;
  char in_ZR;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  uVar2 = (uint)*(ushort *)(param_2 + unaff_r4);
  iVar6 = *param_3;
  if (in_ZR != '\0') {
    uVar2 = param_2 >> 0x18;
    *(int *)iVar6 = iVar6;
    *(undefined4 **)(iVar6 + 4) = unaff_r5;
    *(undefined4 *)(iVar6 + 8) = unaff_r6;
    *(undefined4 *)(iVar6 + 0xc) = unaff_r7;
  }
  piVar9 = *(int **)(uVar2 + 8);
  uVar3 = *unaff_r5;
  puVar4 = (undefined4 *)unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  uVar7 = unaff_r5[3];
  if ((int)param_2 >> 4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((int)param_2 >> 3 & 1U) != 0) {
    uRam00000017 = 7;
    coprocessor_function2(9,0,0,in_cr13,in_cr7,in_cr10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x23,0x6820fdaa);
    uRam00000007 = uVar3;
    puRam0000000b = puVar4;
    puRam0000000f = puVar5;
    uRam00000013 = uVar7;
    uRam0000001b = unaff_r5[5];
    (*pcVar1)();
  }
  *puVar4 = uVar3;
  if (in_OV == '\0') {
    iVar6 = *piVar9;
    iVar8 = piVar9[3];
    *(short *)(iVar6 + 0x1e) = (short)iVar8;
    uVar2 = iVar6 - 0xd5;
    coprocessor_storelong(3,in_cr0,unaff_pc + -0x220);
    *(undefined1 *)(iVar8 + 0x3f2c0000) = 0;
    if ((uVar2 & 0x3ffff) != 0) {
                    /* WARNING: Could not recover jumptable at 0x6820fad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)(piVar9 + 5) * 0x2000))(uVar2,0x6820fcb0,uVar2 * 0x20000,0xfcb00000);
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar5 = uVar7;
  if ((int)param_2 >> 4 < 0 == (bool)in_OV) {
    *(undefined2 *)((int)puVar4 * 0x1000) = (short)(undefined2 *)((int)puVar4 * 0x1000);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x67b180d8(uVar3,puVar4,puVar5 + 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

