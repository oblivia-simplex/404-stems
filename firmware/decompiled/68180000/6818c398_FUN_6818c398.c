// FUN_6818c398 @ 0x6818c398 (60 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818c398(int param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *puVar6;
  int iVar7;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  undefined4 in_cr15;
  
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  uVar5 = puVar6[1];
  iVar7 = puVar6[4];
  if (in_NG == '\0') {
    software_interrupt(0xd9);
    *(undefined4 *)(unaff_r4 + 0x3ac) = unaff_lr;
    *(undefined4 *)(unaff_r4 + 0x3b0) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(param_2 + 0x54) = *puVar6;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(char *)(*(int *)(unaff_r4 + 0x74) + 0x15) = (char)uVar5;
  bVar2 = *(byte *)(iVar7 + 0x19);
  *(byte *)(iVar7 + 0x19) = *(byte *)(iVar7 + 9);
  iVar4 = *(int *)(bVar2 + 0x54);
  *(uint *)(*(byte *)(iVar7 + 0x11) + 0x44) = (uint)*(byte *)(iVar7 + 9);
  *(int *)(iVar4 + iVar3) = iVar7;
  coprocessor_store(1,in_cr15,0xfffffc50);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x6818c370);
  (*pcVar1)();
}

