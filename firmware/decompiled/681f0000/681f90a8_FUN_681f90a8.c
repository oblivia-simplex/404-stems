// FUN_681f90a8 @ 0x681f90a8 (518 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681f90a8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int unaff_r4;
  uint uVar17;
  uint uVar18;
  int unaff_r5;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  undefined1 unaff_r7;
  undefined1 *puVar25;
  int *piVar26;
  undefined1 *unaff_r9;
  int unaff_r10;
  int in_r12;
  uint *puVar27;
  uint unaff_lr;
  bool bVar28;
  bool bVar29;
  uint *puVar30;
  undefined4 in_cr7;
  undefined8 in_d2;
  undefined8 in_d7;
  uint auStack_10c [4];
  undefined1 auStack_fc [72];
  uint auStack_b4 [5];
  undefined1 auStack_9f [151];
  
  *(char *)(param_4 * 2) = (char)param_3;
  *(char *)(param_4 + 0x24) = (char)param_2;
  *(undefined1 *)(param_1 + unaff_r4) = unaff_r7;
  *(char *)(param_3 + 0x24) = (char)param_2;
  *(undefined1 *)(param_4 + unaff_r4) = 0x24;
  *(char *)(unaff_r4 + 0x24) = (char)unaff_r5;
  uVar14 = _DAT_681f927c;
  iVar16 = _DAT_681f91d0;
  iVar11 = _DAT_681f91d0 * 0x400;
  bVar28 = 0xfffffffb < _DAT_681f927c;
  bVar29 = SCARRY4(_DAT_681f927c,4);
  *(undefined1 *)(unaff_r4 + 7) = 0;
  *(undefined1 *)(iVar16 << 0xb) = 0;
  *(uint *)(iVar11 + 0x38) = param_2;
  *(char *)(iVar11 + 0xef) = (char)unaff_r5;
  uVar19 = *(uint *)(unaff_r5 + 0x70);
  uVar14 = *(uint *)(uVar14 + 0x74);
  puVar25 = &stack0x0000024c;
  puVar27 = (uint *)auStack_fc;
  while( true ) {
    puVar12 = _DAT_681f9d5c;
    uVar15 = _DAT_681f9be0;
    uVar6 = (undefined1)uVar14;
    puVar25[0x19] = uVar6;
    puVar25[0x19] = (char)uVar19;
    uVar7 = SUB41(_DAT_681f9d5c,0);
    *(undefined1 *)((int)_DAT_681f9d5c + 0x1a) = uVar7;
    iVar16 = _DAT_681f9bc8;
    *(char *)((int)puVar12 + 0x1a) = (char)uVar15;
    *(uint *)((int)puVar12 + iVar16) = param_2;
    *(char *)((int)puVar12 + 0x1a) = (char)iVar16;
    *(char *)(uVar19 + unaff_r4) = (char)unaff_r4;
    *(char *)(param_2 + 0x1a) = (char)param_2;
    iVar13 = *(int *)(iVar16 + unaff_r4);
    *(char *)(iVar13 + 0x1a) = (char)unaff_r4;
    bVar4 = *(byte *)(iVar13 + iVar16);
    uVar24 = (uint)bVar4;
    *(char *)(iVar13 + 0x1a) = (char)puVar25;
    puVar12[9] = uVar19;
    *(undefined1 *)(uVar14 + 0x1a) = uVar6;
    *(undefined4 *)(uVar14 + 0x74) = uVar15;
    *(char *)(uVar14 + 0x1a) = (char)uVar19;
    iVar16 = *(int *)(puVar25 + 0x48);
    *(undefined1 *)(iVar16 + 0x1a) = uVar7;
    uVar8 = (undefined1)iVar16;
    puVar25[9] = uVar8;
    *(undefined1 *)(iVar16 + 0x1a) = uVar8;
    bVar2 = *(byte *)(uVar14 + 2);
    uVar18 = (uint)bVar2;
    *(byte *)(iVar16 + 0x1a) = bVar4;
    bVar3 = (byte)puVar12[7];
    uVar21 = (uint)bVar3;
    *(char *)(uVar18 + 0x1a) = (char)iVar13;
    *(short *)(iVar13 + 0x2e) = (short)puVar25;
    *(byte *)(uVar18 + 0x1a) = bVar2;
    uVar5 = *(ushort *)(uVar24 + 0x26);
    uVar19 = (uint)uVar5;
    *(char *)(uVar18 + 0x1a) = (char)puVar25;
    puVar27[0x6b] = uVar18;
    *(undefined1 *)(uVar21 + 0x1a) = uVar6;
    *(byte *)(uVar21 + 0x1a) = bVar3;
    *(undefined1 *)(uVar24 + 0x1a) = uVar7;
    *(undefined1 *)(uVar24 + 0x1a) = uVar8;
    puVar27[-1] = unaff_lr;
    puVar27[-2] = (uint)puVar25;
    puVar27[-3] = uVar24;
    puVar27[-4] = uVar14;
    *(byte *)(uVar24 + 0x1a) = bVar4;
    software_bkpt(0xf6);
    uVar7 = (undefined1)uVar5;
    puVar25[0x1a] = uVar7;
    uVar18 = *puVar12;
    puVar30 = puVar12 + 1;
    uVar9 = SUB41(puVar27 + 0xea,0);
    *(undefined1 *)(uVar18 + 0x1a) = uVar9;
    uVar10 = (undefined1)uVar18;
    if (bVar28) break;
    *(undefined1 *)(uVar18 + 0x1a) = uVar10;
    if (iVar11 == 0 || iVar11 < 0 != bVar29) {
      *(undefined1 *)((int)puVar12 + 0x1f) = uVar6;
      *(undefined1 *)(uVar19 + 0x16) = uVar8;
      *(byte *)(uVar19 + 0x16) = bVar4;
      coprocessor_storelong(5,in_cr7,in_r12 + -0x240);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(uVar21 + 0x34) = (short)uVar14;
    *(undefined1 *)(uVar21 + 0x18) = uVar9;
    bVar2 = *(byte *)((int)puVar12 + 0x23);
    param_2 = (uint)bVar2;
    *(undefined1 *)(uVar21 + 0x18) = uVar10;
    bVar1 = *(byte *)(uVar24 + 4);
    uVar17 = (uint)bVar1;
    *(undefined1 *)(uVar24 + 0x18) = uVar6;
    *(undefined1 *)(puVar12 + 4) = uVar6;
    *(byte *)(uVar24 + 0x18) = bVar3;
    uVar15 = *(undefined4 *)(uVar21 + 0x50);
    *(char *)(uVar18 + 0x18) = (char)puVar30;
    *(uint **)(uVar24 + 0x78) = puVar30;
    *(char *)(uVar18 + 0x18) = (char)uVar15;
    *(uint **)(uVar14 + 0x28) = puVar30;
    *(byte *)(uVar18 + 0x18) = bVar4;
    bVar4 = *(byte *)(param_2 + uVar18);
    *(byte *)((int)puVar12 + 0x1d) = bVar2;
    iVar16 = *(int *)(uVar17 + uVar21);
    *(byte *)(iVar16 + 0x19) = bVar1;
    *(byte *)(uVar14 + uVar21) = bVar2;
    *(undefined1 *)(iVar16 + 0x19) = uVar10;
    *(uint *)(bVar4 + uVar24) = uVar17;
    *(undefined1 *)(param_2 + 0x19) = uVar6;
    uVar24 = _DAT_681f9bd0;
    *(byte *)(param_2 + 0x19) = bVar3;
    iVar11 = _DAT_681f9bd8;
    *(char *)(uVar14 + 0x19) = (char)iVar16;
    *(char *)(uVar14 + 0x19) = (char)iVar11;
    *(char *)(uVar14 + 0x19) = (char)uVar24;
    uVar20 = unaff_r10 + in_r12;
    *(byte *)(iVar11 + 0x19) = bVar2;
    *(byte *)(iVar11 + 0x19) = bVar1;
    uVar19 = (uVar20 - uVar14) - (uint)(0x83deb12f >= uVar14);
    *(undefined1 *)(iVar11 + 0x19) = uVar10;
    uVar18 = uVar24 & 0xff;
    iVar16 = uVar17 << uVar18;
    *(undefined1 *)(iVar16 + 0x19) = uVar6;
    *(char *)(iVar16 + 0x19) = (char)uVar19;
    *(undefined1 *)(uVar19 + 0x19) = 0xd0;
    *(char *)(uVar19 + 0x19) = (char)iVar11;
    uVar21 = uVar24 & 0xff;
    *(char *)(uVar19 + 0x19) = (char)uVar24;
    unaff_r4 = (iVar16 - uVar14) -
               (uint)((uVar21 != 0 ||
                      (uVar18 != 0 ||
                      uVar20 <= uVar14 && (uint)(0x83deb12f < uVar14) <= uVar20 - uVar14) &&
                      (uVar18 == 0 || (uVar17 << uVar18 - 1 & 0x80000000) == 0)) &&
                     (uVar21 == 0 || (iVar11 << uVar21 - 1 & 0x80000000U) == 0));
    *(byte *)(uVar24 + 0x19) = bVar2;
    bVar28 = CARRY4(uVar24,param_2);
    bVar29 = SCARRY4(uVar24,param_2);
    iVar11 = uVar24 + param_2;
    *(char *)(uVar24 + 0x19) = (char)unaff_r4;
    uVar14 = uVar14 + in_r12;
    *(undefined1 *)(uVar24 + 0x19) = uVar10;
    puVar25 = unaff_r9;
    puVar27 = puVar27 + -4;
  }
  *(byte *)(uVar14 + 0x1d) = bVar4;
  uVar20 = *(uint *)(uVar19 + 0x68);
  *(undefined1 *)(iVar16 + 0x1d) = uVar7;
  uVar21 = puVar12[4];
  uVar17 = (uint)(ushort)uVar21;
  *(undefined1 *)(uVar17 + 0x1d) = uVar9;
  iVar16 = 0x681f9f5c;
  *(undefined1 *)(uVar17 + 0x1d) = uVar10;
  *puVar30 = uVar19;
  puVar12[2] = uVar17;
  puVar12[3] = uVar20;
  puVar12[4] = uVar24;
  if (iVar11 != 0 && iVar11 < 0 == bVar29) {
    uRam681f9f79 = uVar6;
    *(byte *)(uVar24 + 0x1f) = bVar4;
    puVar12 = (uint *)puVar12[0xc];
    *(undefined1 *)(uVar18 + 0x1f) = uVar7;
    puVar27[0x12] = uVar20;
    *(undefined1 *)(uVar18 + 0x1f) = 0x5c;
    *puVar12 = uVar14;
    puVar12[1] = uVar17;
    puVar12[2] = 0x681f9f5c;
    puVar12[3] = uVar20;
    puVar12[4] = uVar18;
    *(undefined1 *)(uVar18 + 0x1f) = uVar10;
    *(undefined1 *)(uVar17 + 0x19) = uVar7;
    uVar14 = puVar12[9];
    puVar12 = *(uint **)(uVar18 + 4);
    uVar19 = *(uint *)(uVar18 + 8);
    puVar12[0x1a] = uVar18 >> 0x11;
    uVar14 = (uint)*(byte *)((byte)uVar14 - 0x2d);
    coprocessor_store(0xc,in_cr7,unaff_r9 + 0x28);
    puVar27[0x9a] = uVar19;
    bVar2 = *(byte *)(uVar14 + 0x10);
    *puVar12 = uVar14;
    puVar12[1] = 0x681fa028;
    puVar12[2] = (uint)puVar12;
    puVar12[3] = (uint)bVar2;
    puVar12[4] = uVar18 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam681f9f79 = (char)uVar20;
  *(short *)(puVar12 + 0x1df) = (short)uVar18;
  iVar11 = (int)uVar18 >> 0x14;
  *(undefined1 *)(uVar20 + 0x1d) = 0x5c;
  iVar13 = uVar14 + 0x24;
  *(undefined1 *)(uVar20 + 0x1d) = uVar10;
  *(char *)(uVar24 + 0x1d) = (char)iVar13;
  piVar26 = *(int **)(uVar24 + 0x4c);
  *(char *)(uVar24 + 0x1d) = (char)uVar20;
  piVar22 = (int *)(uint)*(ushort *)(uVar17 + 0x16);
  *(char *)((int)piVar26 + 0x1d) = (char)iVar11;
  *(char *)((int)piVar26 + 0x1d) = (char)(ushort)uVar21;
  *piVar26 = iVar11;
  piVar26[1] = (int)(puVar27 + 0x12);
  piVar26[2] = (int)piVar22;
  piVar26[3] = (int)piVar26;
  *(byte *)((int)piVar26 + 0x1d) = bVar4;
  *(char *)((int)puVar27 + 0x5d) = (char)(puVar27 + 0x12);
  *(char *)(uVar14 + 0x38) = (char)iVar11;
  VectorShiftLeftInsert(in_d7,in_d2,6);
  if (-1 < (int)(uVar17 - 0x42)) {
    do {
      *(char *)(iVar13 + 0x14) = (char)piVar22;
      *(char *)(uVar17 + 0x14) = (char)iVar11;
      uVar6 = *(undefined1 *)(iVar13 + 0x1b);
      *(char *)(uVar17 + 0x14) = (char)uVar17;
      *(undefined1 *)(uVar24 + iVar13) = uVar6;
      *(char *)(uVar17 + 0x14) = (char)uVar24;
      *(undefined1 *)(iVar16 + 0x14) = uVar6;
      iVar23 = uVar17 * 0x40;
      *(char *)(iVar16 + 0x14) = (char)iVar16;
      uVar7 = (undefined1)iVar23;
      if ((uVar17 & 0x4000000) == 0 || iVar23 == 0) {
        *(undefined1 *)(iVar16 + 0x14) = uVar7;
        *(undefined1 *)(piVar22 + 5) = uVar6;
        *(short *)(iVar23 + 0x3e) = (short)iVar13;
        *(char *)(piVar22 + 5) = (char)iVar16;
        *piVar22 = iVar16;
        *(char *)(piVar22 + 5) = (char)piVar26;
        *(char *)(iVar23 + 0x14) = (char)iVar13;
        *(char *)(iVar23 + 0x14) = (char)piVar22;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)(iVar23 + 0x12) = (char)iVar11;
      *(char *)(iVar23 + 0x12) = (char)uVar17;
      *(undefined1 *)(iVar23 + 0x12) = uVar6;
      *(undefined1 *)(iVar23 + 0x12) = uVar7;
      *(undefined1 *)((int)piVar26 + 0x12) = uVar6;
      uVar14 = (uint)piVar26 & 0x20000;
      iVar13 = (int)piVar26 * 0x8000;
      *(char *)((int)piVar26 + 0x12) = (char)(int *)(iVar16 + -0x21);
      iVar11 = *(int *)(iVar16 + -0x21);
      iVar23 = *(int *)(iVar16 + -0x1d);
      uVar19 = *(uint *)(iVar16 + -0x19);
      uVar18 = *(uint *)(iVar16 + -0x15);
      piVar22 = *(int **)(iVar16 + -0x11);
      *(undefined1 *)((int)piVar26 + 0x12) = uVar7;
      puVar27[0xe0] = uVar18;
      *(char *)(iVar11 + 0x13) = (char)iVar23;
      uVar24 = (uint)*(byte *)(piVar26 + uVar17 * 0x10);
      *(char *)(iVar11 + 0x13) = (char)uVar18;
      piVar26 = (int *)0x71;
      *(undefined1 *)(iVar11 + 0x13) = 0x71;
      iVar16 = uVar19 + 0x1920000 + (uint)(uVar14 != 0);
      uVar17 = uVar19;
    } while (piVar22 != (int *)0x0);
    *(char *)(iVar23 + 0x13) = (char)iVar16;
    *(undefined2 *)(iVar23 + 0x32) = 0x71;
    *(undefined1 *)(iVar23 + 0x13) = 0x71;
    _MasterStackPointer = iVar23;
    *(undefined1 *)(iVar13 + 0x13) = 0;
    *(undefined1 *)(iVar13 + 0x13) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)((int)piVar26 + uVar24 + 0x15) = 0x5c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

