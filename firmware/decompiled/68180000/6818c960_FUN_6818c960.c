// FUN_6818c960 @ 0x6818c960 (152 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818c960(undefined4 param_1,int param_2,int *param_3,undefined1 param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int unaff_r5;
  uint uVar11;
  int unaff_r6;
  undefined4 *puVar12;
  int iVar13;
  int unaff_r7;
  int iVar14;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  char in_OV;
  undefined4 in_cr15;
  int in_stack_00000248;
  
  iVar13 = _DAT_6818ca94;
  piVar9 = param_3;
  if (in_NG != in_OV) {
    piVar9 = (int *)*param_3;
    unaff_r6 = param_3[1];
    unaff_r7 = param_3[2];
    if (in_NG == '\0') {
      bVar3 = *(byte *)(unaff_r7 + 9);
      bVar4 = *(byte *)(unaff_r7 + 0x15);
      bVar5 = *(byte *)(unaff_r7 + 0x15);
      bVar6 = *(byte *)(unaff_r7 + 0x11);
      bVar2 = *(byte *)(unaff_r7 + 5);
      *(char *)(bVar5 + 0x15) = (char)unaff_r7;
      *(byte *)(bVar5 + 1) = bVar2;
      iVar13 = *(int *)(bVar6 + 0x24);
      *(int *)(bVar4 + 0x34) = unaff_r7;
      *(undefined2 *)((int)piVar9 + (uint)bVar3) = *(undefined2 *)((uint)bVar2 + iVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (in_NG != in_OV) {
    coprocessor_storelong(9,in_cr15,unaff_r7 + 0x3cc);
    iVar10 = param_2 >> 8;
    *(undefined1 *)((int)piVar9 + param_2) = param_4;
    *(uint *)(iVar10 + 0x54) = (uint)*(byte *)(iVar13 + unaff_r5 + 0x30);
    *(char *)(unaff_r5 + 0x35) = (char)(unaff_r7 + 0x3cc);
    uVar7 = (undefined1)((uint)param_2 >> 8);
    *(undefined1 *)(unaff_r6 + 0x19) = uVar7;
    bVar3 = *(byte *)(unaff_r7 + 0x3d5);
    bVar4 = *(byte *)(unaff_r7 + 0x3e1);
    uVar11 = (uint)*(byte *)(unaff_r7 + 0x3dd);
    bVar5 = *(byte *)(unaff_r7 + 0x3d5);
    *(byte *)(unaff_r7 + 0x3e5) = bVar3;
    *(undefined1 *)(bVar4 + 5) = uVar7;
    iVar14 = *(int *)(uVar11 + 0x44);
    *(uint *)(uVar11 + 0x54) = (uint)bVar3;
    bVar6 = *(byte *)(iVar10 + uVar11);
    *(byte *)((uint)bVar5 + (uint)bVar6) = bVar6;
    coprocessor_store(0,in_cr15,(_DAT_6818cae4 >> 0x10) - 0x3dc);
    *(ushort *)((_DAT_6818cae4 >> 0x10) + 0x3c) = (ushort)(bVar4 ^ bVar3);
    puVar12 = *(undefined4 **)(*(ushort *)(bVar6 + 0x1c) + 0xc);
    uVar8 = puVar12[1];
    iVar13 = puVar12[4];
    if (iVar14 << 0x1b < 0) {
      *(undefined4 *)(in_stack_00000248 + 0x54) = *puVar12;
      iVar14 = *(int *)(iVar10 + 0x44);
      *(char *)(*(int *)(iVar10 + 0x74) + 0x15) = (char)uVar8;
      bVar3 = *(byte *)(iVar13 + 0x19);
      *(byte *)(iVar13 + 0x19) = *(byte *)(iVar13 + 9);
      iVar10 = *(int *)(bVar3 + 0x54);
      *(uint *)(*(byte *)(iVar13 + 0x11) + 0x44) = (uint)*(byte *)(iVar13 + 9);
      *(int *)(iVar10 + iVar14) = iVar13;
      coprocessor_store(1,in_cr15,0xfffffc50);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xe8,0x6818c370);
      (*pcVar1)();
    }
    software_interrupt(0xd9);
    *(undefined4 *)(iVar10 + 0x3ac) = unaff_lr;
    *(undefined4 *)(iVar10 + 0x3b0) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)((int)piVar9 + param_2) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

