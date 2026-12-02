// FUN_681855f6 @ 0x681855f6 (188 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681855f6(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar11;
  int unaff_r4;
  undefined4 uVar12;
  int *unaff_r5;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 unaff_pc;
  char in_NG;
  char in_OV;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = param_2;
  iStack_14 = param_3;
  if (unaff_r4 == 0) {
    func_0x67586442(param_1,0x2b);
    puVar10 = (undefined4 *)*unaff_r5;
    iVar11 = unaff_r5[1];
    iVar14 = unaff_r5[2];
    iVar13 = unaff_r5[3];
    iVar15 = unaff_r5[4];
    cVar5 = (char)unaff_r5 + '\x14';
    *puVar10 = extraout_r1_00;
    puVar10[1] = iVar11;
    puVar10[2] = iVar13;
    puVar10[3] = iVar15;
    if (iVar14 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x67e74c9a(puVar10 + 4);
    iVar11 = coprocessor_movefromRt(0,7,7,in_cr12,in_cr15);
    uVar12 = *(undefined4 *)(*(byte *)(iVar11 * 0x10000 + extraout_r1_01) + 4);
    *(char *)((int)unaff_r5 + 0x19) = cVar5;
    uRam00000033 = (undefined1)uVar12;
    uRam0000003b = 0x1e;
    uVar16 = (uint)bRam0000001f;
    bVar1 = *(byte *)(uVar16 + 9);
    bVar2 = *(byte *)(uVar16 + 0x11);
    bVar3 = *(byte *)(uVar16 + 0x19);
    bVar4 = *(byte *)(uVar16 + 9);
    cRam00000037 = cVar5;
    *(byte *)(bVar3 + 0x11) = bRam0000001f;
    *(uint *)(bVar4 + 0x14) = (uint)bVar3;
    *(uint *)(iVar11 * 0x10000 + *(int *)((uint)bVar2 + (uint)bVar1)) = (uint)bVar4;
    func_0x675866c2();
    uVar9 = uRamb3aaa2ab;
    uVar8 = uRamb3aaa2a7;
    uVar12 = uRamb3aaa29f;
    *(int *)extraout_r1_02 = extraout_r1_02;
    *(undefined4 *)(extraout_r1_02 + 4) = uVar12;
    *(undefined4 *)(extraout_r1_02 + 8) = uVar8;
    *(undefined4 *)(extraout_r1_02 + 0xc) = uVar9;
    software_hlt(0x3d);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sVar6 = (short)&uStack_18 + 500;
  uVar7 = (undefined2)param_3;
  *(undefined2 *)(*(ushort *)(param_3 + 0x2c) + 0x3c) = uVar7;
  *(short *)(param_1 + 0x1c) = (short)unaff_r5;
  *(undefined2 *)(param_1 + 0x14) = uVar7;
  *(undefined2 *)(param_1 + 0x14) = uVar7;
  *(undefined2 *)(param_1 + 0x1c) = uVar7;
  *(short *)(param_1 + 0x24) = (short)param_4;
  *(short *)(param_1 + 0x24) = sVar6;
  *(short *)(param_1 + 0x2c) = sVar6;
  *(short *)(param_1 + 0x3c) = (short)unaff_r5;
  iVar11 = *(int *)(param_1 + 4);
  uVar12 = *(undefined4 *)(param_1 + 0xc);
  iVar14 = *(int *)(param_1 + 0x14);
  if (in_NG != in_OV) {
    *(undefined4 *)(iVar11 + 0x3bc) = unaff_pc;
    *(undefined4 *)(iVar11 + 0x3c0) = uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = *(byte *)(iVar14 + 0x15);
  bVar2 = *(byte *)(iVar14 + 0x19);
  *(byte *)(*(byte *)(iVar14 + 0x11) + 9) = bVar2;
  *(uint *)(bVar1 + 4) = (uint)bVar2;
  *(ushort *)(iVar11 + (uint)bVar2) = (ushort)bVar2;
  func_0x675863c2(0x86858483,0x2b,iVar11,0x898888c2,param_3,param_4);
  uVar9 = uRam10140918;
  uVar8 = uRam10140914;
  uVar12 = uRam1014090c;
  puVar10 = puRam10140908;
  *puRam10140908 = extraout_r1;
  puVar10[1] = uVar12;
  puVar10[2] = uVar8;
  puVar10[3] = uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

