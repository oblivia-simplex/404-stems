// FUN_6821b2c2 @ 0x6821b2c2 (544 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821af6c) */
/* WARNING: Removing unreachable block (ram,0x6821af70) */
/* WARNING: Removing unreachable block (ram,0x6821aff8) */
/* WARNING: Removing unreachable block (ram,0x6821b006) */
/* WARNING: Removing unreachable block (ram,0x6821b008) */
/* WARNING: Removing unreachable block (ram,0x6821b066) */
/* WARNING: Removing unreachable block (ram,0x6821b00a) */
/* WARNING: Removing unreachable block (ram,0x6821b00c) */
/* WARNING: Removing unreachable block (ram,0x6821af84) */
/* WARNING: Removing unreachable block (ram,0x6821af9c) */
/* WARNING: Removing unreachable block (ram,0x6821b016) */
/* WARNING: Removing unreachable block (ram,0x6821b0ba) */
/* WARNING: Removing unreachable block (ram,0x6821b01a) */
/* WARNING: Removing unreachable block (ram,0x6821b7be) */
/* WARNING: Removing unreachable block (ram,0x6821b7c0) */
/* WARNING: Removing unreachable block (ram,0x6821b80c) */
/* WARNING: Removing unreachable block (ram,0x6821b7c4) */
/* WARNING: Removing unreachable block (ram,0x6821b888) */
/* WARNING: Removing unreachable block (ram,0x6821b7c8) */
/* WARNING: Removing unreachable block (ram,0x6821b12e) */
/* WARNING: Removing unreachable block (ram,0x6821b1b2) */
/* WARNING: Removing unreachable block (ram,0x6821af52) */
/* WARNING: Removing unreachable block (ram,0x6821b7cc) */
/* WARNING: Removing unreachable block (ram,0x6821b7d0) */
/* WARNING: Removing unreachable block (ram,0x6821b81a) */
/* WARNING: Removing unreachable block (ram,0x6821b720) */
/* WARNING: Removing unreachable block (ram,0x68256556) */
/* WARNING: Removing unreachable block (ram,0x6821b772) */
/* WARNING: Removing unreachable block (ram,0x6821b1b4) */
/* WARNING: Removing unreachable block (ram,0x6821b2b4) */
/* WARNING: Removing unreachable block (ram,0x6821bab8) */
/* WARNING: Removing unreachable block (ram,0x6821bac6) */
/* WARNING: Removing unreachable block (ram,0x6821ba5c) */
/* WARNING: Removing unreachable block (ram,0x6821bafa) */
/* WARNING: Removing unreachable block (ram,0x6821b1be) */
/* WARNING: Removing unreachable block (ram,0x6821b20a) */
/* WARNING: Removing unreachable block (ram,0x6821b1c2) */
/* WARNING: Removing unreachable block (ram,0x6821b0de) */
/* WARNING: Removing unreachable block (ram,0x6821b1c6) */
/* WARNING: Removing unreachable block (ram,0x6821b79a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_6821b2c2(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint extraout_r2;
  uint unaff_r4;
  uint uVar7;
  uint *unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  uint *puVar14;
  uint *puVar15;
  uint unaff_lr;
  int unaff_pc;
  char in_OV;
  bool bVar16;
  bool bVar17;
  uint *puVar18;
  int *piVar19;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 unaff_d15;
  undefined8 uVar20;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  
  uStack_10 = param_4;
  uStack_14 = param_2;
  uStack_18 = param_1;
  *(short *)(param_2 + 0x1c) = (short)unaff_r4;
  uVar2 = _DAT_6821b620;
  puVar14 = &uStack_18;
  while (uVar12 = param_4 * 0x1000, uVar12 == 0 || (int)uVar12 < 0 != (bool)in_OV) {
    puVar13 = (uint *)(uint)*(byte *)(puVar14[0xe4] + param_2);
    uVar2 = *puVar13;
    pbVar4 = (byte *)puVar13[1];
    puVar6 = (uint *)puVar13[2];
    uVar12 = puVar13[3];
    uVar9 = puVar13[5];
    puVar18 = puVar13 + 6;
    *(short *)(uVar2 + 0x1e) = (short)unaff_r4;
    uVar8 = (int)pbVar4 << 0xe;
    *(uint *)(uVar12 + 0x54) = uVar9;
    uVar9 = uVar12 + 0xe;
    uVar7 = *(uint *)(uVar12 + 0x52);
    uVar10 = (uint)*(short *)(pbVar4 + uVar2);
    pbVar4[0xd] = (byte)uVar9;
    if (uVar9 == 0 || (int)uVar12 < -0xe) {
      *(short *)((int)puVar13 + 0x1e) = (short)uVar8;
      *(short *)(uVar2 + 0x3e) = (short)pbVar4;
      if (uVar10 == 0) {
        uVar8 = (uint)uRam00000032;
      }
      puVar14[0x1b] = uVar8;
      return CONCAT44(*puVar14,uVar2);
    }
    *(uint *)(pbVar4 + 0x70) = uVar10;
    puVar14[-1] = unaff_lr;
    puVar14[-2] = uVar10;
    puVar14[-3] = uVar8;
    puVar14[-4] = uVar7;
    puVar14[-5] = uVar9;
    puVar14[-6] = (uint)pbVar4;
    puVar15 = puVar14 + -7;
    *puVar15 = uVar2;
    puVar11 = (uint *)(uint)*pbVar4;
    if (uVar2 == 0) {
      *puVar6 = (uint)pbVar4;
      puVar6[1] = (uint)puVar6;
      uVar2 = *(uint *)(pbVar4 + (int)puVar11);
      *(short *)(uVar7 + 0x26) = (short)uVar9;
      if (uVar2 >> 10 == 0) {
        *puVar18 = uVar2;
        puVar13[7] = uVar9;
        puVar13[8] = 0x6821b77c;
        puVar13[9] = uVar2;
        puVar13[10] = (uint)puVar6;
        puVar13[0xb] = (uint)puVar6 >> 10;
        puVar13[0xc] = (uint)puVar11;
        puVar13[0xd] = (uint)(puVar13 + 9);
        return CONCAT44(uVar2,(uint)puVar6 >> 0x14);
      }
      if (uVar9 != 0) {
        *(short *)(uVar2 + 0x10) = (short)((int)puVar11 << 1);
        uVar2 = (uint)puVar6 >> 0xc;
        *(int *)(uVar2 + 0x10) = (int)puVar11 << 1;
        *(char *)(uVar2 + 8) = (char)((uint)puVar6 >> 0x14);
        *(ushort *)(uVar2 + *(ushort *)(uVar2 + 0x28)) = *(ushort *)(uVar2 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(uint *)(unaff_pc + -4) = unaff_lr;
    *(undefined4 *)(unaff_pc + -8) = in_r12;
    *(undefined4 *)(unaff_pc + -0xc) = unaff_r11;
    *(undefined4 *)(unaff_pc + -0x10) = unaff_r10;
    *(undefined4 *)(unaff_pc + -0x14) = unaff_r8;
    *(uint **)(unaff_pc + -0x18) = puVar11;
    *(uint *)(unaff_pc + -0x1c) = uVar7;
    *(uint *)(unaff_pc + -0x20) = uVar9;
    *(uint **)(unaff_pc + -0x24) = puVar6;
    *(char *)(unaff_pc + 0x6a0) = (char)puVar18;
    puVar11[0x18] = (uint)puVar18;
    *(uint **)(unaff_pc + 0x6e8) = puVar18;
    puVar13 = *(uint **)(unaff_pc + 0x6b0);
    *puVar6 = uVar2;
    puVar6[1] = unaff_pc + 0x688U;
    puVar6[2] = (uint)puVar6;
    puVar6[3] = uVar9;
    *(short *)(unaff_pc + 0x6b0) = (short)puVar18;
    *(char *)(unaff_pc + 0x694) = (char)puVar6;
    *(char *)(puVar11 + 7) = (char)(unaff_pc + 0x688U);
    *(ushort *)(*(byte *)((int)puVar6 + 0x1d) + 0x1a) = (ushort)*(byte *)((int)puVar6 + 0x1d);
    param_1 = puVar14[8];
    puVar6 = (uint *)puVar14[9];
    param_4 = puVar14[0xb];
    *(short *)(puVar11 + 0xe) = (short)puVar6;
    uVar12 = (uint)(ushort)puVar6[6];
    param_1 = param_1 & uVar7;
    bVar17 = 0xe < uVar12;
    in_OV = SBORROW4(uVar12,0xf);
    bVar16 = uVar12 == 0xf;
    puVar14[0x86] = uVar12;
    if ((int)(uVar12 - 0xf) < 0) {
      puVar14[0x2f] = (uint)puVar11;
      if (bVar16) {
        *(undefined4 *)(puVar14[0xc9] + 0x70) = 0x6821b878;
        puVar14[5] = 0x6821b7c4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar14[0x2f] = (uint)puVar11;
      uVar2 = puVar6[3];
      *puVar6 = (uint)puVar6;
      puVar6[1] = uVar12;
      puVar6[2] = (uint)puVar13;
      *puVar11 = param_1;
      puVar11[1] = (uint)puVar6;
      puVar11[2] = uVar12;
      puVar11[3] = param_4;
      *puVar6 = param_1;
      puVar6[1] = uVar12;
      puVar6[2] = (uint)(puVar11 + 4);
      puVar6[3] = (uint)(byte)uVar2;
                    /* WARNING: Could not recover jumptable at 0x6821abc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar20 = (*(code *)(puVar6 + 4))();
      return uVar20;
    }
    if (param_4 == 0) {
      VectorCompareGreaterThan(unaff_d15,in_d1,1);
      coprocessor_store(5,in_cr12,unaff_pc + -0x2f4);
      bVar17 = ((uint)puVar6 >> 0xb & 1) != 0;
      piVar19 = (int *)(param_1 + 4);
      param_1 = param_1 + 0x10;
      puVar13 = (uint *)0xf;
      bVar16 = false;
      param_4 = *piVar19 + 8;
      uVar12 = _DAT_6821b7f0;
    }
    else {
      puVar14[-8] = 0xdda78d0f;
      puVar14[-9] = (uint)puVar13;
      puVar14[-10] = uVar12;
      puVar14[-0xb] = (uint)puVar6;
      puVar15 = puVar14 + -0xc;
      *puVar15 = param_1;
      if (!(bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    param_2 = *puVar13;
    unaff_r4 = puVar13[1];
    unaff_r5 = puVar13 + 3;
    *(char *)(param_2 + 0x14) = (char)puVar13[2];
    if (bVar16) {
      puVar15[100] = param_2;
      *(undefined1 *)(param_2 * 0x40000000 + 4) = 0;
      uRam00000048 = 0;
      return 0;
    }
    uVar2 = 0x6821b7f8;
    puVar14 = puVar15;
    if (bVar17) {
      *(uint *)(param_4 + 1) = param_1;
      *(short *)(param_1 + (unaff_r4 >> 0xf)) = (short)*(char *)(param_1 + (unaff_r4 >> 0xf));
      software_bkpt(1);
      puVar15[1] = _DAT_6821b908;
      iVar3 = *(int *)((int)uVar12 >> 0x1a);
      puVar13[8] = (uint)unaff_r5;
      iVar5 = *(int *)(iVar3 + 0x50);
      *(int *)(iVar3 + 0x60) = iVar5;
      *(char *)(iVar5 + 0x1b) = (char)uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if ((uVar12 & 0x40000) != 0) {
    *(char *)(param_1 + 6) = (char)unaff_r5;
    puVar6 = (uint *)(param_2 * 0x10000);
    *puVar6 = param_2;
    puVar6[1] = (param_2 & 3) * 0x8000;
    puVar6[2] = uVar2;
    puVar6[3] = uVar12;
    *(undefined1 *)(param_2 * 0x40010000 + 0x10) = 0;
    _MemManage = 0x1360000;
    _MasterStackPointer = puVar14[0xc4];
    _NMI = 0x26c0000;
    *(undefined4 *)(param_4 * 0x4000000 + 0xd3) = 0;
    _Reset = 0;
    _HardFault = 0;
    VectorHalvingSubtract(in_d0,in_d0,1,1);
    Reserved3 = (undefined1)_Reserved6;
    *(undefined1 *)(*(byte *)(bRam069a7ffa + 10) + 0x1c) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = func_0x690e3798();
  uVar2 = uVar2 << 6;
  puVar13 = (uint *)(uVar12 - 5);
  bVar17 = puVar13 == (uint *)0x0;
  puVar6 = puVar13;
  if (bVar17 || (int)uVar12 < 5) {
    bVar16 = (int)(uVar9 - 0x51) < 0;
    if (uVar9 == 0x51) goto LAB_6821b3b0;
    unaff_r5 = unaff_r5 + -9;
    bVar17 = unaff_r5 == (uint *)0x0;
    *(char *)(uVar12 + 0x13) = (char)uVar9;
    uVar2 = 0x99d0bf0f;
    puVar6 = unaff_r5;
  }
  bVar16 = (int)puVar6 < 0;
  if (bVar17) {
    uVar2 = puVar14[6];
  }
LAB_6821b3b0:
  coprocessor_store(8,in_cr7,uVar9 - 0xc0);
  if (bVar16) {
    *(short *)(param_4 * 0x4000000 + 0x36) = (short)uVar2;
    puVar14[0x90] = (uint)unaff_r5;
    uVar9 = (uint)*(ushort *)(uVar12 + 0x23);
  }
  puVar14[6] = extraout_r2;
  puVar14[7] = uVar2;
  puVar14[8] = (uint)unaff_r5;
  puVar14[9] = uVar9;
  func_0x68c223c4(puVar13,puVar14 + 10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x88,0x6821b3ce);
  (*pcVar1)();
}

