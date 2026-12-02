// FUN_68185d9e @ 0x68185d9e (56 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68185d9e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  int unaff_r6;
  uint uVar20;
  undefined4 uVar21;
  uint *puVar22;
  int unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar23;
  char cVar24;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  bool bVar25;
  bool bVar26;
  char cVar27;
  uint *puVar28;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar8 = *param_1;
  iVar10 = param_1[1];
  pcVar12 = (code *)param_1[2];
  iVar16 = param_1[4];
  piVar17 = (int *)param_1[5];
  puVar22 = (uint *)param_1[6];
  puVar23 = &uStack_14;
  uStack_14 = param_3;
  uStack_10 = param_4;
  if (!in_CY || in_ZR) {
    uVar9 = (uint)*(byte *)(unaff_r6 + 5);
    bVar1 = *(byte *)(uVar9 + 0x15);
    *(char *)(uVar9 + 0x1d) = (char)pcVar12;
    *(char *)(*(byte *)(uVar9 + 0x11) + 1) = (char)iVar16;
    *(int **)(piVar17[5] + 0x24) = piVar17;
    *(char *)((uint)bVar1 + iVar10) = (char)iVar8;
    puVar13 = _DAT_68185ea4;
    cVar27 = SCARRY4((int)pcVar12,0x38);
    bVar26 = (uint)(pcVar12 + 0x38) >> 0x10 == 0;
    cVar24 = '\0';
    func_0x67586b42(iVar8,0x2a,pcVar12 + 0x38,-iVar8);
    uVar7 = *puVar13;
    puVar15 = (undefined4 *)puVar13[2];
    iVar8 = puVar13[3];
    uVar21 = puVar13[4];
    *puVar15 = extraout_r3_01;
    puVar15[1] = iVar8;
    puVar15[2] = uVar21;
    if ((!bVar26 && cVar24 == cVar27) && (piVar17 != (int *)0x0)) {
      func_0x67586bc2(uVar7,extraout_r1,0x2b);
      puVar13 = *(undefined4 **)(iVar8 + 8);
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
      uVar21 = *(undefined4 *)(iVar8 + 0x10);
      *puVar13 = extraout_r3_02;
      puVar13[1] = uVar7;
      puVar13[2] = uVar21;
      software_bkpt(0xc1);
      software_hlt(0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    bVar26 = ((uint)pcVar12 >> 0xb & 1) != 0;
    bVar25 = (uint)pcVar12 >> 0xc == 0;
    cVar24 = '\0';
    iVar8 = func_0x67586b42();
    uVar9 = *puVar22;
    uVar11 = puVar22[1];
    uVar14 = puVar22[2];
    uVar18 = puVar22[3];
    uVar20 = puVar22[4];
    *piVar17 = iVar8;
    piVar17[1] = extraout_r3_00;
    piVar17[2] = uVar18;
    piVar17[3] = uVar20;
    if (!bVar25 && cVar24 == in_OV) {
      return;
    }
    software_hlt(0x3b);
    puVar23[-1] = 0x68185b71;
    puVar23[-2] = uVar20;
    puVar23[-3] = (uint)(piVar17 + 4);
    puVar23[-4] = uVar14;
    puVar28 = puVar23 + -5;
    *puVar28 = extraout_r3_00;
    piVar17 = (int *)puVar23[0x9c];
    puVar23[0x93] = extraout_r3_00;
    *(short *)(uVar9 + 0x2c) = (short)iVar8;
    *(short *)(iVar8 + 0x14) = (short)extraout_r3_00;
    *(short *)(iVar8 + 0x14) = (short)uVar11;
    *(short *)(iVar8 + 0x34) = (short)uVar14;
    uVar5 = *(ushort *)(uVar9 + 0x14);
    uVar11 = (uint)uVar5;
    uVar6 = *(ushort *)(uVar9 + 0x34);
    puVar22 = (uint *)(uint)*(ushort *)(uVar9 + 0x3c);
    puVar19 = (uint *)(uint)*(ushort *)(uVar9 + 0x34);
    puVar23[0x89] = uVar11;
    puVar23[0x8d] = (uint)puVar19;
    pcVar12 = (code *)0x68185e10;
    uVar2 = (undefined1)uVar5;
    if (extraout_r3_00 == 0) break;
    *puVar19 = uVar11;
    puVar19[1] = 0x68185e10;
    puVar19[2] = extraout_r3_00;
    puVar19[3] = (uint)uVar6;
    puVar19[4] = (uint)piVar17;
    puVar19[5] = (uint)puVar22;
    puVar23 = puVar28;
    if (bVar26 && !bVar25) {
      puVar22 = (uint *)piVar17[0x1d];
      *(undefined1 *)((int)puVar19 + 0x1d) = uVar2;
      *(char *)((int)puVar19 + 0x2d) = (char)extraout_r3_00;
      bVar1 = *(byte *)((int)puVar22 + 0xd);
      *(undefined1 *)((int)puVar22 + 0x11) = *(undefined1 *)((int)puVar22 + 9);
      *(uint **)(*(byte *)((int)puVar22 + 0x19) + 0x24) = puVar22;
      iVar8 = *(int *)(extraout_r3_00 + bVar1);
      *(int *)(iVar8 + 0x68185e10) = iVar8;
      piVar17 = (int *)(iVar8 + unaff_r8);
      pcVar12 = UNRECOVERED_JUMPTABLE + (uint)bVar26 + _DAT_68185c94;
      in_OV = SCARRY4(uVar9,0x37);
    }
  }
  *(undefined2 *)(uVar11 + 0x2c) = 0;
  uVar5 = *(ushort *)(uVar9 + 0x2c);
  uVar6 = *(ushort *)(uVar9 + 0x34);
  puVar22 = (uint *)(uint)uVar6;
  uVar14 = (uint)*(ushort *)(uVar9 + 0x3c);
  puVar23[0x8d] = uVar14;
  puVar23[-6] = (uint)puVar22;
  puVar23[-7] = (uint)piVar17;
  puVar23[-8] = 0x68185e90;
  puVar23[-9] = uVar9;
  puVar23[-10] = uVar11;
  *puVar22 = uVar11;
  puVar22[1] = 0x68185e10;
  puVar22[2] = 0x68185e90;
  puVar22[3] = (uint)uVar5;
  puVar22[4] = (uint)piVar17;
  puVar22[5] = (uint)puVar22;
  if (!bVar26 || bVar25) {
    uVar7 = func_0x675869c2(0x29);
    puVar13 = (undefined4 *)puVar22[2];
    uVar9 = puVar22[3];
    uVar11 = puVar22[4];
    *puVar13 = uVar7;
    puVar13[1] = extraout_r3;
    puVar13[2] = uVar9;
    puVar13[3] = uVar11;
    software_hlt(0x3b);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(uVar14 + 9) = uVar2;
  *(char *)(uVar14 + 0x19) = (char)uVar5;
  uVar2 = *(undefined1 *)((int)puVar22 + 0xd);
  bVar1 = *(byte *)((int)puVar22 + 0x19);
  bVar3 = *(byte *)((int)puVar22 + 0x19);
  bVar4 = *(byte *)((int)puVar22 + 9);
  *(char *)(bVar3 + 0xd) = (char)uVar6;
  *(uint *)(bVar4 + 0x24) = (uint)bVar3;
  *(ushort *)(uVar9 + 0x68185e10) = (ushort)bVar1;
                    /* WARNING: Could not recover jumptable at 0x68185bde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,uVar9,0x68185e10,_DAT_68185d18);
  return;
}

