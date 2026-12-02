// FUN_68187bf8 @ 0x68187bf8 (728 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_68187bf8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int extraout_r1;
  int iVar10;
  int *extraout_r1_00;
  int *piVar11;
  undefined *puVar12;
  int extraout_r2;
  int extraout_r2_00;
  undefined *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  code *pcVar13;
  int extraout_r3;
  int iVar14;
  int extraout_r3_00;
  uint uVar15;
  undefined4 extraout_r3_01;
  undefined8 *extraout_r3_02;
  undefined8 *puVar16;
  undefined8 *extraout_r3_03;
  undefined8 *puVar17;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int unaff_r4;
  undefined2 unaff_r5;
  int *piVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  int iVar22;
  undefined8 *unaff_r6;
  int iVar23;
  int iVar24;
  int unaff_r8;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined **ppuVar25;
  undefined4 unaff_pc;
  char cVar26;
  bool bVar27;
  char in_OV;
  bool bVar28;
  char cVar29;
  undefined **ppuVar30;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  undefined8 uVar31;
  undefined *puStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  uint uStack_20;
  int iStack_18;
  int iStack_14;
  
  ppuVar30 = (undefined **)&iStack_18;
  iStack_18 = param_2;
  iStack_14 = param_3;
  if (param_4 == 0) {
    uVar15 = coprocessor_movefromRt(2,7,7,in_cr15,in_cr15);
    iVar24 = (uVar15 >> 0x18) + 0x2f;
    uVar6 = *(ushort *)(param_3 + param_2);
    *(int *)(uVar6 + 0x44) = iVar24;
    iVar10 = *(int *)(param_3 + 0x54);
    *(char *)((int)unaff_r6 + 0xd) = (char)iVar10;
    *(char *)((int)unaff_r6 + 9) = (char)uVar6;
    *(char *)((int)unaff_r6 + 5) = (char)iVar10;
    while( true ) {
      *(char *)((int)unaff_r6 + 0x15) = (char)param_3;
      bVar2 = *(byte *)(iVar24 + 5);
      iVar22 = *(int *)((int)unaff_r6 + 0x54);
      *(uint *)(bVar2 + 0x34) = (uint)*(byte *)(iVar24 + 0xd);
      bVar5 = *(byte *)(unaff_r4 + iVar10);
      *(char *)(iVar22 + (uint)bVar2) = (char)iVar10;
      puVar19 = _DAT_68187d98;
      in_OV = SCARRY4((uint)bVar5,0x35);
      cVar26 = _DAT_68187d94 - 0x40U >> 0x18 == 0;
      uVar31 = func_0x68a8883c(bVar5 + 0x35);
      param_1 = (undefined4 *)uVar31;
      if (cVar26 == '\0') break;
      *puVar19 = uVar31;
      *(undefined8 **)(puVar19 + 1) = extraout_r3_02;
      *(undefined8 **)((int)puVar19 + 0xc) = unaff_r6;
      *(undefined4 *)(puVar19 + 2) = 0xf2eae3dc;
      puVar16 = extraout_r3_02;
      puVar19 = (undefined8 *)((int)puVar19 + 0x14);
      iVar10 = -0xd151c24;
      if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      while( true ) {
        cVar26 = (uint)puVar16 >> 0x18 == 0;
        uVar31 = func_0x68b878bc(param_1);
        puVar16 = (undefined8 *)((ulonglong)uVar31 >> 0x20);
        puVar20 = (undefined4 *)uVar31;
        if (cVar26 == '\0') break;
        *puVar19 = uVar31;
        *(undefined8 **)(puVar19 + 1) = extraout_r3_03;
        *(undefined8 **)((int)puVar19 + 0xc) = unaff_r6;
        *(int *)(puVar19 + 2) = iVar10;
        puVar17 = extraout_r3_03;
        if (puVar20 == (undefined4 *)0x0) {
          *(undefined4 *)((int)ppuVar30 + -4) = 0x68187cf1;
          *(int *)((int)ppuVar30 + -8) = iVar10;
          *(int *)((int)ppuVar30 + -0xc) = (int)puVar19 + 0x14;
          *(undefined4 *)((int)ppuVar30 + -0x10) = 0x2b;
          *(undefined8 **)((int)ppuVar30 + -0x14) = extraout_r3_03;
          uVar9 = *(undefined4 *)((int)ppuVar30 + 0x1a8);
          *(uint *)((int)ppuVar30 + 0x184) = extraout_r2_02;
          *(undefined2 *)((int)puVar16 + 0x3c) = 0x7f9c;
          _Reserved1 = 0x7f9c;
          _Reserved6 = (undefined2)uVar9;
          _HardFault = (undefined2)extraout_r2_02;
          unaff_r6 = (undefined8 *)(extraout_r2_02 & 0xffff);
          uVar6 = *(ushort *)((int)puVar16 + 0x14);
          *(undefined4 *)((int)ppuVar30 + 0x158) = 0;
          puVar20 = (undefined4 *)((int)ppuVar30 + 0x178);
          *(undefined4 *)((int)ppuVar30 + -0xe0) = 0x68187cf1;
          *(int *)((int)ppuVar30 + -0xe4) = iVar10;
          *(undefined4 *)((int)ppuVar30 + -0xe8) = 0x68187f9c;
          *(uint *)((int)ppuVar30 + -0xec) = (uint)uVar6;
          ppuVar30 = (undefined **)((int)ppuVar30 + -0xf0);
          *ppuVar30 = (undefined *)*puVar20;
          uVar31 = *puVar16;
          iVar24 = *(int *)(puVar16 + 2);
          iVar10 = *(int *)(puVar16 + 3);
          _Reserved3 = _HardFault;
        }
        else {
          while( true ) {
            iVar24 = 0x2a;
            cVar26 = (uint)puVar17 >> 0x18 == 0;
            uVar31 = func_0x68b8793c(puVar20);
            if (cVar26 == '\0') break;
            *unaff_r6 = uVar31;
            *(undefined4 *)(unaff_r6 + 1) = extraout_r3_04;
            *(undefined8 **)((int)unaff_r6 + 0xc) = unaff_r6;
            *(int *)(unaff_r6 + 2) = iVar10;
            if ((int)uVar31 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            cVar26 = '\x01';
            func_0x68b879bc();
            if (cVar26 != '\0') {
              *(undefined4 *)unaff_r6 = extraout_r2_03;
              *(int *)((int)unaff_r6 + 4) = extraout_r3_05;
              *(undefined8 **)(unaff_r6 + 1) = unaff_r6;
              *(int *)((int)unaff_r6 + 0xc) = iVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (in_OV != '\0') {
                    /* WARNING: Could not recover jumptable at 0x68188560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar31 = (*UNRECOVERED_JUMPTABLE_00)();
              return uVar31;
            }
            bVar2 = *(byte *)(iVar10 + 0x15);
            bVar5 = *(byte *)(iVar10 + 0x19);
            bVar3 = *(byte *)(iVar10 + 9);
            *(byte *)(iVar10 + 0x15) = bVar3;
            puVar20 = *(undefined4 **)(bVar5 + 0x14);
            *(uint *)(*(byte *)(iVar10 + 9) + 4) = (uint)*(byte *)(iVar10 + 9);
            *(ushort *)((uint)bVar2 + (uint)*(ushort *)(extraout_r3_05 + (uint)bVar3)) =
                 (ushort)bVar5;
            in_OV = SBORROW4(_DAT_68187ea0,0x35);
            puVar17 = _DAT_68187e98;
            unaff_r6 = _DAT_68187e98;
            iVar10 = _DAT_68187ea0;
          }
        }
        iVar22 = (int)uVar31;
        if (in_OV != '\0') {
                    /* WARNING: Could not recover jumptable at 0x681884e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar31 = (*UNRECOVERED_JUMPTABLE_00)(iVar22,(int)((ulonglong)uVar31 >> 0x20));
          return uVar31;
        }
        *(char *)((int)unaff_r6 + 0x19) = (char)iVar24;
        bVar2 = *(byte *)(iVar10 + 0x11);
        bVar5 = *(byte *)(iVar10 + 0xd);
        bVar3 = *(byte *)(iVar10 + 0x11);
        *(byte *)(iVar10 + 0x1d) = bVar3;
        iVar14 = *(int *)(*(byte *)(iVar10 + 0x19) + 0x34);
        *(uint *)(iVar24 + 0x24) = (uint)*(byte *)(iVar10 + 0x19);
        unaff_r6 = (undefined8 *)(uint)*(ushort *)((uint)bVar3 + (uint)bVar5);
        *(char *)(iVar14 + (uint)bVar2) = (char)iVar10;
        puVar16 = _DAT_68187e18 + -8;
        in_OV = SCARRY4(iVar22,0x35);
        param_1 = (undefined4 *)(iVar22 + 0x35);
        puVar19 = _DAT_68187e18;
        iVar10 = _DAT_68187e24;
      }
      iVar10 = puVar20[1];
      param_3 = puVar20[2];
      unaff_r4 = puVar20[4];
      iVar24 = puVar20[6];
      if (in_OV == '\0') {
                    /* WARNING: Could not recover jumptable at 0x68188460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar31 = (*UNRECOVERED_JUMPTABLE_00)(*puVar20,iVar10,param_3,puVar20[3]);
        return uVar31;
      }
    }
  }
  else {
    *(undefined2 *)(param_2 + 0x24) = 0x7e98;
    *(short *)(param_1 + 3) = (short)param_2;
    *(short *)(param_1 + 9) = (short)param_4;
    *(undefined2 *)(param_1 + 9) = unaff_r5;
    *(short *)(param_1 + 7) = (short)param_4;
    *(undefined2 *)(param_1 + 0xf) = unaff_r5;
    uStack_28 = (uint)*(ushort *)(param_2 + 0x34);
    uStack_20 = (uint)*(ushort *)(param_2 + 0x2c);
    puStack_24 = &DAT_68187ea0;
    ppuVar30 = &puStack_2c;
    puStack_2c = &DAT_68187e98;
  }
  iVar10 = param_1[1];
  iVar24 = param_1[6];
  if (in_OV != '\0') {
    cVar26 = '\0';
    func_0x68b881bc(*param_1);
    if (cVar26 == '\0') {
      piVar8 = (int *)*extraout_r1_00;
      iVar10 = extraout_r1_00[4];
      iVar24 = extraout_r1_00[5];
      *piVar8 = extraout_r1_00[2];
      piVar8[1] = iVar10;
      piVar8[2] = iVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_moveto(10,7,7,unaff_pc,in_cr6,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(param_1[5] + 5) = (char)iVar24;
  bVar2 = *(byte *)((int)unaff_r6 + 1);
  uVar15 = *(uint *)((int)unaff_r6 + 0x54);
  *(int *)(bVar2 + 0x34) = iVar24;
  bVar2 = *(byte *)((uint)bVar2 + iVar10);
  *(byte *)(uVar15 + iVar10) = bVar2;
  iVar22 = -0xd151c24;
  cVar29 = SCARRY4((int)(UNRECOVERED_JUMPTABLE_00 + bVar2),0x35);
  iVar10 = 0x2a;
  cVar26 = uVar15 >> 0x18 == 0;
  uVar31 = func_0x68b887bc(UNRECOVERED_JUMPTABLE_00 + bVar2 + 0x35);
  uVar9 = (undefined4)((ulonglong)uVar31 >> 0x20);
  if (cVar26 != '\0') {
    puRamf2eae3dc = extraout_r2_01;
    uRamf2eae3e0 = extraout_r3_01;
    uRamf2eae3e4 = 0xf2eae3dc;
    iRamf2eae3e8 = iVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (cVar29 == '\0') {
    while( true ) {
      *(char *)(iVar22 + 0x15) = (char)uVar9;
      bVar2 = *(byte *)(iVar24 + 0xd);
      iVar14 = *(int *)(iVar22 + 0x54);
      *(int *)(iVar10 + 0x34) = iVar24;
      uVar4 = *(undefined1 *)(iVar10 + (uint)bVar2);
      *(byte *)(iVar14 + (uint)bVar2) = bVar2;
      piVar8 = (int *)(iVar24 + unaff_r8);
      bVar27 = false;
      bVar28 = true;
      func_0x68b8893c(uVar4,_DAT_68187c8c);
      if (bVar27 == false) {
        *piVar8 = extraout_r2_00;
        piVar8[1] = extraout_r3_00;
        piVar8[2] = iVar22;
        piVar8[3] = (int)piVar8;
        return CONCAT44(extraout_r1,*ppuVar30);
      }
      if (!bVar27 || bVar28) break;
      uRamd6d0c8c8 = (undefined1)iVar22;
      *(undefined1 *)(iVar22 + 0x1d) = 0xbf;
      *(char *)(iVar22 + 0x1d) = (char)piVar8;
      uVar15 = (uint)*(byte *)((int)piVar8 + 0x19);
      iVar10 = *(int *)(iVar22 + 0x54);
      *(int **)(uVar15 + 0x34) = piVar8;
      *(char *)(iVar10 + extraout_r1) = (char)extraout_r1;
      cVar26 = '\0';
      uVar31 = func_0x68b888be(0x84858483,extraout_r1 + -0x3e,0);
      uVar9 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar10 = (int)uVar31;
      iVar24 = extraout_r3;
      if (cVar26 != '\0') {
        do {
          iVar22 = uVar15 + 0x38;
          cVar29 = SBORROW4(iVar10,0x2f);
          cVar26 = (iVar24 >> 3 & 1U) != 0;
          piVar7 = (int *)func_0x6768b442();
          if (cVar26 == '\0') {
            *(undefined4 *)(uVar15 + 0x3f8) = unaff_pc;
            *(int **)(uVar15 + 0x3fc) = piVar8;
            piVar11 = (int *)((int)piVar7 * 0x10);
            uVar15 = ((uint)piVar7 & 0xfffff) >> 0xc;
            piVar18 = (int *)((int)piVar7 * 0x10000 + 0x31);
            iVar24 = (int)piVar7 * 0x1000 + -0x38;
            iVar22 = (int)piVar11 + (-0x3a - uVar15);
            piVar8 = (int *)((int)piVar8 * 2);
            *(int *)((int)piVar11 + (int)piVar18) = iVar24;
            iVar10 = _DAT_68187588;
            *(int *)(iVar24 * 2) = _DAT_68187588;
            piVar7 = (int *)ppuVar30;
          }
          else {
            iVar10 = *piVar7;
            iVar14 = piVar7[2];
            iVar24 = (int)*ppuVar30;
            iVar23 = (int)ppuVar30[2];
            puVar20 = (undefined4 *)ppuVar30[0xa7];
            ppuVar30[0x9b] = (undefined *)iVar14;
            ppuVar30[0x93] = (undefined *)iVar10;
            ppuVar30[0x94] = (undefined *)iVar24;
            uVar6 = *(ushort *)(ppuVar30 + 0xbc);
            *(ushort *)(iVar24 + 0x24) = uVar6;
            *(short *)(uVar6 + 0xc) = (short)iVar24;
            *(short *)(uVar6 + 0x3c) = (short)iVar14;
            uVar6 = *(ushort *)(iVar24 + 0x34);
            ppuVar30[0x95] = (undefined *)puVar20;
            iVar24 = 0x681876fc;
            piVar11 = (int *)(ppuVar30 + 0xae);
            puVar1 = (uint *)(ppuVar30 + 0xad);
            if (uVar6 != 0) {
              iVar24 = *(int *)((int)piVar11 + (int)puVar1);
              *(undefined4 **)(uVar6 + 0x24) = puVar20;
              iVar10 = *(int *)(iVar24 + 0x24);
              *(char *)((int)ppuVar30 + 0x2c1) = (char)iVar10;
              *(char *)(*(byte *)(iVar10 + 5) + 0x15) = (char)(ppuVar30 + 0xac);
              uVar9 = *(undefined4 *)(iVar10 + 0x54);
              iVar10 = (int)ppuVar30[0xb6];
              cVar26 = *(char *)((int)ppuVar30[0xae] + (int)puVar1);
              *(int *)(iVar10 + (int)puVar1) = (int)*(short *)(iVar24 + (int)puVar1);
                    /* WARNING: Could not recover jumptable at 0x681874e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar31 = (*UNRECOVERED_JUMPTABLE_00)(ppuVar30 + 0xac,uVar9,iVar10,(int)cVar26);
              return uVar31;
            }
            *piVar11 = 0x681876fc;
            ppuVar30[0xaf] = (undefined *)piVar11;
            ppuVar30[0xb0] = (undefined *)0x0;
            ppuVar30[0xb1] = (undefined *)iVar22;
            ppuVar30[0xb2] = (undefined *)puVar1;
            ppuVar30[0xb3] = (undefined *)iVar23;
            *puVar20 = piVar11;
            puVar20[1] = puVar20;
            puVar20[2] = iVar23;
            uVar15 = *puVar1;
            iVar14 = (int)ppuVar30[0xae];
            iVar10 = (int)ppuVar30[0xaf];
            piVar8 = (int *)ppuVar30[0xb0];
            piVar18 = (int *)(ppuVar30 + 0xb1);
            piVar7 = (int *)(ppuVar30 + 3);
            if (cVar29 != '\0') {
              *(int *)((int)piVar11 + (int)piVar18) = iVar22;
              cVar26 = iVar14 >> 0x20 < 0;
              func_0x67989840(uVar15,0x68187731,(undefined1 *)((int)ppuVar30 + 0x279));
              if (cVar26 == '\0') {
                software_bkpt(0xc3);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
          *(int **)(*(int *)((int)piVar11 + iVar24) + 0x14) = piVar18;
          iVar22 = *(int *)(iVar22 + 0x14);
          *(char *)(iVar22 + 9) = (char)iVar10;
          bVar2 = *(byte *)(iVar10 + 5);
          *(char *)((int)piVar8 + 0x15) = (char)uVar15;
          iVar10 = *(int *)(bVar2 + 0x54);
          iVar24 = *(int *)(iVar22 + 0x34);
          uVar15 = *(uint *)(iVar22 + 0x54);
          *(int **)(uVar15 + 0x24) = piVar8;
          *(ushort *)((int)piVar11 + iVar10) = (ushort)bVar2;
          iVar10 = _DAT_6818759c;
          ppuVar30 = (undefined **)piVar7;
        } while( true );
      }
      *piVar8 = iVar10;
      piVar8[1] = extraout_r2;
      piVar8[2] = extraout_r3;
      piVar8[3] = iVar22 * -0x7b7a7b7d;
      piVar8[4] = (int)piVar8;
      software_bkpt(0xc2);
      if (extraout_r2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_function2(0,0xf,0,in_cr0,in_cr9,in_cr0);
      coprocessor_movefromRt(2,7,7,in_cr15,in_cr15);
      iVar24 = 0x4f;
      *(uint *)(extraout_r3 + 4) = uVar15;
      iVar22 = *(int *)(extraout_r2 + 0x54);
      iVar10 = *(int *)(extraout_r2 + 100);
    }
    cVar26 = (extraout_r3_00 + 0x37 >> 3 & 1U) != 0;
    iVar10 = func_0x6768b4c2();
    if (cVar26 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar12 = *(undefined **)(iVar10 + 4);
    pcVar13 = *(code **)(iVar10 + 8);
    uVar31 = CONCAT44(*ppuVar30,iVar10 + 0x14);
    puVar21 = ppuVar30[1];
    ppuVar25 = ppuVar30 + 3;
    if (ppuVar30[2] != (undefined *)0x0) {
      ppuVar30[0x9e] = puVar21;
      ppuVar30[0x96] = puVar12;
      ppuVar30[0x95] = puVar12;
      uVar6 = *(ushort *)(puVar12 + 0x2c);
      *(short *)(uVar6 + 0x24) = (short)(iVar10 + 0x14);
      *(ushort *)(iVar10 + 0x20) = uVar6;
      *(short *)(iVar10 + 0x50) = (short)pcVar13;
      ppuVar30[0x95] = puVar21;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    pcVar13 = UNRECOVERED_JUMPTABLE_00 + -0x41;
    puVar12 = extraout_r2_01;
    ppuVar25 = ppuVar30;
  }
  cVar26 = ((int)pcVar13 >> 3 & 1U) != 0;
  func_0x67a8a740((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),puVar12 + 0x37);
  if (cVar26 != '\0') {
    return *(undefined8 *)ppuVar25;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

