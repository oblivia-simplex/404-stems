// FUN_6818c298 @ 0x6818c298 (62 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818c298(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined4 in_cr15;
  
  iVar3 = *param_1;
  iVar4 = *(int *)(param_1[2] + 8);
  iVar5 = *(int *)(param_1[2] + 0xc);
  if (in_NG == '\0') {
    software_interrupt(0xd9);
    *(undefined4 *)(unaff_r7 + 0x3ac) = unaff_lr;
    *(undefined4 *)(unaff_r7 + 0x3b0) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r5 + 100) = iVar3;
  *(char *)(unaff_r7 + 1) = (char)iVar4;
  *(char *)(iVar4 + 0x15) = (char)*(undefined4 *)(unaff_r7 + 0x44);
  bVar2 = *(byte *)(iVar5 + 0x19);
  *(byte *)(iVar5 + 0x19) = *(byte *)(iVar5 + 9);
  iVar4 = *(int *)(bVar2 + 0x54);
  *(uint *)(*(byte *)(iVar5 + 0x11) + 0x44) = (uint)*(byte *)(iVar5 + 9);
  *(int *)(iVar4 + iVar3) = iVar5;
  coprocessor_store(1,in_cr15,bVar2 - 0x3dc);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x6818c270);
  (*pcVar1)();
}

