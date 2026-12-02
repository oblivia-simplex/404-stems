// FUN_68219cb0 @ 0x68219cb0 (336 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68219cf2) */
/* WARNING: Removing unreachable block (ram,0x68219cf6) */
/* WARNING: Removing unreachable block (ram,0x68219cfa) */
/* WARNING: Removing unreachable block (ram,0x68219d12) */
/* WARNING: Removing unreachable block (ram,0x68219cde) */
/* WARNING: Removing unreachable block (ram,0x68219ce2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68219cb0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *puVar13;
  undefined4 unaff_r8;
  undefined2 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  uint *puVar14;
  uint unaff_lr;
  undefined4 unaff_pc;
  char in_OV;
  longlong lVar15;
  undefined4 in_cr4;
  undefined8 in_d0;
  
  do {
    *(uint *)((int)register0x00000054 + -4) = unaff_lr;
    *(uint *)((int)register0x00000054 + -8) = param_4;
    puVar14 = (uint *)((int)register0x00000054 + -0xc);
    *puVar14 = param_3;
    puVar8 = (uint *)((param_2 >> 0x10) << 0x18 | (param_2 >> 0x18) << 0x10 | (param_2 & 0xff) << 8
                     | param_2 >> 8 & 0xff);
    puVar13 = (uint *)(param_2 >> 2);
    if (puVar13 != (uint *)0x0) {
      *puVar8 = param_2;
      puVar8[1] = (uint)puVar13;
      puVar8 = puVar8 + 2;
      unaff_r5 = param_3 >> 4;
    }
    *puVar13 = param_1;
    puVar13[1] = (uint)puVar8;
    puVar13[2] = param_2 >> 2;
    puVar13[3] = unaff_r5;
    puVar13[4] = (uint)unaff_r6;
    uVar5 = *unaff_r6;
    uVar9 = unaff_r6[2];
    uVar10 = unaff_r6[3];
    uVar12 = uVar9 >> 2;
    if (uVar12 == 0) {
      uVar5 = unaff_r6[1] >> 1;
      uVar12 = uVar9 >> 0x1b;
      uVar10 = unaff_r6[1] >> 2;
    }
    else {
      uVar6 = uVar10 >> 2;
      if ((uVar10 >> 1 & 1) != 0) {
        if (in_OV == '\0') {
          *(uint *)(uVar9 + 8) = uVar5;
          uVar5 = uVar10 >> 7;
          uVar12 = (uint)(int)*(char *)((uVar9 >> 5) + uVar5) >> 3;
          uVar6 = uVar10 >> 0xb;
        }
        uVar11 = uVar6 >> 4;
        uVar9 = VectorTableLookup(unaff_pc,in_r12,2);
        VectorRoundHalvingAdd(in_d0,in_d0,1,1);
        iVar7 = (int)uVar12 >> 0xb;
        *(short *)(iVar7 + uVar9) = (short)iVar7;
        uVar5 = (int)(uVar5 >> 4) >> 0x17;
        uVar10 = (uVar6 >> 4) + uVar5;
        if (!CARRY4(uVar6 >> 4,uVar5) || uVar10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar6 = (uint)*(byte *)(iVar7 + 0x10);
        if (0x5d < uVar11) {
          *(uint *)((int)register0x00000054 + -0x10) = unaff_lr;
          *(uint *)((int)register0x00000054 + -0x14) = uVar5;
          puVar14 = (uint *)((int)register0x00000054 + -0x18);
          *puVar14 = uVar9 + 0x4b;
          uVar12 = uVar12 + 0x25;
          uVar6 = 0xffffffef;
          uVar9 = *(uint *)((int)register0x00000054 + 0xc);
        }
        *(char *)(uVar6 + uVar10) = (char)uVar6;
        uVar4 = _DAT_68219ff4;
        coprocessor_store(7,in_cr4,unaff_r9 + -0x14a);
        *(uint *)(unaff_r9 + -2) = unaff_lr;
        *(undefined4 *)(unaff_r9 + -4) = unaff_r11;
        *(undefined4 *)(unaff_r9 + -6) = unaff_r10;
        *(undefined4 *)(unaff_r9 + -8) = unaff_r8;
        *(uint *)(unaff_r9 + -10) = uVar12 - 0xe7;
        *(uint *)(unaff_r9 + -0xc) = uVar11;
        *(uint *)(unaff_r9 + -0xe) = uVar10;
        *(undefined4 *)(unaff_r9 + -0x10) = uVar4;
        *(uint *)(unaff_r9 + -0x12) = uVar6;
        *(uint *)(unaff_r9 + -0x14) = uVar9;
        *(uint *)(uVar10 + uVar6) = uVar9;
        puVar1 = (undefined2 *)0x328;
        puVar2 = (undefined2 *)0x338;
        lVar15 = 4;
        while( true ) {
          *unaff_r9 = *puVar1;
          unaff_r9[1] = *puVar2;
          unaff_r9 = unaff_r9 + 2;
          lVar15 = lVar15 + -1;
          if (lVar15 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        puVar1 = (undefined2 *)0x330;
        puVar2 = (undefined2 *)0x340;
        lVar15 = 4;
        while( true ) {
          *unaff_r9 = *puVar1;
          unaff_r9[1] = *puVar2;
          unaff_r9 = unaff_r9 + 2;
          lVar15 = lVar15 + -1;
          if (lVar15 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        goto LAB_68219dc4;
      }
      uVar5 = uVar9;
      if (in_OV != '\0') {
        if (in_OV != '\0') {
          if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar6 = (uint)(puVar13 + 5) >> 2;
        }
LAB_68219dc4:
        puVar14[9] = uVar10;
        *(short *)(uVar6 + 0x18) = (short)uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    in_OV = SBORROW4(uVar5 + 0x75 >> 1,0xb);
    *(char *)(uVar12 + uVar5 + 0x75) = (char)uVar12;
    iVar7 = *(int *)(uVar12 + 0x10);
    *(char *)((uVar10 >> 2) + 10) = (char)(uVar10 >> 2);
    *(short *)((uVar10 >> 3) + 0x22) = (short)(uVar10 >> 2);
    uVar3 = *(ushort *)(iVar7 + 0x24);
    *(uint *)((int)register0x00000054 + 0x1a0) = uVar10 >> 3;
    unaff_r5 = (uint)(uVar3 >> 1);
    param_1 = uVar10 >> 4;
    param_3 = 0x68219fa4;
    param_4 = uVar10 >> 6;
    unaff_r6 = (uint *)(uVar10 >> 6);
    param_2 = (uint)((int)register0x00000054 + 0x10c) >> 2;
    register0x00000054 = (BADSPACEBASE *)puVar14;
  } while( true );
}

