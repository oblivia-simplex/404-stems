// FUN_681867a0 @ 0x681867a0 (664 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_681867a0(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  byte bVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  short sVar11;
  int iVar12;
  int extraout_r2;
  undefined4 uVar13;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  code *extraout_r3_00;
  undefined8 *extraout_r3_01;
  undefined8 *puVar14;
  code *pcVar15;
  uint extraout_r3_02;
  uint extraout_r3_03;
  int extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 *extraout_r3_06;
  uint uVar16;
  uint unaff_r4;
  uint uVar17;
  uint uVar18;
  uint *unaff_r5;
  int iVar19;
  undefined4 *puVar20;
  uint unaff_r6;
  undefined4 *puVar21;
  uint *puVar22;
  int iVar23;
  int *piVar24;
  uint unaff_r7;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 unaff_lr;
  char in_ZR;
  bool bVar28;
  char cVar29;
  bool bVar30;
  char cVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *param_1 = param_2;
    param_1[1] = param_4;
    param_1[2] = unaff_r4;
    param_1[3] = (uint)unaff_r5;
    param_1[4] = unaff_r7;
    param_1 = param_1 + 5;
    if (in_ZR == '\0') {
      bVar1 = *(byte *)(unaff_r7 + 5);
      *(uint *)(*(int *)(unaff_r6 + 100) + 4) = unaff_r7;
      *(short *)(param_4 + bVar1) = (short)param_2;
                    /* WARNING: Could not recover jumptable at 0x68186b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar33 = (*UNRECOVERED_JUMPTABLE_00)();
      return uVar33;
    }
    *(short *)(param_2 + (int)unaff_r5) = (short)unaff_r6;
    *(uint **)(unaff_r4 + 100) = param_1;
    *(char *)((int)unaff_r5 + 9) = (char)unaff_r4;
    bVar1 = *(byte *)(*(byte *)(unaff_r6 + 0xd) + 9);
    uVar18 = (uint)bVar1;
    *(char *)(*(byte *)(unaff_r6 + 0xd) + 0x19) = (char)param_1;
    *(char *)(unaff_r6 + 0xd) = (char)unaff_r4;
    *(char *)(unaff_r6 + 0x11) = (char)param_4;
    *(byte *)(unaff_r6 + 0x19) = bVar1;
    *(char *)(unaff_r6 + 0x11) = (char)unaff_r6;
    uVar16 = *(uint *)(uVar18 + 4);
    *(uint *)(uVar16 + 0x44) = unaff_r6;
    *(uint *)(uVar16 + 0x74) = uVar18;
    iVar12 = *(int *)(uVar18 + 0x54);
    *(char *)(unaff_r6 + 5) = (char)param_1;
    iVar10 = *(int *)(unaff_r6 + 100);
    *(int *)(uVar18 + 0x54) = iVar12;
    piVar24 = *(int **)(param_4 + iVar10);
    unaff_r5 = (uint *)((int)param_4 >> 0x20);
    in_ZR = unaff_r5 == (uint *)0x0;
    unaff_lr = 0x68186771;
    func_0x68b87938(param_1,UNRECOVERED_JUMPTABLE_00 + iVar10,iVar12 + -0x40);
    *piVar24 = extraout_r1;
    piVar24[1] = extraout_r2;
    piVar24[2] = extraout_r3;
    piVar24[3] = unaff_r6;
    piVar24[4] = (int)piVar24;
    iVar10 = *(int *)((int)register0x00000054 + -8);
    puVar32 = (undefined8 *)((int)register0x00000054 + -4);
    if (iVar10 == 0) break;
    *(int *)((int)register0x00000054 + 0x250) = extraout_r1;
    unaff_r6 = (uint)*(ushort *)(extraout_r1 + 0x2c);
    *(int *)((int)register0x00000054 + 0x234) = extraout_r1;
    *(int *)((int)register0x00000054 + 0x24c) = iVar10;
    uVar13 = *(undefined4 *)((int)register0x00000054 + 0x260);
    *(uint *)((int)register0x00000054 + 0x260) = unaff_r6;
    *(int *)((int)register0x00000054 + 0x248) = (int)register0x00000054 + 0x2b4;
    uVar2 = *(ushort *)(*(ushort *)(extraout_r1 + 4) + 0x14);
    param_2 = (uint)uVar2;
    *(short *)((int)register0x00000054 + 0x2d8) = (short)iVar10;
    *(short *)((int)register0x00000054 + 0x2c0) = (short)uVar13;
    *(ushort *)((int)register0x00000054 + 0x2d8) = uVar2;
    unaff_r7 = (uint)*(ushort *)((int)register0x00000054 + 0x2e0);
    param_1 = *(uint **)((int)register0x00000054 + 0x244);
    param_4 = 0x68186a18;
    unaff_r4 = (int)register0x00000054 + 0x29c;
    register0x00000054 = (BADSPACEBASE *)puVar32;
  }
  iVar10 = extraout_r3 + -0x41;
  cVar31 = SBORROW4(extraout_r2,0x33);
  puVar21 = (undefined4 *)(iVar10 >> 0x20);
  cVar29 = (int)puVar21 < 0;
  uVar33 = func_0x68b879b8(*(uint *)((int)register0x00000054 + -0x10));
  uVar9 = (uint)uVar33;
  *puVar21 = (int)((ulonglong)uVar33 >> 0x20);
  puVar21[1] = extraout_r2_00;
  puVar21[2] = extraout_r3_00;
  puVar21[3] = puVar21;
  puVar21[4] = 0;
  uVar18 = 0;
  pcVar15 = extraout_r3_00;
  if (uVar9 == 0) {
    uVar6 = (ushort)(iVar10 >> 0x1f);
    uVar25 = (uint)uVar6;
    uVar2 = *(ushort *)(*(int *)((int)register0x00000054 + 0x27c) + 0x3c);
    *(int **)((int)register0x00000054 + 0x244) = &iRam68186aa8;
    *(uint **)((int)register0x00000054 + 600) = unaff_r5;
    uVar16 = (uint)*(ushort *)(*(ushort *)(extraout_r2_00 + 0x34) + 4);
    uVar3 = *(ushort *)(*(ushort *)(extraout_r2_00 + 0x34) + 0x14);
    *(ushort *)(uVar16 + 0x24) = uVar6;
    *(short *)(uVar16 + 0xc) = (short)extraout_r2_00;
    *(ushort *)(uVar16 + 0x24) = uVar3;
    iVar27 = iRam68186ab4;
    iVar23 = _uRam68186ab0;
    uVar13 = uRam68186aac;
    iVar12 = iRam68186aa8;
    uVar9 = (uint)*(ushort *)(uVar3 + 0x2c);
    uVar16 = *(uint *)((int)register0x00000054 + 0x248);
    puVar14 = (undefined8 *)((int)register0x00000054 + 0x298);
    uVar18 = extraout_r2_00;
    if (uVar25 == 0) goto LAB_6818688e;
    if (cVar29 != cVar31) {
      puVar21 = (undefined4 *)(uint)*(byte *)(iRam68186ab4 + 0x19);
      iVar19 = *(int *)(_uRam68186ab0 + 0x74);
      *(uint *)(iVar19 + 0x14) = uVar9;
      *(char *)((int)puVar14 + iVar12) = (char)uVar13;
      iVar10 = func_0x68f897b6(uVar9,0);
      *puVar21 = extraout_r2_03;
      puVar21[1] = extraout_r3_03;
      puVar21[2] = iVar23 + -0x44;
      puVar21[3] = iVar27;
      puVar21 = puVar21 + 4;
      uVar16 = extraout_r3_03;
      if (iVar23 + -0x44 != 0) {
LAB_68186a24:
        uVar13 = *puVar21;
        iVar10 = puVar21[1];
        iVar12 = puVar21[2];
        uVar26 = puVar21[3];
        *(char *)(iVar19 + 1) = (char)iVar19;
        *(undefined4 *)(*(int *)(iVar12 + 100) + 4) = uVar26;
        *(short *)(uVar16 + iVar10) = (short)iVar10;
                    /* WARNING: Could not recover jumptable at 0x68186be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar33 = (*UNRECOVERED_JUMPTABLE_00)(uVar13);
        return uVar33;
      }
      *(undefined4 *)((int)register0x00000054 + 0x260) = extraout_r2_03;
      sRam68186cc0 = (short)extraout_r3_03;
      *(short *)(iVar10 + 0xc) = (short)extraout_r2_03;
      *(short *)(iVar10 + 0x2c) = (short)extraout_r2_03;
      sVar11 = sRam68186cc0;
      *(int *)((int)register0x00000054 + 0x23c) = iVar10;
      uRam68186cc8 = 0x6c94;
      uVar5 = SUB42(puVar21,0);
      *(undefined2 *)(iVar10 + 0x1c) = uVar5;
      *(undefined2 *)(iVar10 + 0x34) = uVar5;
      sVar8 = sRam68186cc0;
      uVar2 = uRam68186cb0;
      uVar18 = (uint)uRam68186cb0;
      sRam68186cd0 = sVar11;
      *(undefined2 *)(uVar18 + 0x14) = uVar5;
      *(short *)(uVar18 + 0x34) = (short)extraout_r3_03;
      *(undefined4 *)((int)register0x00000054 + 0x228) = 0x68186c94;
      uVar16 = (int)register0x00000054 + 0x29c;
      if (sVar8 != 0) {
        puVar21 = *(undefined4 **)((int)register0x00000054 + 4);
        iVar19 = *(int *)((int)register0x00000054 + 8);
        goto LAB_68186a24;
      }
      uVar25 = (uint)bRam00000001;
      *(char *)(uVar25 + 0x1d) = (char)uVar2;
      uRam00000005 = SUB41(puVar21,0);
      uRam68186ca9 = 0xa8;
      uVar9 = uRam68186cfc;
      goto LAB_68186a58;
    }
    if (cVar29 == cVar31) {
      func_0x68270018();
      uVar16 = extraout_r1_00;
      uVar18 = extraout_r2_01;
      puVar14 = extraout_r3_01;
    }
    iVar12 = _DAT_68186958;
    *(char *)(uVar18 + 0x29 + _DAT_68186958) = (char)((int)uVar16 >> 0x1f);
    *(uint *)(uVar2 + 0x54) = (uint)*(ushort *)((int)puVar14 + iVar12);
    *(char *)(iVar12 + 1) = (char)puVar14;
    bVar7 = uRam68186ab0._1_1_;
    uVar17 = (uint)uRam68186ab0._1_1_;
    bVar1 = *(byte *)(uVar25 + 0x15);
    unaff_r5 = (uint *)(uint)bVar1;
    uVar16 = (uint)*(byte *)(uVar25 + 5);
    cVar29 = (char)(iVar10 >> 0x1f);
    *(char *)(uVar17 + 0x11) = cVar29;
    uVar4 = (undefined1)(uVar18 + 0x29);
    *(undefined1 *)(uVar17 + 5) = uVar4;
    *(undefined1 *)(uVar17 + 0xd) = uVar4;
    *(byte *)(uVar17 + 0x19) = bVar1;
    *(char *)(uVar17 + 0x19) = cVar29;
    *(byte *)(uVar17 + 9) = bVar1;
    uVar25 = unaff_r5[1];
    uVar9 = unaff_r5[9];
    *(byte *)((int)unaff_r5 + 9) = bVar7;
    *(byte *)(uVar17 + 0x19) = bVar1;
    *(byte *)(uVar17 + 0xd) = bVar7;
    uVar18 = unaff_r5[5];
    *(uint *)(*(byte *)(uVar16 + uVar25) + uVar25) = uVar17;
    pcVar15 = UNRECOVERED_JUMPTABLE_00;
  }
  puVar22 = (uint *)((int)pcVar15 >> 0x20);
  uVar9 = func_0x68f88838(uVar9);
  *puVar22 = uVar9;
  puVar22[1] = extraout_r2_02;
  puVar22[2] = extraout_r3_02;
  puVar22[3] = (uint)puVar22;
  puVar22[4] = uVar18;
  software_hlt(0x3f);
  if (puVar22 == (uint *)0x0) {
    uVar18 = *unaff_r5;
    sVar11 = (short)unaff_r5[1];
    uVar9 = unaff_r5[2];
    uVar25 = unaff_r5[3];
    uVar16 = extraout_r3_02;
LAB_68186a58:
    uVar17 = (uint)*(byte *)(uVar25 + 0x19);
    piVar24 = *(int **)(uVar9 + 0x74);
    piVar24[5] = uVar18;
    *(short *)(uVar16 + (int)piVar24) = sVar11;
LAB_68186a64:
    uVar33 = func_0x68f89a36(_DAT_68186ba0,(int)uVar17 >> 8);
    iVar12 = (int)((ulonglong)uVar33 >> 0x20);
    iVar10 = (int)uVar33;
    *piVar24 = iVar10;
    piVar24[1] = extraout_r2_04;
    piVar24[2] = extraout_r3_04;
    piVar24[3] = (int)(uVar9 - 0x43);
    piVar24[4] = uVar25;
    if (uVar25 == 0) {
      *(int *)(puVar32 + 0x4d) = extraout_r2_04;
      *(short *)(iVar10 + 0xc) = (short)extraout_r2_04;
      *(short *)(iVar10 + 0x2c) = (short)extraout_r2_04;
      uVar5 = uRam68186d3c;
      *(int *)(puVar32 + 0x48) = iVar10;
      uRam68186d4c = 0x6d18;
      *(short *)(iVar10 + 0x24) = (short)uVar17;
      *(short *)(iVar10 + 0x3c) = (short)piVar24 + 0x14;
      *(undefined4 *)((int)puVar32 + 0x23c) = 0x68186d18;
      *(int *)((int)puVar32 + 0x244) = iVar10;
      uVar16 = (uint)uRam68186d2c;
      *(undefined2 *)(iVar10 + 0x2c) = uVar5;
      *(uint *)(puVar32 + 0x47) = uVar16;
      if (iVar10 == 0) {
        *(int *)(puVar32 + 0x4a) = extraout_r3_04;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return CONCAT44((int)puVar32 + 0x294,iVar10);
    }
    uVar13 = *(undefined4 *)(uVar9 - 0x43);
    iVar10 = *(int *)(uVar9 - 0x3f);
    uVar25 = *(uint *)(uVar9 - 0x37);
    uVar9 = *(uint *)(uVar9 - 0x3b);
    puVar14 = puVar32;
    do {
      bVar1 = *(byte *)(uVar9 + 1);
      puVar20 = (undefined4 *)(uint)bVar1;
      *(char *)(uVar25 + 0x11) = (char)uVar13;
      piVar24 = (int *)puVar20[5];
      *(int **)(iVar10 + iVar12) = piVar24;
      bVar28 = ((int)uVar17 >> 0xf & 1U) != 0;
      bVar30 = (int)uVar17 >> 0x10 == 0;
      func_0x6768ba3e();
      puVar21 = (undefined4 *)*piVar24;
      iVar10 = piVar24[1];
      iVar23 = piVar24[2];
      iVar27 = piVar24[3];
      *puVar21 = extraout_r3_05;
      puVar21[1] = iVar23;
      puVar21[2] = iVar27;
      *(undefined4 *)((int)puVar14 + -4) = 0x68187071;
      *(int *)((int)puVar14 + -8) = iVar27;
      *(undefined4 **)((int)puVar14 + -0xc) = puVar20;
      *(int *)((int)puVar14 + -0x10) = iVar10;
      *(undefined4 *)((int)puVar14 + -0x14) = extraout_r3_05;
      puVar32 = (undefined8 *)((int)puVar14 + -0x18);
      *(undefined4 **)puVar32 = puVar21 + 3;
      iVar12 = *(int *)((int)puVar14 + 0x26c);
      *(short *)((int)puVar14 + 700) = (short)iVar27;
      uVar5 = (undefined2)iVar12;
      *(undefined2 *)((int)puVar14 + 0x2c4) = uVar5;
      *(short *)(extraout_r1_01 + 0x24) = (short)(undefined4 *)((int)puVar14 + 0x2a0);
      iVar10 = iRam6818732c;
      *(undefined2 *)((int)puVar14 + 0x2ac) = uVar5;
      *(undefined2 *)((int)puVar14 + 0x2cc) = uVar5;
      uVar2 = *(ushort *)(extraout_r1_01 + 0x2c);
      *(int *)((int)puVar14 + 0x230) = iVar23;
      uVar17 = 0x68187328;
      if (iVar12 != 0) {
        sVar11 = *(short *)((int)*(char *)(iVar12 + (uint)uVar2) + (int)puVar20);
        *(byte *)((int)puVar20 + 9) = bVar1;
        iVar12 = iRam68187394;
        uRam68187341 = 0x24;
        *(undefined1 *)((int)puVar20 + 1) = 0x30;
        uVar4 = uRam68187329;
        uRam6818734d = (undefined1)iVar10;
        uRam68187339 = 0x30;
        puVar20[0x1d] = iVar10;
        puVar21 = _DAT_68187238;
        func_0x6768bcc0(-(uint)*(byte *)(iVar10 + iVar12),iVar10 >> 0xc,uVar4,(int)sVar11);
        uVar13 = puVar21[3];
        uVar26 = puVar21[4];
        *extraout_r3_06 = *puVar21;
        extraout_r3_06[1] = extraout_r3_06;
        extraout_r3_06[2] = uVar13;
        extraout_r3_06[3] = uVar26;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *puVar20 = 0x68187330;
      puVar20[1] = 0x68187324;
      iVar10 = 0xc;
      uVar13 = puVar20[2];
      iVar12 = puVar20[3];
      iVar23 = puVar20[4];
      uVar9 = puVar20[5];
      uVar25 = puVar20[6];
      piVar24 = puVar20 + 7;
      if (bVar28 == false) {
        *(undefined2 *)(iVar12 + 0xc) = 0x7328;
        *(short *)(iVar12 + 0xc) = (short)iVar12;
        cVar29 = *(char *)(puVar20 + 10);
        *(int *)(iVar23 + 4) = iVar23;
        uVar17 = *(uint *)(cVar29 + 0x14);
        *(char *)((int)puVar20 + 0x25) = (char)uVar9;
        *(char *)(uVar9 + 0x1d) = (char)uVar9;
      }
      else if (bVar28 && !bVar30) goto LAB_68186a64;
      *(char *)(uVar9 + 0x11) = (char)uVar25;
      iVar12 = *(int *)(uVar9 + 0x74);
      *(char *)((int)puVar20 + 0x21) = (char)uVar25;
      puVar14 = puVar32;
    } while( true );
  }
  *(uint *)((int)register0x00000054 + 0x274) = uVar18;
  uVar25 = (uint)*(ushort *)(*(ushort *)(extraout_r2_02 + 0x24) + 4);
  uVar18 = (uint)*(ushort *)(uVar25 + 0x24);
  *(uint *)((int)register0x00000054 + 0x23c) = uVar16 - 0x41;
  *(uint **)((int)register0x00000054 + 0x254) = puVar22;
  *(uint *)((int)register0x00000054 + 0x250) = extraout_r3_02;
  uVar16 = (uint)*(ushort *)(*(ushort *)(uVar25 + 4) + 0x14);
LAB_6818688e:
  *(short *)(uVar16 + 0x2c) = (short)uVar9;
  *(short *)(uVar9 + 0xc) = (short)uVar18;
  *(short *)(uVar9 + 0x24) = (short)uVar16;
  return *puVar32;
}

