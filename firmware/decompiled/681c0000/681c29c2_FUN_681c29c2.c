// FUN_681c29c2 @ 0x681c29c2 (20 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c2f18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681c29c2(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  uint *unaff_r4;
  undefined2 unaff_r5;
  uint uVar7;
  int iVar8;
  int unaff_r7;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int in_r12;
  int unaff_lr;
  undefined1 uVar12;
  undefined1 uVar13;
  uint *puVar14;
  int *piVar15;
  undefined4 in_cr3;
  undefined4 in_cr10;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  *(undefined2 *)(unaff_r7 + 0x36) = unaff_r5;
  uVar5 = *unaff_r4;
  uStack_1c = unaff_r4[1];
  uStack_18 = unaff_r4[3];
  uVar9 = unaff_r4[4];
  puVar14 = unaff_r4 + 5;
  uVar7 = 0x681c2a1c;
  piVar15 = &iStack_20;
  uVar13 = 0x8a < uVar9;
  uVar12 = uVar9 == 0x8b;
  coprocessor_loadlong(7,in_cr3,unaff_lr + -0x148);
  uVar2 = (uint)*(byte *)(param_1 + param_2);
  if (uVar9 < 0x8c) {
    puVar10 = (uint *)0x681c3104;
    uVar6 = uVar5 >> 0xb;
  }
  else {
    uVar2 = 0x681c2a1c;
    puVar10 = (uint *)(uVar9 - 0xd7);
    param_1 = 0xcb;
    uVar7 = 0xce;
    uVar5 = 0x658;
    uVar6 = uStack_1c;
  }
  if (uVar9 < 0x8c) {
    *(short *)(uStack_18 + 0xe) = (short)puVar10;
    uVar1 = 0x681c3010;
  }
  else {
    *(short *)(uVar6 + 0x28) = (short)uVar7;
    software_interrupt(0x35);
    uVar5 = (int)uVar6 >> 2;
    piVar15 = (int *)&stack0xffffffec;
    uVar2 = (int)unaff_r4 + 0x1a;
    uVar1 = uStack_18;
    param_1 = param_2;
    uVar6 = uStack_1c;
    uVar7 = uStack_18;
  }
  if (uVar9 < 0x8c) {
    uVar13 = CARRY4(uVar2,(uint)puVar14);
    uVar12 = uVar2 + (int)puVar14 == 0;
  }
  else {
    piVar15[0xa2] = (int)puVar10;
  }
  if ((bool)uVar13 && !(bool)uVar12) {
    uVar7 = (uint)puVar10 & 0xff;
    *(char *)((int)unaff_r4 + 0x1a) = (char)puVar14;
  }
  else {
    param_1 = piVar15[0x8b];
  }
  if ((bool)uVar13 && !(bool)uVar12) {
    *(short *)(param_1 + 0x1a) = (short)puVar14;
    uVar3 = 0x59;
    uVar5 = _DAT_681c2eec;
  }
  else {
    uVar3 = *(undefined4 *)(in_r12 + 4);
  }
  if (!(bool)uVar13 || (bool)uVar12) {
    *(undefined4 *)(uVar5 + 0x3c) = uVar3;
  }
  else {
    iStack_20 = param_2;
    param_1 = func_0x67c4fc50();
    uVar6 = extraout_r3;
  }
  if ((!(bool)uVar13 || (bool)uVar12) && ((bool)uVar13 == false)) {
    *puVar10 = uVar7;
    puVar10[1] = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)uVar13 && !(bool)uVar12) {
    puVar4 = *(undefined1 **)(uVar6 + 4);
    uVar5 = *(uint *)(uVar6 + 0xc);
    iVar8 = piVar15[0x6b];
    *puVar4 = (char)iVar8;
    puVar11 = (undefined4 *)((uint)puVar10 ^ uVar5);
    *puVar11 = puVar4;
    puVar11[1] = (int)puVar10 >> 0x16;
    puVar11[2] = iVar8;
    puVar11[3] = puVar11;
  }
  else {
    coprocessor_moveto2(0xb,0xb,piVar15,param_1,in_cr10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

