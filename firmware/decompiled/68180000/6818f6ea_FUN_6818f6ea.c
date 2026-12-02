// FUN_6818f6ea @ 0x6818f6ea (556 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x681904ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x681904f2) */
/* WARNING: Removing unreachable block (ram,0x681904b8) */
/* WARNING: Removing unreachable block (ram,0x681904f4) */
/* WARNING: Removing unreachable block (ram,0x6819056a) */
/* WARNING: Removing unreachable block (ram,0x681904fa) */
/* WARNING: Removing unreachable block (ram,0x681904be) */
/* WARNING: Removing unreachable block (ram,0x68190520) */
/* WARNING: Removing unreachable block (ram,0x68190cdc) */
/* WARNING: Removing unreachable block (ram,0x68190cf6) */
/* WARNING: Removing unreachable block (ram,0x68190cae) */
/* WARNING: Removing unreachable block (ram,0x68190cba) */
/* WARNING: Removing unreachable block (ram,0x68190cf8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818f6ea(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined1 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *extraout_r2;
  uint *puVar9;
  uint *extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint *extraout_r3_01;
  int unaff_r4;
  int *piVar10;
  undefined4 uVar11;
  uint unaff_r5;
  undefined1 *puVar12;
  int unaff_r7;
  uint *puVar13;
  uint uVar14;
  undefined4 unaff_lr;
  char in_NG;
  bool bVar15;
  char cVar16;
  bool bVar17;
  int iVar18;
  
code_r0x6818f6ea:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x14) = param_4;
  *(int *)((int)register0x00000054 + -0x18) = param_2;
  *(int *)((int)register0x00000054 + -0x1c) = (int)param_1;
  *(int *)((int)register0x00000054 + 0x240) = unaff_r4;
  *(uint *)((int)register0x00000054 + 0x224) = (uint)*(ushort *)(param_2 + 0xc);
  puVar6 = *(uint **)((int)register0x00000054 + -0x1c);
  puVar9 = *(uint **)((int)register0x00000054 + -0x14);
  piVar10 = *(int **)((int)register0x00000054 + -0x10);
  unaff_r5 = *(uint *)((int)register0x00000054 + -0xc);
  uVar8 = *puVar6;
  puVar12 = (undefined1 *)puVar6[1];
  puVar13 = (uint *)puVar6[2];
  puVar6 = puVar6 + 3;
  if (in_NG != '\0') goto LAB_6818f6b0;
  do {
    bVar1 = *(byte *)((int)puVar9 + (int)piVar10);
    *(short *)((int)puVar9 + *(int *)((int)puVar9 + (int)puVar6)) = (short)unaff_r5;
    unaff_r5 = _DAT_6818fb2c;
    puVar13 = (uint *)((int)puVar13 - 0x19);
    uVar8 = uVar8 + 0x1c;
    bVar15 = (uVar8 & 0x10000) != 0;
    piVar10 = (int *)(uVar8 * 0x10000);
    bVar17 = piVar10 == (int *)0x0;
    func_0x67c8d8c4(bVar1 - 0x1b,uVar8,0x1f);
    if (bVar15 && !bVar17) {
      uVar14 = (uint)(byte)puVar12[unaff_r5];
      extraout_r2_00[uVar8 * 0x4000] = (uint)puVar13;
      puVar12 = (undefined1 *)extraout_r2_00[uVar8 * 0x4000];
      puVar9 = extraout_r2_00;
    }
    else {
      puVar13 = *(uint **)(extraout_r3_00 + 0xc);
      iVar18 = extraout_r3_00 + 0x10;
      software_bkpt(0xc4);
      *(undefined4 *)((int)register0x00000054 + 0x264) =
           *(undefined4 *)((int)register0x00000054 + 0x288);
      uVar8 = extraout_r2_00[0xf];
      uVar2 = *(undefined2 *)(extraout_r1 + 0xc);
      *(short *)((int)register0x00000054 + 0x2dc) = (short)puVar13;
      *(undefined2 *)((int)register0x00000054 + 0x2cc) = uVar2;
      *(short *)((int)register0x00000054 + 700) = (short)uVar8;
      *(short *)((int)register0x00000054 + 0x2c4) = (short)extraout_r1;
      *(short *)((int)register0x00000054 + 0x2d4) = (short)iVar18;
      *(short *)((int)register0x00000054 + 0x2ec) = (short)unaff_r5;
      *(int *)((int)register0x00000054 + 0x238) = iVar18;
      puVar9 = *(uint **)((int)register0x00000054 + 0x254);
      piVar10 = (int *)0x6818fd8c;
      if (iVar18 != 0) {
        puVar9[0x1c] = (uint)puVar9;
        puVar9[0xc] = (uint)puVar9;
        *(char *)((int)puVar9 + (uint)*(ushort *)((int)puVar9 + puVar9[0x18])) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined1 **)((int)register0x00000054 + 0x29c) =
           (undefined1 *)((int)register0x00000054 + 0x2b0);
      *(uint *)((int)register0x00000054 + 0x2a0) = extraout_r1;
      *(uint **)((int)register0x00000054 + 0x2a4) = puVar9;
      *(undefined4 *)((int)register0x00000054 + 0x2a8) = 0;
      *(undefined4 *)((int)register0x00000054 + 0x2ac) = 0x6818fd8c;
      *(uint *)((int)register0x00000054 + 0x2b0) = unaff_r5;
      *(uint **)((int)register0x00000054 + 0x2b4) = puVar13;
      puVar12 = (undefined1 *)((int)register0x00000054 + 0x2b8);
      uVar14 = 0;
      uVar8 = extraout_r1;
      if (bVar15 != false) break;
    }
    puVar9[4] = (uint)piVar10;
    *puVar9 = uVar14;
    puVar9[0x10] = (uint)puVar9;
    puVar9[0x1c] = (uint)puVar9;
    puVar6 = (uint *)puVar9[0xc];
    uVar8 = *puVar9;
    puVar9[0x14] = uVar8;
    puVar9[8] = (uint)puVar9;
  } while( true );
LAB_6818fece:
  puVar9[0x10] = (uint)piVar10;
  *puVar9 = unaff_r5;
  *(char *)((int)puVar9 + (int)piVar10) = (char)puVar13;
  puVar13 = _DAT_6818ff38;
  uVar11 = 0x21;
  bVar15 = (uVar8 & 0x100) != 0;
  iVar18 = uVar8 << 0x18;
  cVar16 = iVar18 < 0;
  bVar17 = iVar18 == 0;
  func_0x67c8eec8(_DAT_6818ff44,uVar8,(int)puVar9 + -0x1d);
  if (!bVar15 || bVar17) {
    *(short *)((int)extraout_r3_01 + 0x21) = (short)extraout_r1_00;
    *(int *)(extraout_r2_01 + 0x30) = iVar18;
    uVar8 = extraout_r1_00;
    puVar12 = extraout_r2_01;
  }
  else {
    uVar8 = *extraout_r3_01;
    uVar14 = extraout_r3_01[3];
    software_bkpt(0xc5);
    *(undefined4 *)((int)register0x00000054 + 0x264) =
         *(undefined4 *)((int)register0x00000054 + 0x288);
    uVar2 = *(undefined2 *)(extraout_r2_01 + 0x3c);
    uVar3 = *(undefined2 *)(uVar8 + 0xc);
    *(short *)((int)register0x00000054 + 0x2dc) = (short)uVar14;
    *(undefined2 *)((int)register0x00000054 + 0x2c4) = uVar3;
    *(undefined2 *)((int)register0x00000054 + 700) = uVar2;
    *(short *)((int)register0x00000054 + 0x2c4) = (short)uVar8;
    *(short *)((int)register0x00000054 + 0x2d4) = (short)(extraout_r3_01 + 4);
    uVar4 = *(ushort *)((int)register0x00000054 + 0x2b4);
    puVar12 = (undefined1 *)(uint)*(ushort *)(uVar8 + 0x2c);
    *(uint **)((int)register0x00000054 + 0x23c) = extraout_r3_01 + 4;
    iVar18 = *(int *)((int)register0x00000054 + 600);
    uVar11 = 0x68190194;
    puVar13 = (uint *)((int)register0x00000054 + 0x2a0);
    software_hlt(0x34);
    *puVar13 = (uint)uVar4;
    *(uint **)((int)register0x00000054 + 0x2a4) = puVar13;
    if (cVar16 == '\0') goto LAB_681904d4;
  }
  *(uint *)(puVar12 + 0x30) = unaff_r5;
  *(undefined4 *)(puVar12 + 0x70) = uVar11;
  piVar10 = *(int **)(puVar12 + 0x20);
  uVar5 = SUB41(puVar12,0);
  *puVar12 = uVar5;
  puVar12[4] = uVar5;
  puVar12[4] = uVar5;
  *puVar12 = uVar5;
  puVar9 = *(uint **)(puVar12 + 0x60);
  goto LAB_6818fece;
LAB_681904d4:
  *(uint *)(puVar12 + 0x70) = unaff_r5;
  *(uint *)(puVar12 + 0x20) = (uint)uVar4;
  uVar8 = *(uint *)((int)register0x00000054 + iVar18 + 0x2b0);
  *(undefined1 **)(iVar18 + 0x68190194) = puVar12;
  piVar10 = (int *)0x68190176;
  puVar12 = &Reserved3;
  puVar9 = _DAT_6819054c;
  while( true ) {
    unaff_r5 = 0x1a;
    bVar15 = (uVar8 - 0x15 & 0x1000000) != 0;
    iVar7 = (uVar8 - 0x15) * 0x100;
    in_NG = iVar7 < 0;
    bVar17 = iVar7 == 0;
    unaff_lr = 0x6818f6e5;
    param_1 = (int *)func_0x67a8b4bc(iVar18 + 4 >> 0x20,iVar7,(int)puVar9 + 0x17);
    if (bVar15 && !bVar17) break;
    *(undefined1 **)(piVar10[0x15] + 0x24) = puVar12;
    uVar8 = *(uint *)((int)extraout_r2 + (int)param_1);
    puVar6 = (uint *)(int)*(char *)((int)extraout_r2 + (int)piVar10);
    puVar9 = extraout_r2;
LAB_6818f6b0:
    *(undefined1 **)(uVar8 + 0x10) = puVar12;
    *(uint *)(uVar8 + 0x30) = unaff_r5;
    *(uint *)(uVar8 + 0x40) = unaff_r5;
    *(uint *)(uVar8 + 0x40) = unaff_r5;
    *(uint *)(uVar8 + 0x40) = unaff_r5;
    *(uint *)(uVar8 + 0x30) = unaff_r5;
    *(uint *)(uVar8 + 0x10) = unaff_r5;
    puVar12 = (undefined1 *)(uint)*(byte *)(uVar8 + (int)puVar6);
    *(char *)((int)puVar9 + (int)piVar10) = (char)puVar6;
    *(uint *)((int)puVar9 + (int)puVar6) = uVar8;
    iVar18 = _DAT_6818f718;
  }
  param_2 = *piVar10;
  unaff_r4 = piVar10[1];
  iVar18 = piVar10[2];
  unaff_r7 = piVar10[3];
  *param_1 = param_2;
  param_1[1] = (int)extraout_r2;
  param_1[2] = iVar18;
  param_1[3] = unaff_r7;
  param_1 = param_1 + 4;
  param_4 = extraout_r3;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -4);
  goto code_r0x6818f6ea;
}

