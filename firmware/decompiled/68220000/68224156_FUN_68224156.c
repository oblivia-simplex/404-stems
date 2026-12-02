// FUN_68224156 @ 0x68224156 (314 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x682238d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68224156(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  int iVar12;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  undefined4 uVar15;
  undefined2 *puVar16;
  uint unaff_r7;
  int unaff_r9;
  uint *puVar17;
  bool bVar18;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_4;
  iStack_c = param_3;
  puVar17 = &uStack_10;
  uStack_10 = param_2;
  bVar1 = *(byte *)(unaff_r6 + 0x14);
  uVar13 = (uint)bVar1;
  bVar18 = SBORROW4(unaff_r6,0xe);
  bVar2 = *(byte *)(unaff_r6 + 0xe);
  uStack_20 = (uint)bVar2;
  uVar14 = unaff_r6 | uStack_20;
  uVar6 = (undefined1)unaff_r7;
  *(undefined1 *)(param_4 + 0x1c) = uVar6;
  if (0xd < unaff_r6 && uVar14 != 0) {
    param_3 = *(int *)(param_1 + 0x14);
    unaff_r7 = 0x682241c8;
    *(int *)(*(ushort *)(uStack_20 + 0x30) + 0x78) = unaff_r4;
  }
  else {
    *(undefined1 *)(param_3 + 0x16) = uVar6;
    iStack_18 = param_4;
    iStack_1c = param_3;
    puVar17 = &uStack_20;
    *(undefined1 *)(uStack_20 + 0x10) = uVar6;
    if (0xd < unaff_r6 && uVar14 != 0) {
      *(char *)(param_1 + 10) = (char)uVar14;
      *(byte *)(unaff_r7 + 3) = bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(uint *)(unaff_r4 + 0x60) = (uint)(bVar2 >> 4);
  uVar14 = (uint)(short)(ushort)bVar2;
  *(uint *)(param_3 + 0x48) = uVar14;
  iVar12 = 0x682241d4;
  *(uint *)(param_1 + 0x30) = uVar14;
  if (bVar2 >> 4 != 0 && !bVar18) {
    *(uint *)(uVar14 + 0x14) = uVar13;
    sVar5 = *(short *)(unaff_r7 + 0x682241d4);
    puVar17[0xe] = (uint)*(byte *)(unaff_r7 + (int)*(short *)(param_3 + uStack_20));
    uVar14 = (uint)*(ushort *)(uVar13 + sVar5 + -0xe);
    bVar18 = SBORROW4(uVar14,0xe);
    param_4 = uVar14 - 0xe;
    unaff_r7 = 0xe;
    param_3 = *(int *)(param_1 * 2);
    uVar14 = (uint)*(byte *)(uStack_20 + param_1);
    iVar12 = (int)*(char *)(uVar13 + uStack_20);
  }
  if (bVar18) {
    *(byte *)(param_3 + param_4) = bVar1;
    *(short *)(unaff_r7 + iVar12) = (short)uVar14;
    uVar15 = 0;
    if (uVar14 != 0) {
      *(uint *)(iVar12 + uVar14) = uVar14;
      uVar15 = 0x682241;
    }
    *(undefined4 *)(param_1 + 0x682241fc) = uVar15;
    puVar17[0xe] = unaff_r7;
    iVar12 = _DAT_68224540 + 0xc;
    uStack_20 = _DAT_68224470;
  }
  uVar13 = unaff_r7 | uVar13;
  iVar7 = -(uint)((uStack_20 >> 0x17 & 1) == 0);
  iVar9 = *(int *)(iVar7 + 4);
  iVar10 = *(int *)(iVar7 + 8);
  *(int *)((int)puVar17 + unaff_r9 + 0x38) = iVar10;
  uVar14 = (uint)((int)puVar17 + unaff_r9 + 0x38) >> 4;
  *(int *)((int)puVar17 + unaff_r9 + -4) = iVar10 + -0xc;
  *(int *)((int)puVar17 + unaff_r9 + -8) = iVar9;
  *(int *)((int)puVar17 + unaff_r9 + -0xc) = (int)puVar17 + unaff_r9 + -0x32;
  iVar10 = uVar13 - 0x2a;
  *(short *)(iVar9 + 0x20) = (short)iVar7 + 0xc;
  uVar6 = uRam00000005;
  puVar16 = (undefined2 *)(uVar14 + 0x22);
  if (0xffffffdd < uVar14 && puVar16 != (undefined2 *)0x0) {
    uVar3 = *(ushort *)((int)puVar17 + unaff_r9 + 10);
    uVar4 = *(ushort *)(uVar14 + 0x34);
    *(short *)(iVar9 + 0x2a) = (short)iVar10;
    *puVar16 = 0;
    *(undefined1 *)(uVar3 + 0x17) = *(undefined1 *)((int)puVar17 + unaff_r9 + -0x26);
    uRam00000002 = (undefined1)uVar4;
    iVar12 = *(int *)(uVar4 + 0x34);
    *(int *)(uVar4 + 0x60) = iVar12;
    *(int *)(((int)puVar17 + unaff_r9 + -0x32 >> 0x11) + 0xc) = iVar10;
    *(int *)(iVar10 + iVar12) = iVar10;
    *(undefined4 *)((int)puVar17 + unaff_r9 + 0x44) = 0x24;
    software_interrupt(0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = *(byte *)(iVar12 + -0xa7);
  uVar11 = (uint)bVar1;
  uVar8 = (uint)*(byte *)(iVar9 * 0x1000 + 2);
  *(undefined1 *)(uVar13 - 0xc) = 0;
  uRam0000001b = 0;
  uRam00000017 = uVar6;
  *(undefined1 *)(uVar14 + 0x34) = 0;
  *(char *)(uVar13 - 0x1d) = (char)puVar16;
  *(char *)(uVar14 + 0x2a) = (char)puVar16 * ' ';
  *(byte *)(uVar8 + 3) = bVar1;
  iVar12 = *(int *)((int)puVar16 * 0x8000 + 0x5c);
  *(uint *)(iVar12 + 0x68) = uVar11;
  iRam0000004c = uVar8 << 5;
  *(int *)(uVar14 + 0x4a) = iRam0000004c;
  *(uint *)(uVar8 * 0x400 + 8) = uVar11;
  iVar12 = (int)*(char *)(iVar12 * 0x10 + uVar11);
  *(char *)(uVar11 + uVar8) = (char)(iVar12 << 4);
  puVar16 = (undefined2 *)(iVar12 * 0x10);
  *puVar16 = (short)puVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

