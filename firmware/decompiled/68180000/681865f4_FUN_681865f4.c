// FUN_681865f4 @ 0x681865f4 (480 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681865f4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined2 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar10;
  int *extraout_r3_01;
  int *extraout_r3_02;
  int extraout_r3_03;
  undefined4 unaff_r4;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint unaff_r5;
  int *piVar14;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar18;
  undefined4 unaff_lr;
  char in_NG;
  char cVar19;
  bool bVar20;
  char cVar21;
  char cVar22;
  undefined4 in_cr15;
  undefined8 uVar23;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = param_4;
    piVar18 = (int *)((int)register0x00000054 + -0x18);
    *piVar18 = (int)param_1;
    *(undefined4 *)((int)register0x00000054 + 0x254) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + 0x238) = param_4;
    *(int *)((int)register0x00000054 + 0x238) = unaff_r6;
    iVar10 = *(int *)((int)register0x00000054 + 0x248);
    piVar14 = *(int **)((int)register0x00000054 + 0x25c);
    uVar9 = *(undefined4 *)((int)register0x00000054 + 600);
    *(int *)((int)register0x00000054 + 0x244) = iVar10;
    uVar2 = *(ushort *)(param_2 + 4);
    uVar7 = (uint)uVar2;
    uVar4 = (uint)*(ushort *)(uVar7 + 4);
    *(ushort *)(uVar7 + 0x34) = *(ushort *)(uVar7 + 4);
    *(short *)(uVar4 + 0x1c) = (short)piVar14;
    *(short *)(uVar4 + 0xc) = (short)uVar9;
    *(ushort *)(uVar4 + 0x1c) = uVar2;
    *(uint *)((int)register0x00000054 + 0x22c) = (uint)*(ushort *)(uVar4 + 0x24);
    uVar11 = 0x68186898;
    software_hlt(0x35);
    *(int *)unaff_r6 = unaff_r6;
    *(undefined4 **)(unaff_r6 + 4) = (undefined4 *)((int)register0x00000054 + 0x290);
    if (in_NG == '\0') break;
    unaff_r5 = (uint)*(byte *)((int)register0x00000054 + 0x2a1);
    bVar1 = *(byte *)((int)register0x00000054 + 0x295);
    uRam681868cc = (uint)bVar1;
    uVar3 = SUB41((undefined4 *)((int)register0x00000054 + 0x290),0);
    *(undefined1 *)(unaff_r6 + 0x1d) = uVar3;
    *(undefined1 *)(unaff_r6 + 0x1d) = uVar3;
    *(undefined1 *)(unaff_r6 + 0x1d) = uVar3;
    *(char *)(unaff_r6 + 0xd) = (char)unaff_r6;
    iVar8 = *(int *)(unaff_r6 + 0x44);
    *(uint *)(unaff_r5 + 0x54) = uVar7;
    iRam681868ac = iVar10;
    *(byte *)(*(int *)(unaff_r5 + 4) + uVar7) = bVar1;
    in_NG = '\0';
    unaff_lr = 0x681865f1;
    uVar23 = func_0x68c87bba(iVar8 + -0x3e);
    param_2 = (int)((ulonglong)uVar23 >> 0x20);
    param_1 = (undefined4 *)uVar23;
    unaff_r4 = *param_1;
    unaff_r6 = param_1[1];
    unaff_r7 = param_1[2];
    param_1 = param_1 + 3;
    software_bkpt(0xc2);
    param_4 = extraout_r3_00;
    register0x00000054 = (BADSPACEBASE *)piVar18;
  }
  while( true ) {
    *(uint *)(iVar10 + (int)piVar14) = uVar4;
    cVar21 = SBORROW4((int)piVar14,0x35);
    bVar20 = (int)uVar11 >> 0xc == 0;
    cVar19 = '\0';
    uVar4 = func_0x6758a3bc(uVar4,(int)uVar11 >> 0xc,uVar9,iVar10 + -0x40);
    iVar10 = *extraout_r3_01;
    uVar7 = extraout_r3_01[1];
    puVar15 = (undefined4 *)extraout_r3_01[3];
    if ((!bVar20 && cVar19 == cVar21) && (iVar10 == 0)) goto LAB_68186e66;
    if (bVar20 || cVar19 != cVar21) {
      *(int *)((int)register0x00000054 + 0x260) = extraout_r3_01[2];
    }
    else {
      piVar14 = (int *)0x681870a8;
      puVar15 = (undefined4 *)(uint)*(ushort *)(iVar10 + 4);
    }
    *(short *)(uVar4 + 0xc) = (short)extraout_r3_01 + 0x10;
    *(short *)(uVar4 + 0x24) = (short)iVar10;
    uVar2 = *(ushort *)(iVar10 + 0x24);
    *(short *)(uVar2 + 0x24) = (short)piVar14;
    *(short *)(uVar2 + 0x34) = (short)uVar7;
    *(int **)((int)register0x00000054 + 0x22c) = piVar14;
    uVar4 = 0x68187094;
    piVar14 = *(int **)((int)register0x00000054 + 0x268);
    iVar10 = *(int *)((int)register0x00000054 + 0x254);
    iVar8 = 0x68187088;
    piVar5 = (int *)((int)register0x00000054 + 0x284);
    software_hlt(0x35);
    if (cVar19 != cVar21) break;
    if (cVar19 == cVar21) goto code_r0x68186e26;
    *(char *)((int)register0x00000054 + 0x29d) = (char)piVar14;
    *(char *)((int)register0x00000054 + 0x28d) = (char)uVar7;
    *(char *)((int)piVar14 + 1) = (char)piVar14;
    uVar11 = (uint)*(byte *)(piVar14[0x15] + 0x15);
    *(char *)(piVar14[0x15] + 0x1d) = (char)iVar10;
    uVar9 = *(undefined4 *)((int)register0x00000054 + 0x2c8);
  }
  *extraout_r2 = 0x68187094;
  extraout_r2[1] = piVar5;
  extraout_r2[2] = puVar15;
  *puVar15 = extraout_r2 + 3;
  puVar15[1] = piVar5;
  puVar15[2] = puVar15;
  iVar8 = *piVar5;
  iVar10 = *(int *)((int)register0x00000054 + 0x288);
