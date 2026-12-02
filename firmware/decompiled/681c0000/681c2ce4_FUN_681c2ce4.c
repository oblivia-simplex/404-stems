// FUN_681c2ce4 @ 0x681c2ce4 (8274 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x681c20f4) overlaps instruction at (ram,0x681c20f2)
    */
/* WARNING: Removing unreachable block (ram,0x681c2084) */
/* WARNING: Removing unreachable block (ram,0x681c207c) */
/* WARNING: Removing unreachable block (ram,0x681c2072) */
/* WARNING: Removing unreachable block (ram,0x681c2078) */
/* WARNING: Removing unreachable block (ram,0x681c207a) */
/* WARNING: Removing unreachable block (ram,0x681c207e) */
/* WARNING: Removing unreachable block (ram,0x681c2080) */
/* WARNING: Removing unreachable block (ram,0x681c2082) */
/* WARNING: Removing unreachable block (ram,0x681c2086) */
/* WARNING: Removing unreachable block (ram,0x681c2088) */
/* WARNING: Removing unreachable block (ram,0x681c208a) */
/* WARNING: Removing unreachable block (ram,0x681c2090) */
/* WARNING: Removing unreachable block (ram,0x681c2092) */
/* WARNING: Removing unreachable block (ram,0x681c2094) */
/* WARNING: Removing unreachable block (ram,0x681c2096) */
/* WARNING: Removing unreachable block (ram,0x681c2098) */
/* WARNING: Removing unreachable block (ram,0x681c209a) */
/* WARNING: Removing unreachable block (ram,0x681c209c) */
/* WARNING: Removing unreachable block (ram,0x681c209e) */
/* WARNING: Removing unreachable block (ram,0x681c20a0) */
/* WARNING: Removing unreachable block (ram,0x681c20a2) */
/* WARNING: Removing unreachable block (ram,0x681c20a4) */
/* WARNING: Removing unreachable block (ram,0x681c20a6) */
/* WARNING: Removing unreachable block (ram,0x681c20a8) */
/* WARNING: Removing unreachable block (ram,0x681c20aa) */
/* WARNING: Removing unreachable block (ram,0x681c20ac) */
/* WARNING: Removing unreachable block (ram,0x681c20ae) */
/* WARNING: Removing unreachable block (ram,0x681c20b0) */
/* WARNING: Removing unreachable block (ram,0x681c22ee) */
/* WARNING: Removing unreachable block (ram,0x681c22f0) */
/* WARNING: Removing unreachable block (ram,0x681c22f2) */
/* WARNING: Removing unreachable block (ram,0x681c22f4) */
/* WARNING: Removing unreachable block (ram,0x681c22f6) */
/* WARNING: Removing unreachable block (ram,0x681c22f8) */
/* WARNING: Removing unreachable block (ram,0x681c22fa) */
/* WARNING: Removing unreachable block (ram,0x681c22fc) */
/* WARNING: Removing unreachable block (ram,0x681c22fe) */
/* WARNING: Removing unreachable block (ram,0x681c20f4) */
/* WARNING: Removing unreachable block (ram,0x681c2042) */
/* WARNING: Removing unreachable block (ram,0x681c2f18) */
/* WARNING: Removing unreachable block (ram,0x681c23ae) */
/* WARNING: Removing unreachable block (ram,0x681c23b0) */
/* WARNING: Removing unreachable block (ram,0x681c23ce) */
/* WARNING: Removing unreachable block (ram,0x681c23d0) */
/* WARNING: Removing unreachable block (ram,0x681c23d4) */
/* WARNING: Removing unreachable block (ram,0x681c280c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_681c2ce4(uint param_1,int param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  byte *pbVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined4 uVar12;
  code *extraout_r2;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2_00;
  uint uVar13;
  code *pcVar14;
  code *extraout_r3;
  uint extraout_r3_00;
  uint uVar15;
  uint *puVar16;
  uint *extraout_r3_01;
  code *UNRECOVERED_JUMPTABLE_00;
  uint *puVar17;
  code *unaff_r5;
  code *pcVar18;
  uint unaff_r6;
  uint uVar19;
  uint unaff_r7;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  int in_r12;
  uint *puVar22;
  code *unaff_lr;
  int unaff_pc;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 uVar29;
  undefined1 *in_stack_0000005c;
  undefined4 in_stack_000000b4;
  uint in_stack_000001b0;
  undefined1 *in_stack_000001c8;
  int in_stack_00000244;
  int in_stack_00000298;
  code *in_stack_00000340;
  uint in_stack_000003d0;
  undefined1 auStack_35c [848];
  uint uStack_c;
  uint *puStack_8;
  
  puStack_8 = param_4;
  puVar17 = &uStack_c;
  uStack_c = param_3;
  if ((bool)in_CY && !in_ZR) {
    software_interrupt(0x2b);
LAB_681c2d84:
    if (((bool)in_CY) && (in_OV == '\0')) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UNRECOVERED_JUMPTABLE_00[0x10] = SUB41(param_3,0);
  puVar4 = puRam4629b00d;
  uVar12 = uRam4629b009;
  UNRECOVERED_JUMPTABLE = pcRam4629b005;
  uVar8 = uRam4629b001;
  uVar19 = uRam4629affd;
  puVar10 = (undefined1 *)(param_2 - 0xe8);
  puVar16 = param_4;
  if ((!(bool)in_CY || in_ZR) && (!in_ZR && in_NG == in_OV)) {
    in_CY = (undefined1 *)0xa9 < puVar10;
    uVar25 = puVar10 == (undefined1 *)0xaa;
    if ((puVar10 < (undefined1 *)0xab) || (-1 < param_2 + -0x192)) {
      if (puVar10 < (undefined1 *)0xab) {
        if ((undefined1 *)0xaa < puVar10) {
          *(uint *)(param_1 + 0x6c) = unaff_r6;
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)software_udf(0x76,0x681c2cca);
      (*UNRECOVERED_JUMPTABLE)();
    }
    *(uint *)param_1 = param_1;
    *(uint **)(param_1 + 4) = param_4;
    *(uint *)(param_1 + 8) = unaff_r6;
    if (puVar10 < (undefined1 *)0xab) {
      uVar19 = unaff_r7 - 0x99;
      uVar8 = func_0x67b353c8();
      while (bVar23 = 0x98 < uVar19, uVar19 = uVar19 - 0x99, bVar23) {
        puVar17 = (uint *)0xaf5b;
      }
      puVar17[-1] = 0x681c2735;
      puVar17[-2] = (uint)UNRECOVERED_JUMPTABLE_00;
      puVar17[-3] = extraout_r2_00;
      puVar17[-4] = uVar8;
      if ((int)uVar19 < 0x99) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UNRECOVERED_JUMPTABLE_00[4] = SUB41(UNRECOVERED_JUMPTABLE_00,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (puVar10 < (undefined1 *)0xab) {
      uVar8 = param_3 + 0x9a;
    }
    else {
      puVar10 = &stack0x000002a8;
      uVar8 = param_3;
      puVar16 = (uint *)(param_3 >> 0x14);
    }
LAB_681c2dc2:
    if ((bool)in_CY && !(bool)uVar25) {
      puVar16 = (uint *)(uint)*(ushort *)(param_1 + 6);
      in_stack_000001c8 = puVar10;
    }
    else {
      unaff_r7 = unaff_r7 - 0xcf;
    }
    UNRECOVERED_JUMPTABLE = _DAT_681c3120;
    if ((bool)in_CY && !(bool)uVar25) {
      *(short *)(puVar10 + (int)UNRECOVERED_JUMPTABLE_00) = (short)puVar16;
      UNRECOVERED_JUMPTABLE_00[0x1e] = SUB41(unaff_r5,0);
      puVar16 = (uint *)(param_1 - 2);
      UNRECOVERED_JUMPTABLE = unaff_r5;
    }
    pcVar11 = (code *)(uint)(byte)puVar10[param_1];
    if (!(bool)in_CY || (bool)uVar25) {
      puVar20 = (undefined4 *)0x681c3104;
      puVar16 = (uint *)(uVar8 >> 0xb);
      pcVar18 = UNRECOVERED_JUMPTABLE;
    }
    else {
      puVar20 = (undefined4 *)(unaff_r7 - 0x4c);
      param_1 = 0xcb;
      uVar8 = 0x658;
      pcVar18 = (code *)0xce;
      pcVar11 = UNRECOVERED_JUMPTABLE;
    }
    if ((bool)in_CY && !(bool)uVar25) {
      *(short *)(puVar16 + 10) = (short)pcVar18;
      software_interrupt(0x35);
      uVar8 = (int)puVar16 >> 2;
      pcVar11 = UNRECOVERED_JUMPTABLE_00 + 6;
    }
    else {
      *(short *)(unaff_r6 + 0xe) = (short)puVar20;
      unaff_r6 = 0x681c3010;
      param_3 = param_1;
      param_4 = puVar16;
      unaff_lr = pcVar18;
      register0x00000054 = (BADSPACEBASE *)puVar17;
    }
    if ((bool)in_CY && !(bool)uVar25) {
      *(undefined4 **)((int)register0x00000054 + 0x288) = puVar20;
    }
    else {
      in_CY = CARRY4((uint)pcVar11,(uint)UNRECOVERED_JUMPTABLE_00);
      uVar25 = pcVar11 + (int)UNRECOVERED_JUMPTABLE_00 == (code *)0x0;
    }
    if ((bool)in_CY && !(bool)uVar25) {
      unaff_lr = (code *)((uint)puVar20 & 0xff);
      UNRECOVERED_JUMPTABLE_00[6] = SUB41(UNRECOVERED_JUMPTABLE_00,0);
    }
    else {
      param_3 = *(uint *)((int)register0x00000054 + 0x22c);
    }
    if ((bool)in_CY && !(bool)uVar25) {
      *(short *)(param_3 + 0x1a) = (short)UNRECOVERED_JUMPTABLE_00;
      uVar12 = 0x59;
      uVar8 = _DAT_681c2eec;
    }
    else {
      uVar12 = *(undefined4 *)(in_r12 + 4);
    }
    if (!(bool)in_CY || (bool)uVar25) {
      *(undefined4 *)(uVar8 + 0x3c) = uVar12;
    }
    else {
      param_3 = func_0x67c4fc50();
      param_4 = extraout_r3_01;
    }
    if ((!(bool)in_CY || (bool)uVar25) && ((bool)in_CY == false)) {
      *puVar20 = unaff_lr;
      puVar20[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x681c2708) is written */
      halt_baddata();
    }
    if ((bool)in_CY && !(bool)uVar25) {
      puVar10 = (undefined1 *)param_4[1];
      uVar8 = param_4[3];
      uVar19 = *(uint *)((int)register0x00000054 + 0x1ac);
      *puVar10 = (char)uVar19;
      puVar21 = (undefined4 *)((uint)puVar20 ^ uVar8);
      *puVar21 = puVar10;
      puVar21[1] = (int)puVar20 >> 0x16;
      puVar21[2] = uVar19;
      puVar21[3] = puVar21;
    }
    else {
      coprocessor_moveto2(0xb,0xb,register0x00000054,param_3,in_cr10);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)in_CY && !in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((bool)in_CY && !in_ZR) || (in_NG == '\0')) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar13 = 0xbf91405f;
  uVar15 = _DAT_681c2fdc;
  if ((bool)in_CY && !in_ZR) {
    param_1 = *param_4;
    uVar13 = param_4[2];
    unaff_r6 = param_4[4];
    unaff_r7 = param_4[5];
    uVar15 = param_4[1];
    puVar16 = param_4 + 6;
  }
  unaff_r5 = (code *)&uRam4629affd;
  if ((((!(bool)in_CY || in_ZR) && ((bool)in_CY != false)) || (!(bool)in_CY || in_ZR)) ||
     (uVar13 != 0)) {
    if (!(bool)in_CY || in_ZR) {
      UNRECOVERED_JUMPTABLE_00 = (code *)(int)*(char *)(param_1 + uVar13);
    }
    else {
      in_CY = false;
      in_ZR = false;
    }
    if ((bool)in_CY && !in_ZR) {
      UNRECOVERED_JUMPTABLE_00 = (code *)&stack0x000002bc;
    }
                    /* WARNING: Could not recover jumptable at 0x681c2d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*UNRECOVERED_JUMPTABLE_00)();
    return uVar8;
  }
  if (in_ZR == false) {
    in_CY = 0xb7 < uVar15;
    in_OV = SBORROW4(uVar15,0xb8);
    puVar10 = (undefined1 *)(uVar15 - 0xb8);
    if (!(bool)in_CY || puVar10 == (undefined1 *)0x0) {
      coprocessor_store(0xc,in_cr5,auStack_35c);
    }
    else {
      param_1 = (int)puVar16 * 0x40000000 + 0x6e;
      uVar25 = false;
      uVar8 = 0;
      if (puVar10 != (undefined1 *)0x0) goto LAB_681c2dc2;
    }
    goto LAB_681c2d84;
  }
  if (0x9a < unaff_r7) {
    UNRECOVERED_JUMPTABLE_00[0x17] = (code)0x9c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 == 0x136) {
                    /* WARNING: Read-only address (ram,0x681c2708) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(in_stack_00000244 + 0x70) = uRam4629b001;
  *(uint *)uVar19 = uVar19;
  *(undefined4 *)(uVar19 + 4) = uVar12;
  *(uint **)(uVar19 + 8) = puVar4;
  *(uint *)(uVar19 + 0xc) = unaff_r6;
  *(short *)(in_stack_00000244 + uVar8) = (short)unaff_r7 + -0x26c;
  if (unaff_r7 - 0x1d1 < 0x9b) {
    *(undefined1 **)(in_stack_0000005c + unaff_r6) = in_stack_0000005c;
    halt_baddata();
  }
  uVar13 = unaff_r7 - 0x307;
  uVar15 = 0x681c28ec;
  coprocessor_moveto(3,2,5,unaff_lr,in_cr13,in_cr12);
  uVar25 = 0x9a < uVar13;
  bVar28 = SBORROW4(uVar13,0x9b);
  puVar20 = (undefined4 *)(unaff_r7 - 0x3a2);
  bVar23 = (int)puVar20 < 0;
  uVar24 = puVar20 == (undefined4 *)0x0;
  puVar17 = puVar4;
  if (0x9a < (int)uVar13) {
    uVar19 = *puVar4;
    UNRECOVERED_JUMPTABLE = (code *)puVar4[1];
    in_stack_0000005c = (undefined1 *)puVar4[2];
    puVar17 = (uint *)puVar4[3];
    puVar20 = (undefined4 *)puVar4[4];
    uVar8 = 0x1a070a;
    if ((bool)uVar25 && !(bool)uVar24) goto LAB_681c228c;
  }
  if (0x9a < (int)uVar13) {
    uVar29 = CONCAT44(uVar8,uVar19 + in_r12);
    pcVar11 = (code *)&stack0xfffffffc;
    goto LAB_681c219a;
  }
  if (0x9a < (int)uVar13) {
                    /* WARNING: Could not recover jumptable at 0x681c2284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*UNRECOVERED_JUMPTABLE)();
    return uVar8;
  }
  if (0x9a < (int)uVar13) {
    uVar25 = 0x7f < uVar19;
    bVar28 = SBORROW4(uVar19,0x80);
    bVar23 = (int)(uVar19 - 0x80) < 0;
    uVar24 = uVar19 == 0x80;
  }
  if (bVar23 == bVar28) {
    uVar15 = 0x77;
  }
LAB_681c228c:
  if (bVar23 == bVar28) {
    return param_3;
  }
  if (bVar23 == bVar28) {
    unaff_pc = 0x681c2298;
    uVar25 = (undefined4 *)0xf1 < puVar20;
    bVar28 = SBORROW4((int)puVar20,0xf2);
    bVar23 = (int)((int)puVar20 + -0xf2) < 0;
    uVar24 = puVar20 == (undefined4 *)&DAT_000000f2;
  }
  if (bVar23 == bVar28) {
    uVar8 = uVar8 - 0x38;
    uVar25 = &stack0xfffffffc <= UNRECOVERED_JUMPTABLE;
    bVar28 = SBORROW4((int)UNRECOVERED_JUMPTABLE,(int)&stack0xfffffffc);
    bVar23 = (int)UNRECOVERED_JUMPTABLE - (int)&stack0xfffffffc < 0;
    uVar24 = UNRECOVERED_JUMPTABLE == (code *)&stack0xfffffffc;
  }
  if (bVar23 == bVar28) {
    *(short *)(uVar8 + 0x2a) = (short)puVar20;
  }
  do {
    if ((bVar23 == bVar28) &&
       (uVar15 = uVar15 + uVar19 + (uint)(byte)uVar25, puVar17 == (uint *)0x0)) goto LAB_681c22e0;
    if ((bVar23 == bVar28) && (bVar23 != bVar28)) {
      if (bVar23 == bVar28) {
        *(uint *)(uVar19 + 0x68) = uVar8;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar23 == bVar28) {
      uVar15 = (uint)*(char *)(uVar19 + uVar8);
      puVar17 = (uint *)(int)*(short *)(&stack0xfffffffc + uVar8);
      in_stack_0000005c = in_stack_0000005c + 0x7c;
      if (bVar28 == false) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    if (bVar23 == bVar28) {
      in_stack_0000005c = (undefined1 *)0x76;
      uVar25 = 0xa7 < uVar15;
      bVar28 = SBORROW4(uVar15,0xa8);
      bVar23 = (int)(uVar15 - 0xa8) < 0;
      uVar24 = uVar15 == 0xa8;
    }
    if (bVar23 != bVar28) break;
    uVar19 = uVar19 + 0x93;
    uVar15 = (uint)*(byte *)(in_stack_00000298 + 0x18);
    uVar8 = (uint)*(ushort *)((int)puVar17 * 2);
  } while (bVar28 == false);
  if ((bVar23 == bVar28) && (uVar15 = uVar19 * 0x40000000, bVar23 != false)) {
    *(uint *)(((int)uVar15 >> 9) + 0x18) = uVar8;
    iRam681c2708 = uVar15 + 0x20;
    pcVar9 = *(char **)(&stack0x000002c5 + ((int)uVar15 >> 9));
    do {
      pcVar9 = pcVar9 + -0xb2;
      puVar22 = (uint *)(int)*pcVar9;
                    /* WARNING (jumptable): Read-only address (ram,0x681c2708) is written */
                    /* WARNING: Read-only address (ram,0x681c2708) is written */
                    /* WARNING: Read-only address (ram,0x681c2708) is written */
    } while (!SCARRY4(uVar15,0x20));
    *(int *)(iRam681b68f8 * 2) = iRam681b68f8;
    iVar7 = iRam681b6934;
    *(int *)(iRam681b6934 * 2) = iRam681b6934;
    *(int *)(iVar7 * 2) = iVar7;
    iVar7 = iRam681b6974;
    *(int *)(iRam681b6974 * 2) = iRam681b6974;
    *(int *)(iVar7 * 2) = iVar7;
    *(int *)(iVar7 * 2) = iVar7;
    iVar7 = iRam681b69b4;
    *(int *)(iRam681b69b4 * 2) = iRam681b69b4;
    *(int *)(iVar7 * 2) = iVar7;
    iVar7 = iRam681b69f0;
    *(int *)(iRam681b69f0 * 2) = iRam681b69f0;
    *(int *)(iVar7 * 2) = iVar7;
    iVar7 = iRam681b6a30;
    *(int *)(iRam681b6a30 * 2) = iRam681b6a30;
    *(int *)(iVar7 * 2) = iVar7;
    *(int *)(iVar7 * 2) = iVar7;
    iVar7 = iRam681b6a6c;
    *(int *)(iRam681b6a6c * 2) = iRam681b6a6c;
    *(int *)(iVar7 * 2) = iVar7;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(iVar7 * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6aac;
    *(int *)(iRam681b6aac * 2) = iRam681b6aac;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(*(int *)(iVar7 * 2) * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6aec;
    *(int *)(iRam681b6aec * 2) = iRam681b6aec;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(*(int *)(iVar7 * 2) * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6b2c;
    *(int *)(iRam681b6b2c * 2) = iRam681b6b2c;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(iVar7 * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6b68;
    *(int *)(iRam681b6b68 * 2) = iRam681b6b68;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(*(int *)(iVar7 * 2) * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6ba8;
    *(int *)(iRam681b6ba8 * 2) = iRam681b6ba8;
    *(int *)(iVar7 * 2) = iVar7;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(iVar7 * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6be8;
    *(int *)(iRam681b6be8 * 2) = iRam681b6be8;
    *(int *)(iVar7 * 2) = iVar7;
    uVar12 = *(undefined4 *)(*(int *)(iVar7 * 2) * 2);
    *(undefined4 *)uVar12 = uVar12;
    *(undefined4 *)uVar12 = uVar12;
    iVar7 = iRam681b6c28;
    *(int *)(iRam681b6c28 * 2) = iRam681b6c28;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    **(undefined1 **)*puVar20 = (char)*(undefined1 **)*puVar20;
    iVar7 = iRam681b6c64;
    *(int *)(iRam681b6c64 * 2) = iRam681b6c64;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    *(undefined1 *)**(undefined4 **)*puVar20 = (char)(undefined1 *)**(undefined4 **)*puVar20;
    iVar7 = iRam681b6ca4;
    *(int *)(iRam681b6ca4 * 2) = iRam681b6ca4;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    puVar10 = *(undefined1 **)*puVar20;
    *puVar10 = (char)puVar10;
    *puVar10 = (char)puVar10;
    iVar7 = iRam681b6ce4;
    *(int *)(iRam681b6ce4 * 2) = iRam681b6ce4;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    puVar10 = *(undefined1 **)*puVar20;
    *puVar10 = (char)puVar10;
    *puVar10 = (char)puVar10;
    iVar7 = iRam681b6d24;
    *(int *)(iRam681b6d24 * 2) = iRam681b6d24;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    puVar10 = *(undefined1 **)*puVar20;
    *puVar10 = (char)puVar10;
    *puVar10 = (char)puVar10;
    iVar7 = iRam681b6d60;
    *(int *)(iRam681b6d60 * 2) = iRam681b6d60;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    puVar10 = *(undefined1 **)*puVar20;
    *puVar10 = (char)puVar10;
    *puVar10 = (char)puVar10;
    iVar7 = iRam681b6da0;
    *(int *)(iRam681b6da0 * 2) = iRam681b6da0;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    *(ushort *)(uint)*pbVar5 = (ushort)*pbVar5;
    iVar7 = iRam681b6de0;
    *(int *)(iRam681b6de0 * 2) = iRam681b6de0;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    *(ushort *)(uint)*(byte *)(uint)*pbVar5 = (ushort)*(byte *)(uint)*pbVar5;
    iVar7 = iRam681b6e20;
    *(int *)(iRam681b6e20 * 2) = iRam681b6e20;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    iVar7 = iRam681b6e60;
    *(int *)(iRam681b6e60 * 2) = iRam681b6e60;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    *(ushort *)(uint)*(byte *)(uint)*pbVar5 = (ushort)*(byte *)(uint)*pbVar5;
    iVar7 = iRam681b6ea0;
    *(int *)(iRam681b6ea0 * 2) = iRam681b6ea0;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    iVar7 = iRam681b6edc;
    *(int *)(iRam681b6edc * 2) = iRam681b6edc;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    *(ushort *)(uint)*(byte *)(uint)*pbVar5 = (ushort)*(byte *)(uint)*pbVar5;
    iVar7 = iRam681b6f1c;
    *(int *)(iRam681b6f1c * 2) = iRam681b6f1c;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    iVar7 = iRam681b6f5c;
    *(int *)(iRam681b6f5c * 2) = iRam681b6f5c;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b6f9c;
    *(int *)(iRam681b6f9c * 2) = iRam681b6f9c;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*puVar6;
    iVar7 = iRam681b6fdc;
    *(int *)(iRam681b6fdc * 2) = iRam681b6fdc;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    uVar8 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    *puVar22 = uVar8;
    *puVar22 = uVar8;
    iVar7 = iRam681b701c;
    *(int *)(iRam681b701c * 2) = iRam681b701c;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*puVar6;
    iVar7 = iRam681b705c;
    *(int *)(iRam681b705c * 2) = iRam681b705c;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    uVar2 = *puVar6;
    *puVar22 = (uint)uVar2;
    *puVar22 = (uint)uVar2;
    iVar7 = iRam681b7098;
    *(int *)(iRam681b7098 * 2) = iRam681b7098;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b70d8;
    *(int *)(iRam681b70d8 * 2) = iRam681b70d8;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    uVar2 = *puVar6;
    *puVar22 = (uint)uVar2;
    *puVar22 = (uint)uVar2;
    iVar7 = iRam681b7118;
    *(int *)(iRam681b7118 * 2) = iRam681b7118;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b7158;
    *(int *)(iRam681b7158 * 2) = iRam681b7158;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b7198;
    *(int *)(iRam681b7198 * 2) = iRam681b7198;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    uVar2 = *puVar6;
    *puVar22 = (uint)uVar2;
    *puVar22 = (uint)uVar2;
    iVar7 = iRam681b71d8;
    *(int *)(iRam681b71d8 * 2) = iRam681b71d8;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b7218;
    *(int *)(iRam681b7218 * 2) = iRam681b7218;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    uVar2 = *puVar6;
    *puVar22 = (uint)uVar2;
    *puVar22 = (uint)uVar2;
    iVar7 = iRam681b7258;
    *(int *)(iRam681b7258 * 2) = iRam681b7258;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar22 = (uint)*puVar6;
    iVar7 = iRam681b7298;
    *(int *)(iRam681b7298 * 2) = iRam681b7298;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
    iVar7 = iRam681b72d4;
    *(int *)(iRam681b72d4 * 2) = iRam681b72d4;
    *(int *)(iVar7 * 2) = iVar7;
    puVar20 = *(undefined4 **)(iVar7 * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *(byte *)(uint)*pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    uVar8 = (uint)*(ushort *)(uint)bVar1;
    *puVar22 = uVar8;
    *puVar22 = uVar8;
    iVar7 = iRam681b7314;
    *(int *)(iRam681b7314 * 2) = iRam681b7314;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = *(byte **)*puVar20;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    puVar6 = (ushort *)(uint)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar6 = (ushort)bVar1;
    *puVar22 = (uint)*puVar6;
    iVar7 = iRam681b7354;
    *(int *)(iRam681b7354 * 2) = iRam681b7354;
    puVar20 = *(undefined4 **)(*(int *)(iVar7 * 2) * 2);
    *puVar20 = puVar20;
    pbVar5 = (byte *)*puVar20;
    *pbVar5 = (byte)pbVar5;
    *pbVar5 = (byte)pbVar5;
    bVar1 = *pbVar5;
    *(ushort *)(uint)bVar1 = (ushort)bVar1;
    *puVar22 = (uint)*(ushort *)(uint)*(ushort *)(uint)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar23 == bVar28) {
    uVar8 = (uint)*(byte *)(uVar15 + 0xe);
    *(undefined4 *)(unaff_r8 + 0xa2) = unaff_r11;
  }
LAB_681c22e0:
  if (bVar23 != bVar28) {
    *puVar17 = uVar19;
    puVar17[1] = uVar8;
    puVar17[2] = uVar15;
    puVar17[3] = (uint)in_stack_0000005c;
    puVar17 = puVar17 + 4;
  }
  pcVar14 = *(code **)(in_stack_0000005c + 4);
  pcVar18 = *(code **)(in_stack_0000005c + 8);
  uVar19 = (uint)(byte)UNRECOVERED_JUMPTABLE[0x14];
  in_stack_0000005c = &stack0x0000012c;
  if ((bVar23 != bVar28) ||
     (coprocessor_function(3,8,6,in_cr14,in_cr6,in_cr12), (bool)uVar24 == false)) {
    if (bVar23 == bVar28) {
      if (in_stack_0000005c != (undefined1 *)0x0) {
        if ((uint)&stack0x00000354 >> 0x11 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined1 *)((_DAT_681c2a30 >> 6) * 2) = 0x48;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar23 != bVar28) {
      if (bVar23 == bVar28) {
        pcVar14[uVar19] = SUB41(in_stack_0000005c,0);
      }
      if (bVar28 == false) {
        pcVar14 = pcVar14 + 0xe5;
        Reset = SUB41(UNRECOVERED_JUMPTABLE,0);
      }
      if (bVar28 == false) {
        *(code **)((int)puVar20 + (int)puVar17) = UNRECOVERED_JUMPTABLE;
      }
      if (bVar28 == false) {
        *(code **)(pcVar14 + (int)pcVar18) = UNRECOVERED_JUMPTABLE;
        pcVar18 = pcVar18 + (int)puVar20;
      }
      if (bVar28 == false) {
        *(short *)(pcVar18 + 0x3e) = (short)pcVar18;
        coprocessor_movefromRt(0,9,in_cr11);
        coprocessor_movefromRt2(0,9,in_cr11);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    if (uVar8 != 0) {
LAB_681c2170:
      if (!(bool)uVar25 || (bool)uVar24) {
        *(undefined1 **)pcVar18 = in_stack_0000005c;
        pcVar14 = pcVar18 + -3;
        puVar17 = (uint *)(uint)(byte)in_stack_0000005c[0x18];
      }
      if (!(bool)uVar25 || (bool)uVar24) {
        *(code **)(pcVar14 + 0x10) = pcVar18;
        *(uint **)(uVar19 + 0x7c) = puVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar29 = func_0x6903f492();
      *puVar20 = (int)((ulonglong)uVar29 >> 0x20);
      UNRECOVERED_JUMPTABLE = extraout_r2;
      uVar15 = extraout_r3_00;
      pcVar11 = pcVar18;
      if (!(bool)uVar25 || (bool)uVar24) {
        coprocessor_loadlong(0xc,in_cr12,*(ushort *)((uint)uVar29 + (int)puVar20) + 0x274);
        *puVar17 = (uint)uVar29;
        puVar17[1] = (uint)extraout_r2;
        puVar17[2] = (uint)in_stack_0000005c;
        puVar17[3] = (uint)puVar17;
        puVar17[4] = (uint)pcVar18;
        puVar20 = (undefined4 *)((int)puVar17 - extraout_r3_00);
      }
LAB_681c219a:
      bVar26 = (undefined4 *)0xffffffb7 < puVar20;
      bVar27 = SCARRY4((int)puVar20,0x48);
      puVar20 = puVar20 + 0x12;
      bVar23 = (int)puVar20 < 0;
      bVar28 = puVar20 == (undefined4 *)0x0;
      puVar17 = (uint *)0x5fa2d2d3;
      if (!bVar27) {
        *(undefined4 *)uVar29 = 0x681c2270;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      do {
        uVar8 = (uint)((ulonglong)uVar29 >> 0x20);
        if (!bVar28 && bVar23 == bVar27) {
          if (!bVar26 || bVar28) {
            uRam5fa2d2e2 = 0xd3;
          }
          else {
            uRam5fa2d2f7 = 0xd2d3;
            uVar8 = uRam5fa2d313;
          }
          if (0xe < uVar8) {
            func_0x68ce66f8();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar7 = (int)uVar29 + 0x80;
        uVar8 = (uint)*(byte *)(uVar8 + 8);
        uRam5fa2d2dc = 0xd3;
        while (uVar8 == 0) {
          uVar25 = ((uint)pcVar11 & 8) != 0;
          UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 << 0x1d);
          uVar24 = UNRECOVERED_JUMPTABLE == (code *)0x0;
          if (!(bool)uVar25 || (bool)uVar24) {
            puVar20 = (undefined4 *)((int)in_stack_0000005c >> 9);
          }
          else {
            uVar25 = &DAT_0000002e < pcVar11;
            uVar24 = pcVar11 == (code *)0x2f;
          }
          if (!(bool)uVar25 || (bool)uVar24) {
            uVar8 = 0x681c2474;
          }
          if (!(bool)uVar25 || (bool)uVar24) {
            *(short *)(in_stack_0000005c + (int)pcVar11) = (short)iVar7;
            uVar8 = uVar8 - 0xa4;
            iVar7 = _DAT_681c2454;
          }
          else {
            in_stack_000001b0 = uVar8;
          }
          if ((bool)uVar25 != false) {
            uVar29 = CONCAT44(*(uint *)pcVar11,iVar7);
            pcVar14 = *(code **)(pcVar11 + 4);
            pcVar18 = *(code **)(pcVar11 + 8);
            puVar20 = *(undefined4 **)(pcVar11 + 0xc);
            if (!(bool)uVar25 || (bool)uVar24) {
              uVar29 = func_0x67dac9c4();
              pcVar14 = extraout_r3;
            }
            uVar19 = (uint)uVar29;
            *(int *)(uVar19 + 0x14) = (int)((ulonglong)uVar29 >> 0x20);
            if (((bool)uVar25 && !(bool)uVar24) ||
               (pcRam5fa2d33f = pcVar18, in_stack_0000005c != (undefined1 *)0x0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto LAB_681c2170;
          }
        }
        bVar26 = 0xfb < uVar15;
        bVar27 = SBORROW4(uVar15,0xfc);
        bVar23 = (int)(uVar15 - 0xfc) < 0;
        bVar28 = uVar15 == 0xfc;
        if (uVar15 < 0xfd) {
          uVar8 = (uint)UNRECOVERED_JUMPTABLE >> 0x12;
        }
        else {
          uVar8 = in_stack_000003d0;
          if ((int)uVar15 < 0xfc) {
            uVar3 = *(undefined2 *)(puVar20 + 0xf);
            *(code **)UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE;
            *(uint *)(UNRECOVERED_JUMPTABLE + 4) = uVar15;
            *(undefined1 **)(UNRECOVERED_JUMPTABLE + 8) = &stack0x000001c4;
            *(undefined2 *)(uVar15 + 8) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        uVar29 = CONCAT44(uVar8,iVar7);
        if ((0xfb < (int)uVar15) && (bVar28)) {
          *(short *)((int)pcVar11 * 2) = (short)pcVar11;
                    /* WARNING: Read-only address (ram,0x681c2708) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (0xfb < (int)uVar15) {
          in_stack_0000005c = (undefined1 *)(uint)uRam5fa2d2dd;
        }
        if (uVar15 < 0xfd) {
          pcVar11 = pcVar11 + -0x48;
          puVar20 = (undefined4 *)0xffffd2d3;
          uVar29 = CONCAT44(uVar8,iVar7);
        }
        else {
          in_stack_0000005c = (undefined1 *)((unaff_pc * -0x8000 + 0x5fa2d2d3) - (uint)!bVar26);
          bVar26 = 0xce < uVar8;
          bVar27 = SBORROW4(uVar8,0xcf);
          bVar23 = (int)(uVar8 - 0xcf) < 0;
          bVar28 = uVar8 == 0xcf;
        }
      } while( true );
    }
    coprocessor_store(5,in_cr9,in_r12);
    if (((bool)uVar25 && !(bool)uVar24) || (bVar28 != false)) {
      if (!(bool)uVar25 || (bool)uVar24) {
        pcVar14 = pcVar14 + 0x94;
      }
      uVar25 = ((int)puVar17 >> 0xf & 1U) != 0;
      puVar17 = (uint *)((int)puVar17 >> 0x10);
      uVar24 = puVar17 == (uint *)0x0;
      if (!(bool)uVar25 || (bool)uVar24) {
        coprocessor_loadlong(3,in_cr2,unaff_r9 + 0x44);
        *(short *)(UNRECOVERED_JUMPTABLE + 0x24) = (short)in_stack_0000005c;
        puVar20 = (undefined4 *)((int)in_stack_0000005c << 0x12);
      }
      goto LAB_681c2170;
    }
    if (!(bool)uVar25 || (bool)uVar24) {
      uVar25 = (code *)0xd4 < in_stack_00000340;
      bVar28 = SBORROW4((int)in_stack_00000340,0xd5);
      uVar24 = in_stack_00000340 == (code *)0xd5;
      pcVar14 = in_stack_00000340;
    }
    if ((bool)uVar25 && !(bool)uVar24) {
      UNRECOVERED_JUMPTABLE = (code *)(uint)*(byte *)((int)puVar20 + 0x17);
      puVar20 = (undefined4 *)(uint)*(ushort *)((int)puVar20 + 0x3a);
      uVar8 = (int)puVar20 >> 0xf;
      in_r12 = in_r12 + -0x228;
    }
    else {
      in_stack_0000005c = (undefined1 *)((int)in_stack_0000005c >> 0xe);
      coprocessor_store(8,in_cr0,unaff_lr);
      puVar20 = (undefined4 *)(uint)*(ushort *)(UNRECOVERED_JUMPTABLE + 0x3a);
      pcVar14 = (code *)((int)puVar20 << 0x18);
      pcVar18 = (code *)&stack0x00000150;
      in_r12 = in_r12 + -0x228;
      unaff_lr = unaff_lr + 0x9c;
    }
  } while( true );
}

