// FUN_6818c218 @ 0x6818c218 (86 bytes)

void FUN_6818c218(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint extraout_r1;
  undefined4 uVar3;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_r12;
  int unaff_lr;
  undefined4 unaff_pc;
  char in_NG;
  undefined4 in_cr6;
  undefined4 in_cr7;
  
  iVar2 = *param_2;
  puVar4 = (undefined4 *)param_2[1];
  uVar3 = *puVar4;
  iVar5 = puVar4[2];
  iVar6 = puVar4[3];
  if (in_NG == '\0') {
    software_interrupt(0xd9);
    *(int *)unaff_lr = unaff_lr;
    *(undefined4 *)(unaff_lr + 4) = in_r12;
    func_0x67e7c220(param_2 + 3,iVar2,uVar3);
                    /* WARNING: Could not recover jumptable at 0x6818c23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(extraout_r1 >> 8,extraout_r3,extraout_r2 + 0x2c);
    return;
  }
  *(int *)(unaff_r7 + 100) = iVar2;
  *(char *)(unaff_lr + 1) = (char)iVar5;
  *(char *)(iVar5 + 0x15) = (char)*(undefined4 *)(unaff_lr + 0x44);
  *(byte *)(iVar6 + 0x15) = *(byte *)(iVar6 + 9);
  iVar5 = *(int *)(*(byte *)(iVar6 + 0x19) + 0x54);
  *(uint *)(*(byte *)(iVar6 + 0x11) + 0x44) = (uint)*(byte *)(iVar6 + 9);
  *(int *)(iVar5 + iVar2) = iVar6;
  coprocessor_moveto(1,0,7,unaff_pc,in_cr6,in_cr7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x6818c1f0);
  (*pcVar1)();
}