code_r0x68186e26:
  iVar16 = _DAT_68186f54;
  coprocessor_storelong(0xc,in_cr15,iVar10 + 0x3d4);
  iVar10 = iVar8 + -0x36;
  uVar2 = *(ushort *)(_DAT_68186f54 + iVar10);
  uVar4 = (uint)*(ushort *)(_DAT_68186f54 + iVar10);
  *(int *)(_DAT_68186f54 + 0x14) = 0x1f >> (iVar8 >> 0x1c & 0xffU);
  iVar8 = *(int *)(uVar2 + 0x24);
  uRam01870904 = (undefined1)iVar8;
  uRam0187090c = uRam01870904;
  *(undefined1 *)(iVar8 + 0x19) = 3;
  *(undefined1 *)(iVar8 + 9) = 3;
  uVar7 = (uint)*(byte *)(iRam01870957 + 0x15);
  *(char *)(iRam01870957 + 0x1d) = (char)iVar16;
  piVar14 = (int *)(int)*(short *)(uVar7 + iVar10);
  *(uint *)(iVar16 + (int)piVar14) = uVar4;
LAB_68186e66:
  piVar5 = (int *)func_0x6758b63c(uVar4,(int)uVar7 >> 0xc);
  iVar10 = *extraout_r3_02;
  piVar12 = (int *)extraout_r3_02[1];
  iVar8 = extraout_r3_02[2];
  iVar16 = extraout_r3_02[3];
  *piVar5 = iVar10;
  piVar5[1] = extraout_r2_00;
  piVar5[2] = iVar8;
  piVar5[3] = iVar16;
  piVar5 = piVar5 + 4;
  if (extraout_r2_00 != 0) {
    *(int *)((int)register0x00000054 + 0x260) = iVar16;
    uVar2 = *(ushort *)(extraout_r2_00 + 0xc);
    *(short *)(uVar2 + 0xc) = (short)piVar12;
    *(short *)(uVar2 + 0x24) = (short)iVar10;
    uVar2 = *(ushort *)(iVar10 + 0x1c);
    *(short *)(iVar10 + 0x3c) = (short)extraout_r3_02 + 0x10;
    *(undefined2 *)(uVar2 + 0x1c) = *(undefined2 *)(iVar10 + 0x2c);
    *(short *)(uVar2 + 0x34) = (short)piVar12;
    *(int *)((int)register0x00000054 + 0x22c) = iVar8;
    return;
  }
  while( true ) {
    cVar22 = SBORROW4((int)piVar12,0x35);
    cVar19 = ((int)piVar12 >> 0xb & 1U) != 0;
    cVar21 = (int)piVar12 >> 0xc < 0;
    func_0x6758b6bc(piVar5);
    piVar5 = (int *)*piVar12;
    iVar10 = piVar12[1];
    puVar13 = (uint *)piVar12[2];
    iVar8 = piVar12[3];
    iVar16 = piVar12[4];
    *piVar5 = iVar10;
    piVar5[1] = extraout_r2_01;
    piVar5[2] = iVar8;
    piVar5[3] = iVar16;
    if (extraout_r2_01 == 0) {
      func_0x6758b93e(piVar5 + 4,(int)puVar13 >> 0x10,0xffffffc1);
      iVar10 = *piVar14;
      piVar5 = (int *)piVar14[1];
      iVar8 = piVar14[2];
      iVar16 = piVar14[3];
      iVar17 = piVar14[4];
      *piVar5 = iVar10;
      piVar5[1] = (int)piVar5;
      piVar5[2] = extraout_r2_02;
      piVar5[3] = iVar16;
      piVar5[4] = iVar17;
      piVar18[-1] = iVar17;
      piVar18[-2] = (int)(piVar14 + 5);
      piVar18[-3] = iVar8;
      piVar18[-4] = extraout_r3_03;
      piVar18[-5] = (int)piVar5;
      piVar18[-6] = iVar10;
      iVar10 = piVar18[0x99];
      uVar2 = *(ushort *)(extraout_r2_02 + 0x14);
      *(short *)(iVar10 + 0xc) = (short)iVar8;
      *(ushort *)(iVar10 + 0x1c) = uVar2;
      *(ushort *)(uVar2 + 0x2c) = uVar2;
      *(short *)(iVar10 + 0x14) = (short)extraout_r3_03;
      *(short *)(iVar10 + 0x2c) = (short)extraout_r3_03;
      piVar18[0x8b] = 0x6818722c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar18[0x9f] = iVar16;
    puVar6 = (uint *)(uint)*(ushort *)(extraout_r2_01 + 0xc);
    *(short *)(puVar6 + 3) = (short)puVar13;
    *(short *)(puVar6 + 9) = (short)iVar10;
    uVar7 = (uint)*(ushort *)(iVar10 + 0x24);
    *(short *)(iVar10 + 0x34) = (short)extraout_r2_01;
    *(short *)(puVar6 + 7) = (short)puVar13;
    *(undefined2 *)(puVar6 + 0xd) = extraout_r3;
    piVar18[0x91] = 0x681871ac;
    uVar4 = 0x6818719c;
    uVar11 = piVar18[0x9f];
    piVar18[-1] = uVar11;
    piVar18[-2] = uVar7;
    piVar18[-3] = 0x6818719c;
    piVar18 = piVar18 + -4;
    *piVar18 = extraout_r2_01;
    if (cVar21 == cVar22) {
      uVar11 = *puVar13;
      uVar4 = puVar13[1];
    }
    else {
      *puVar13 = (uint)puVar6;
      puVar13[1] = 0x681871a0;
      puVar13[2] = 0x6818719c;
      puVar13[3] = uVar11;
      uVar11 = *puVar6;
      puVar6 = puVar6 + 4;
    }
    if (cVar19 != '\0') break;
    iVar10 = *(int *)(uVar4 + uVar11);
    cVar19 = *(char *)(iVar10 + uVar11);
    iVar8 = (int)cVar19;
    iVar16 = *(int *)(iVar10 + uVar7);
    *(uint *)(uVar4 + 0x14) = uVar7;
    uVar7 = puVar13[0xd];
    *(char *)(uVar7 + 9) = cVar19;
    *(char *)(iVar8 + 0x19) = (char)uVar7;
    *(char *)(iVar8 + 0xd) = (char)uVar7;
    piVar5 = *(int **)(iVar8 + 100);
    *(char *)(uVar7 + 5) = cVar19;
    piVar12 = (int *)(uint)*(byte *)(iVar16 + 0x15);
    *(char *)(iVar16 + 0x19) = (char)uVar4;
    piVar14 = (int *)(int)*(short *)((int)piVar12 + *(int *)(iVar8 + 0x34));
    *(int *)(iVar10 + (int)piVar14) = iVar16;
  }
  software_interrupt(0xd8);
  uVar23 = func_0x6826ed1a(puVar6);
                    /* WARNING: Could not recover jumptable at 0x68186f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((int)uVar23 + -0x37,(int)((ulonglong)uVar23 >> 0x20) + -0x39,(int)uVar23 << 0xc,0x1c);
  return;
}

