// FUN_6818d446 @ 0x6818d446 (100 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818d446(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  int unaff_lr;
  char cVar10;
  char in_NG;
  undefined8 uVar11;
  
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = param_4;
    *(int *)((int)register0x00000054 + -0x18) = param_1;
    *(int *)((int)register0x00000054 + 0x24c) = unaff_r6;
    *(int *)((int)register0x00000054 + 0x238) = param_2;
    uVar3 = *(ushort *)(param_2 + 0x2c);
    uVar6 = (uint)*(ushort *)(*(ushort *)(param_2 + 4) + 0x14);
    uVar4 = *(undefined2 *)(uVar6 + 0x2c);
    *(uint *)((int)register0x00000054 + 0x224) = uVar6;
    *(int *)((int)register0x00000054 + 0x238) = unaff_r6;
    piVar5 = (int *)((int)register0x00000054 + 0x288);
    *(int *)((int)register0x00000054 + -0x1c) = unaff_lr;
    *(uint *)((int)register0x00000054 + -0x20) = (uint)uVar3;
    *(int *)((int)register0x00000054 + -0x24) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    *(int **)register0x00000054 = piVar5;
    software_bkpt(0xb9);
    uVar7 = *(undefined4 *)(uVar6 + 4);
    iVar9 = *(int *)(uVar6 + 0xc);
    if (in_NG == '\0') {
      software_interrupt(0xd9);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)(*(int *)(uVar6 + 8) + 0x19) = (char)uVar4;
    bVar1 = *(byte *)(iVar9 + 0x19);
    uVar8 = (uint)*(byte *)(iVar9 + 0x15);
    bVar2 = *(byte *)(iVar9 + 9);
    *(char *)(iVar9 + 0x1d) = (char)uVar7;
    *(byte *)(bVar1 + 0xd) = *(byte *)(iVar9 + 0x15);
    uVar6 = *(uint *)(bVar1 + 0x54);
    *(int *)(uVar8 + 0x74) = param_3;
    unaff_r4 = iVar9 + -7;
    unaff_r5 = iVar9 - *(char *)((int)*(short *)(bVar2 + uVar8) + uVar8);
    cVar10 = '\0';
    unaff_lr = 0x6818d43f;
    uVar11 = func_0x6818ac1c(uVar6 >> 0x18,uVar6 >> 0x1c);
    piVar5 = (int *)((ulonglong)uVar11 >> 0x20);
    param_1 = (int)uVar11;
    software_interrupt(0xe5);
    if (cVar10 != '\0') break;
    param_2 = *piVar5;
    param_3 = piVar5[1];
    param_4 = piVar5[2];
    unaff_r6 = piVar5[3];
    unaff_r7 = piVar5[4];
    software_bkpt(0xc3);
    in_NG = '\0';
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

